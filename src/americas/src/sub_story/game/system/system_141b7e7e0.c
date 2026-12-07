#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_141b7e7e0(uint32_t a1, void *a2, uint128_t a3, uint8_t a4)
{
    struct s_141b7e7e0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141b7e7e0_33 *v4;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9e9058;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3));
        for (;;) {
            if (v4 == NULL) {
                v3 = 0;
                break;
            }
            if (v4->f0x0_32 == a1) {
                local_18 = *(uint128_t *)a2;
                v3 = sub_141b7e840((void *)v4 + 16, &local_18, a3, a4);
                break;
            }
            v4 = (struct s_141b7e7e0_33 *)v4->f0x199e0_64;
        }
    }
    return v3;
}

int32_t sub_141b7e840(struct s_141b7e840_0 *a1, uint64_t a2, float a3, uint8_t a4)
{
    uint8_t v1, v5, v14;
    uint32_t v2, v8, v9, v10;
    struct s_141b7e840_32 *v3;
    float v4;
    uint64_t v6, v7;
    void *v11, *v12;
    struct s_141b7e840_33 *v13;
    uint128_t v15, v16, v17, v18;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    local_c0 = a2;
    sub_140004b40(&g_14a9e7c50);
    v1 = a1->f0x199bc_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = a3 * a3;
        v5 = a4 ^ 1;
        v6 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v7 = 0;
        v2 = 0;
        do {
            v8 = *(uint32_u *)((void *)a1 + v7 + 160);
            if (v8 == 0x1ffff) goto continue_b9;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v3->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b9;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) goto continue_b9;
            v12 = v11 + v9 * v3->f0x8_32;
            v13 = (struct s_141b7e840_33 *)sub_144fdf3e0(*(uint32_u *)(v12 + 156));
            if (v13 == NULL) goto continue_b9;
            v14 = v13->f0x2c_8;
            if ((v14 & 4) == 0 && (((v14 & 2) == 0) | v5) != 0) goto continue_b9;
            if (a3 > 0.0f) {
                v15 = *(uint128_t *)local_c0;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 7) {
                    local_b8 = *(uint128_t *)(v12 + 112);
                    sub_144dc3790(&local_b8, &local_a8);
                    v16 = v_fsub32x4(local_a8, v15);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v4) goto continue_b9;
                }
            }
            v2 = v2 + 1;
        continue_b9:
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    sub_144d9dab0(&g_14a9e7c50);
    return v2;
}
