#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14411b740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54040.h"

void sub_14411b740(struct s_14411b740_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14411b740_32 *v1;
    struct s_14411b740_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v14, v15, v18;
    struct s_14411b740_34 *v6;
    uint64_t v9, v11, v12, v17;
    struct s_14411b740_35 *v10;
    struct s_14411b740_36 *v13;
    void *v16, *v19, *v20;
    uint128_t v21;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_f8[32];
    uint8_t local_d8[120];

    v1 = (struct s_14411b740_32 *)a6;
    if (((a1 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = (struct s_14411b740_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_14526d350(a1, 2) == 0) {
        return;
    }
    v3 = a5;
    v4 = a1->f0x128_16;
    local_130 = v3;
    if (v4 > v3) {
        v5 = *(uint32_u *)(a1->f0x120_64 + (local_130 << 2));
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    local_120 = (uint64_t)a1;
    sub_145335be0(local_108, a1);
    v8 = *(uint32_u *)&local_108[8];
    local_110 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = *(uint64_u *)local_108;
    local_130 = local_130 << 6;
    v10 = (struct s_14411b740_35 *)local_120;
    v11 = local_130;
    local_118 = v9;
    local_128 = (uint64_t)v1 + 16;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(local_118 + (v12 << 3));
        v14 = v1->f0x20_32;
        if (v14 == 12) {
            if ((v13->f0x39_8 & 8) == 0) goto continue_b24;
        } else if (v14 == 5 && (v13->f0x39_8 & 4) == 0) goto continue_b24;
        if (v13->f0xc_32 != 2) goto continue_b24;
        v15 = v13->f0x2c_32;
        if (v15 == 0) goto continue_b24;
        v16 = (void *)v13->f0x30_64;
        v17 = (uint64_t)v15 << 6;
        do {
            v18 = *(uint32_u *)(v16 + 32);
            if (v18 == 0x6686685c || v18 == 0) {
                v19 = (void *)(*(uint64_u *)(v10->f0x110_64 + 144) + v11);
                sub_144d9d730(v19, local_d8);
                *(ptr_u *)local_f8 = v10;
                *(ptr_u *)&local_f8[8] = v13;
                *(ptr_u *)&local_f8[16] = v16;
                *(ptr_u *)&local_f8[24] = v19;
                v1 = (struct s_14411b740_32 *)a6;
                v20 = (void *)local_128;
                v21 = v_shuffle32x4((uint128_t)*(uint32_u *)(v19 + 48), (uint128_t)*(uint32_u *)(v19 + 56), 0, 4, 2, 3);
                *(uint128_t *)&local_d8[64] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 5, 4));
                *(uint128_t *)&local_d8[80] = *(uint128_t *)v1;
                *(uint128_t *)&local_d8[96] = *(uint128_t *)v20;
                *(uint32_u *)&local_d8[112] = 0;
                *(uint32_u *)&local_d8[116] = v1->f0x24_32;
                sub_145d54040(local_f8);
            }
            v16 = v16 + 64;
            v17 = v17 - 64;
        } while (v17 != 0);
    continue_b24:
        v12 = v12 + 1;
    } while (v12 != local_110);
    return;
}
