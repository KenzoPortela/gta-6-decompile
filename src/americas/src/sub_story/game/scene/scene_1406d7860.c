#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"

void sub_1406d7860(struct s_1406d7860_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v27, v28;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v29, v30, v37, v38;
    void *v5, *v7, *v21, *v22, *v23, *v24, *v25, *v31, *v32, *v33, *v34, *v35, *v36, *v39;
    uint128_t v8, v26;
    struct s_1406d7860_32 *v13;
    uint32_t local_54;
    uint64_t local_50;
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
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v11;
            v12 = v11 - 1;
            local_54 = v12;
            local_50 = v10;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x8_32;
                v16 = ((v13->f0x0_64 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
                v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69;
                v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    goto L_b8;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint64_u *)(v22 + 16) = v13->f0x0_64;
            *(uint32_u *)(v22 + 24) = v13->f0x8_32;
            v23 = v22 + 32;
            v24 = *(ptr_u *)v23;
            v25 = (void *)v13->f0x10_64;
            if (v24 != v25) {
                v13->f0x10_64 = 0;
                *(ptr_u *)v23 = v25;
                if (v24 != NULL) {
                    VCALL(v24, 0)(v24, 1, v21, v13);
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v28 = v19 - 1;
        if (v28 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v29 = (uint32_t)v14;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v29 * 3;
            v32 = v7 + v29 * 24;
            v31 = v7 + (uint64_t)v28 * 24;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)(v31 + 16);
            *(uint32_u *)(v32 + 24) = *(uint32_u *)(v31 + 24);
            v33 = v32 + 32;
            v34 = *(ptr_u *)v33;
            v35 = v31 + 32;
            v36 = *(ptr_u *)v35;
            if (v34 != v36) {
                *(uint64_u *)v35 = 0;
                *(ptr_u *)v33 = v36;
                if (v34 != NULL) {
                    VCALL(v34, 0)(v34, 1, v30, v36);
                }
            }
            v2 = v4;
            v3 = v28;
        }
    L_b8:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v37 = v3;
    *(uint8_t *)(v37 + v38) = 128;
    v39 = *(ptr_u *)(v38 + v37 * 24 + 32);
    if (__builtin_expect(!!(v39 != NULL), 0)) {
        VCALL(v39, 0)(v39, 1, v5);
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
