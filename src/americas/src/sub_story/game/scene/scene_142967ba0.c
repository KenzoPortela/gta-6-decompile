#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142967ba0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/renderer/renderer_141277ae0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"

void sub_142967ba0(struct s_142967ba0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v24;
    uint64_t v4, v6, v14, v16, v17, v25, v31, v32;
    void *v5, *v7, *v18, *v19, *v20, *v26, *v27, *v28, *v30;
    uint128_t v8, v22;
    struct s_142967ba0_32 *v13;
    struct s_142967ba0_33 *v21;
    struct s_142967ba0_34 *v29;
    struct s_142967ba0_35 *v33;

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
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = (v13->f0x0_32 >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b16;
                }
                v13 = (void *)v13 + 24;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v18 + v17 * 24;
            *(uint32_u *)(v19 + 16) = v13->f0x0_32;
            v20 = v19 + 24;
            v21 = *(ptr_u *)v20;
            *(uint64_u *)v20 = v13->f0x8_64;
            v13->f0x8_64 = 0;
            if (v21 != NULL) {
                sub_144dd1d70(v21->f0x30_64);
            }
            *(uint32_u *)(v19 + 32) = v13->f0x10_32;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v16 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v24 = v16 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 24;
            v27 = v7 + v25 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            v28 = v27 + 24;
            v29 = *(ptr_u *)v28;
            v30 = v26 + 24;
            *(uint64_u *)v28 = *(uint64_u *)v30;
            *(uint64_u *)v30 = 0;
            if (v29 != NULL) {
                sub_144dd1d70(v29->f0x30_64);
            }
            *(uint32_u *)(v27 + 32) = *(uint32_u *)(v26 + 32);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b16:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v31 = v3;
    v32 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v31 + v32) = 128;
    v33 = *(ptr_u *)(v32 + v31 * 24 + 24);
    if (v33 != NULL) {
        sub_144dd1d70(v33->f0x30_64);
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
