#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443949f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443949f0(struct s_1443949f0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v29;
    uint128_t v24;
    v256_t v28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 94, 0x2b1da46102b1da5) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1296;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 1296;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b18;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + v16 * 80;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = v18 + v22 * 1296;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + v26 * 80;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v19;
            v28 = *(v256_u *)(v19 + 16);
            *(v256_u *)(v27 + 61) = *(v256_u *)(v19 + 45);
            *(v256_u *)(v27 + 32) = v28;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)v13;
            if (v29 == 0) {
                *(uint8_t *)(v27 + 93) = 0;
            }
            *(uint8_t *)(v27 + 93) = *(uint8_t *)(v19 + 77);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = *(uint64_u *)v13;
            }
            if (v29 == 0) {
                *(uint8_t *)(v27 + 94) = 0;
            }
            *(uint8_t *)(v27 + 94) = *(uint8_t *)(v19 + 78);
            *(uint8_t *)v17 = 128;
        continue_b18:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 1296;
    } while ((uint64_t)v14 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
