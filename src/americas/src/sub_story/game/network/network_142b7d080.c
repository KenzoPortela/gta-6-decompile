#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142b7d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f70.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b7d080(struct s_142b7d080_0 *a1, uint32_t a2)
{
    void *v1, *v15, *v16, *v18, *v19, *v20, *v24, *v28, *v30;
    uint32_t v2, v21, v22, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v23, v29;
    uint128_t v25;
    v256_t v31, v32, v33;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 4624;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 4624;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 4624 + (uint64_t)v1;
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = v1;
    do {
        v16 = v15 + 16;
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b18;
            v19 = (void *)a1->f0x8_64;
            v20 = v16 + v17 * 288;
            v21 = *(uint32_u *)v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = v19 + v23 * 4624;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            v28 = v24 + v27 * 288;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v20;
            sub_1403e1f70(v28 + 32, v20 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)v14;
            v30 = v28 + 96;
            if (v29 == 0) {
                *(v256_u *)(v28 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v28 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v28 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)v30 = v256(0, 0, 0, 0);
            }
            v31 = *(v256_u *)(v20 + 80);
            v32 = *(v256_u *)(v20 + 112);
            v33 = *(v256_u *)(v20 + 144);
            *(v256_u *)(v28 + 192) = *(v256_u *)(v20 + 176);
            *(v256_u *)(v28 + 160) = v33;
            *(v256_u *)(v28 + 128) = v32;
            *(v256_u *)v30 = v31;
            *(uint128_t *)(v28 + 224) = *(uint128_t *)(v20 + 208);
            *(uint128_t *)(v28 + 240) = *(uint128_t *)(v20 + 224);
            *(uint128_u *)(v28 + 269) = *(uint128_u *)(v20 + 253);
            *(uint128_t *)(v28 + 256) = *(uint128_t *)(v20 + 240);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = *(uint64_u *)v14;
            }
            if (v29 == 0) {
                *(uint32_u *)(v28 + 288) = 0;
            }
            *(uint32_u *)(v28 + 288) = *(uint32_u *)(v20 + 272);
            *(uint8_t *)v18 = 128;
        continue_b18:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = v15 + 4624;
    } while ((uint64_t)v15 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
