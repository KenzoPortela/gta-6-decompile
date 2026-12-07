#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119fb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_1454f43f0.h"
#include "americas/src/sub_story/game/network/network_14571db80.h"

void sub_142119fb0(struct s_142119fb0_0 *a1, struct s_142119fb0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v9, v12, v13, v15;
    void *v2, *v6, *v7;
    int32_t v3, v5;
    struct s_142119fb0_32 *v4;
    uint32_t v8, v10;
    uint16_t v11;
    struct s_142119fb0_33 *v14;
    uint128_t v16, v17;
    v256_t v18;

    v1 = a3;
    sub_1454f43f0(a1, a3, a4);
    v2 = (void *)a1->f0x110_64;
    v3 = a3 + 1;
    *(uint32_u *)(v2 + (v1 << 7) + 12) = 1;
    v4 = (struct s_142119fb0_32 *)a1->f0x78_64;
    v5 = v4->f0x28_16;
    if (v3 < v5) {
        v6 = (void *)v4->f0x20_64;
        v7 = v2 + 12;
        v8 = v3;
        do {
            v9 = v8;
            if (*(uint32_u *)(v7 + ((uint32_t)*(uint16_u *)(v6 + v9 * 48 + 2) << 7)) == 1) {
                *(uint32_u *)(v7 + (v9 << 7)) = 1;
            }
            v10 = v8 + 1;
            v8 = v10;
        } while ((uint32_t)v5 != v8);
    }
    v11 = v4->f0x38_16;
    if (v11 != 0) {
        v12 = 12;
        v13 = 0;
        do {
            if (*(uint32_u *)(a1->f0x110_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x78_64 + 48) + v12) << 7) + 12) != 1) goto continue_14211a05e;
            v14 = (struct s_142119fb0_33 *)a1->f0xe0_64;
            if (v14 != NULL) {
                sub_14571db80(v14->f0x38_64, (uint32_t)v13);
            }
            v15 = a1->f0x130_64 + v13;
            *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xf8) | 5;
        continue_14211a05e:
            v13 = v13 + 1;
            v12 = v12 + 22;
        } while (v11 != v13);
    }
    v16 = *(uint128_t *)((void *)a2 + 128);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = *(v256_u *)((void *)a2 + 80);
    a1->f0xc0_64 = a2->f0x70_64;
    a1->f0xc8_64 = a2->f0x78_64;
    *(v256_u *)((void *)a1 + 160) = v18;
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    return;
}
