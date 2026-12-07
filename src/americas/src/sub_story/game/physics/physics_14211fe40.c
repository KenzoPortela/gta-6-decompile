#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211fe40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_141642b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211fe40(struct s_14211fe40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25, v28;
    uint64_t v4, v6, v14, v19, v20, v26, v30, v31, v34;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v29, *v32, *v33;
    uint128_t v8, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)v13;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if (v2 - v18 + (v2 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v13;
            sub_141b774b0(v22 + 24, v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            v27 = v7 + (uint64_t)v25 * 24;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v28 = *(uint32_u *)(v27 + 16);
            v29 = v7 + v26 * 24;
            *(uint32_u *)(v29 + 16) = v28;
            ((struct s_141b774b0_0 * (*)(FD_ANYARGS))sub_141b774b0)(v29 + 24, v27 + 24, __noarg, v28);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = (void *)(v31 + v30 * 24);
    *(uint32_u *)(v32 + 28) = 0;
    v33 = v32 + 32;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)(v32 + 24) = 0;
    *(uint64_u *)v33 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
