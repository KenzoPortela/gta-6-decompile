#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_1401167c0(struct s_1401167c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v19, v28, v29;
    uint64_t v4, v6, v14, v15, v16, v17, v18, v20, v21, v30, v31, v38, v39;
    void *v5, *v7, *v22, *v23, *v24, *v25, *v26, *v32, *v33, *v34, *v35, *v36, *v37, *v40;
    uint128_t v8, v27;
    struct s_1401167c0_32 *v13;
    uint32_t local_5c;
    uint64_t local_58;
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
            local_5c = v12;
            local_50 = v10;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_64;
                v16 = v13->f0x8_32;
                local_58 = (uint64_t)v13;
                v17 = ((v15 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
                v18 = ((v17 >> 47) ^ (v16 ^ v17)) * 0x9ddfea08eb382d69;
                v19 = ((((uint32_t)(v18 >> 47) ^ (uint32_t)v18) * 0xeb382d69) >> 7) & v12;
                if ((v2 < v19 ? v11 : 0) + (v2 - v19) <= (v1 < v19 ? v11 : 0) + (v1 - v19)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v20 = v10;
                    goto L_b8;
                }
                v13 = (void *)v13 + 24;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v14);
            v23 = v22 + v21 * 24;
            *(uint64_u *)(v23 + 16) = v13->f0x0_64;
            *(uint32_u *)(v23 + 24) = v13->f0x8_32;
            v24 = v23 + 32;
            v25 = *(ptr_u *)v24;
            v26 = (void *)v13->f0x10_64;
            if (v25 != v26) {
                v13->f0x10_64 = 0;
                *(ptr_u *)v24 = v26;
                if (v25 != NULL) {
                    VCALL(v25, 0)(v25, 1, v22, v13);
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v20 = v28 != 0 ? ctz32(v28) : 16;
        } else {
            v20 = v10;
            v14 = v3;
        }
        v29 = v20 - 1;
        if (v29 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v30 = (uint32_t)v14;
            *(uint8_t *)(v7 + v30) = *(uint8_t *)(v7 + v29);
            v31 = v30 * 3;
            v33 = v7 + v30 * 24;
            v32 = v7 + (uint64_t)v29 * 24;
            *(uint64_u *)(v33 + 16) = *(uint64_u *)(v32 + 16);
            *(uint32_u *)(v33 + 24) = *(uint32_u *)(v32 + 24);
            v34 = v33 + 32;
            v35 = *(ptr_u *)v34;
            v36 = v32 + 32;
            v37 = *(ptr_u *)v36;
            if (v35 != v37) {
                *(uint64_u *)v36 = 0;
                *(ptr_u *)v34 = v37;
                if (v35 != NULL) {
                    VCALL(v35, 0)(v35, 1, v31, v37);
                }
            }
            v2 = v4;
            v3 = v29;
        }
    L_b8:
        if ((uint32_t)v20 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v39 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v38 = v3;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = *(ptr_u *)(v39 + v38 * 24 + 32);
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        VCALL(v40, 0)(v40, 1, v5);
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
