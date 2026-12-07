#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d92840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"

void sub_144d92840(struct s_144d92840_0 *a1, struct s_144d92840_1 *a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v6, *v8, *v9, *v12, *v16, *v21, *v22, *v23, *v26, *v30;
    uint64_t v2, v7, v11, v14, v15, v17, v18, v19, v20, v25, v28, v29, v31, v32, v33, v34;
    int32_t v3;
    uint32_t v10, v13, v24, v27;

    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v1 = *(ptr_u *)a4;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a3 + (v2 << 3);
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v4 - 8);
        v7 = v3;
        v8 = v1 + (v7 << 3);
        v9 = *(ptr_u *)v8;
        v10 = *(uint8_t *)v6 + (uint32_t)((uint64_t)*(uint8_t *)v5 * 3);
        v11 = *(uint8_t *)(v6 + 1) + (uint32_t)((uint64_t)*(uint8_t *)(v5 + 1) * 3);
        *(uint8_t *)v9 = (uint8_t)((((uint64_t)v10 << 2) + 8) >> 4);
        *(uint8_t *)(v9 + 1) = (uint8_t)((v10 * 3 + v11 + 7) >> 4);
        v12 = v9 + 2;
        v13 = a2->f0x28_32;
        if (__builtin_expect(!!(v13 == 2), 0)) {
            v14 = v11;
            v15 = v10;
            v16 = v12;
            v12 = v9;
        } else {
            v17 = 2;
            v18 = v10;
            for (;;) {
                v15 = (uint32_t)v11;
                v19 = v17 + 1;
                v14 = *(uint8_t *)(v6 + v17) + (uint32_t)((uint64_t)*(uint8_t *)(v5 + v17) * 3);
                v20 = (uint32_t)v11 * 3;
                *(uint8_t *)v12 = (uint8_t)((v18 + v20 + 8) >> 4);
                *(uint8_t *)(v12 + 1) = (uint8_t)((v20 + v14 + 7) >> 4);
                v16 = v12 + 2;
                if (v13 != (uint32_t)v19) {
                    v11 = v14;
                    v17 = v19;
                    v18 = v15;
                    v12 = v16;
                } else {
                    break;
                }
            }
        }
        *(uint8_t *)v16 = (uint8_t)((v15 + (uint32_t)(v14 * 3) + 8) >> 4);
        *(uint8_t *)(v12 + 3) = (uint8_t)(((v14 << 2) + 7) >> 4);
        v21 = *(ptr_u *)v4;
        v22 = *(ptr_u *)(v4 + 8);
        v23 = *(ptr_u *)(v8 + 8);
        v24 = *(uint8_t *)v22 + (uint32_t)((uint64_t)*(uint8_t *)v21 * 3);
        v25 = *(uint8_t *)(v22 + 1) + (uint32_t)((uint64_t)*(uint8_t *)(v21 + 1) * 3);
        *(uint8_t *)v23 = (uint8_t)((((uint64_t)v24 << 2) + 8) >> 4);
        *(uint8_t *)(v23 + 1) = (uint8_t)((v24 * 3 + v25 + 7) >> 4);
        v26 = v23 + 2;
        v27 = a2->f0x28_32;
        if (v27 == 2) {
            v28 = v25;
            v29 = v24;
            v30 = v26;
            v26 = v23;
        } else {
            v31 = 2;
            v32 = v24;
            for (;;) {
                v29 = (uint32_t)v25;
                v33 = v31 + 1;
                v28 = *(uint8_t *)(v22 + v31) + (uint32_t)((uint64_t)*(uint8_t *)(v21 + v31) * 3);
                v34 = (uint32_t)v25 * 3;
                *(uint8_t *)v26 = (uint8_t)((v32 + v34 + 8) >> 4);
                *(uint8_t *)(v26 + 1) = (uint8_t)((v34 + v28 + 7) >> 4);
                v30 = v26 + 2;
                if (v27 != (uint32_t)v33) {
                    v25 = v28;
                    v31 = v33;
                    v32 = v29;
                    v26 = v30;
                } else {
                    break;
                }
            }
        }
        v3 = v7 + 2;
        *(uint8_t *)v30 = (uint8_t)((v29 + (uint32_t)(v28 * 3) + 8) >> 4);
        *(uint8_t *)(v26 + 3) = (uint8_t)(((v28 << 2) + 7) >> 4);
        v2 = v2 + 1;
    } while ((int32_t)a1->f0x17c_32 > v3);
    return;
}
