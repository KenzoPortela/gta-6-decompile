#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497db40.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"

uint64_t sub_14497db40(struct s_14497db40_0 *a1, struct s_14497db40_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v16, v17, v20, v24, v25;
    int32_t v3, v4, v5, v7, v8, v9, v11;
    int64_t v6, v10, v12, v13;
    uint64_t v14, v19, v21, v22, v23;
    void *v15, *v18;
    uint64_t local_58;

    v1 = a1->f0x30_32;
    v2 = a2->f0x1c_32 << 3;
    v3 = (int32_t)a1->f0x128_32 / (int32_t)a2->f0x8_32;
    v4 = a1->f0x12c_32;
    v5 = v4 / (int32_t)a2->f0xc_32;
    local_58 = (uint64_t)a3;
    v6 = sub_1400fdd60(a3, (uint32_t)v4, v1, v3 * v2);
    if ((int32_t)a2->f0xc_32 < 1 || v2 == 0) {
        return v6;
    }
    v7 = v5 * v3;
    v8 = v7 / 2;
    if (v5 < 1) {
        v9 = v8 / v7;
        v10 = 0;
        do {
            memset(*(uint64_u *)(a4 + (v10 << 3)), (uint32_t)v9, v2);
            v6 = (int32_t)a2->f0xc_32;
            v10 = v10 + 1;
        } while (v10 < v6);
    } else {
        if (v3 < 1) {
            v11 = v8 / v7;
            v12 = 0;
            for (;;) {
                memset(*(uint64_u *)(a4 + (v12 << 3)), (uint32_t)v11, v2);
                v6 = (int32_t)a2->f0xc_32;
                v12 = v12 + 1;
                if (v12 >= v6) {
                    return v6;
                }
            }
        }
        v13 = 0;
        v14 = 0;
        do {
            v15 = a3 + (v14 << 3);
            v16 = 0;
            v17 = 0;
            v18 = *(ptr_u *)(a4 + (v13 << 3));
            do {
                v19 = 0;
                v20 = 0;
                do {
                    v21 = *(uint64_u *)(v15 + (v19 << 3)) + v16;
                    v22 = 0;
                    do {
                        v23 = v22 + 1;
                        v24 = v20 + *(uint8_t *)(v21 + v22);
                        v22 = v23;
                        v20 = v24;
                    } while ((uint32_t)v3 != (uint32_t)v22);
                    v19 = v19 + 1;
                    v20 = v24;
                } while (v19 != (uint32_t)v5);
                v25 = v17 + 1;
                *(uint8_t *)v18 = (int32_t)(v24 + v8) / v7;
                v16 = v16 + v3;
                v17 = v25;
                v18 = v18 + 1;
            } while (v17 != v2);
            v6 = (int32_t)a2->f0xc_32;
            v13 = v13 + 1;
            v14 = v14 + (uint32_t)v5;
        } while (v13 < v6);
    }
    return v6;
}
