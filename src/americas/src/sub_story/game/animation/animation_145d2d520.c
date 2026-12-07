#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d2d520.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/animation/animation_141d59910.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2d520(struct s_145d2d520_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v22, v23, v27;
    uint64_t v4, v6, v14, v17, v18, v20, v24, v28, v29, v30, v33, v35;
    void *v5, *v7, *v19, *v25, *v26, *v31, *v32, *v34;
    uint128_t v8, v21;
    struct s_145d2d520_32 *v13;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 784;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_50 = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_32 & 0x3fffff;
                v16 = (v15 == 0x3fffff ? 0x1ffffff : v15 >> 7) & v12;
                if (v2 - v16 + (v2 < v16 ? v11 : 0) <= v1 - v16 + (v1 < v16 ? v11 : 0)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v17 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = (void *)v13 + 48;
            }
            v18 = v3;
            v19 = v5 + (uint64_t)v2 * 784;
            *(uint8_t *)(v19 + v18) = *(uint8_t *)(v7 + v14);
            v20 = v18 * 48 + (uint64_t)v19;
            *(uint32_u *)(v20 + 16) = v13->f0x0_32;
            sub_143105440(v20 + 24, (void *)v13 + 8);
            sub_143105590(v20 + 40, (void *)v13 + 24);
            *(uint8_t *)(v20 + 56) = v13->f0x28_8;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v17 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v17 = v10;
            v14 = v3;
        }
        v23 = v17 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            v25 = v7 + v24 * 48;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v26 = v7 + (uint64_t)v23 * 48;
            v27 = *(uint32_u *)(v26 + 16);
            *(uint32_u *)(v25 + 16) = v27;
            ((struct s_143105440_0 * (*)(FD_ANYARGS))sub_143105440)(v25 + 24, v26 + 24, v27);
            sub_143105590(v25 + 40, v26 + 40);
            *(uint8_t *)(v25 + 56) = *(uint8_t *)(v26 + 56);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = v3;
    v29 = (uint64_t)v2 * 784 + (uint64_t)v5;
    *(uint8_t *)(v28 + v29) = 128;
    v30 = v28 * 48 + v29;
    v31 = (void *)(v30 + 24);
    *(uint32_u *)(v30 + 44) = 0;
    v32 = (void *)(v30 + 48);
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)(v30 + 40) = 0;
    *(uint64_u *)v32 = 0;
    sub_140c7bd70(v31);
    v34 = (void *)(v30 + 32);
    v35 = *(uint64_u *)v34;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)v31 = 0;
    *(uint64_u *)v34 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
