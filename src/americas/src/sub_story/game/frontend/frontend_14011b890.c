#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/network/network_1401da3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14011b890(struct s_14011b890_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v20, *v21, *v22,
        *v23, *v25, *v26, *v27;
    uint32_t v2;
    uint64_t v4, v10, v17, v18, v24;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_1401da3f0((uint64_t)a2 << 6);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v3 + 8;
        v6 = v1 + 16;
        v7 = v3 + 48;
        v8 = v3 + 16;
        v9 = v1 + 48;
        v10 = 0;
        do {
            if ((uint64_t)v1 + v10 == 0) goto continue_b18;
            v11 = v6 + v10;
            v12 = v9 + v10;
            v13 = v12 - 40;
            *(ptr_u *)v13 = v11;
            v14 = v12 - 48;
            *(uint64_u *)v14 = 4;
            v15 = v7 + v10;
            v16 = v15 - 48;
            v17 = *(uint64_u *)v16;
            v18 = (uint32_t)(v17 >> 32);
            if ((((uint32_t)v17 > 4) | ((uint32_t)(v17 >> 32) == 0)) != 1) {
                if ((uint32_t)(v17 >> 32) < 5) {
                    v19 = v11;
                } else {
                    *(ptr_u *)v13 = v11;
                    *(uint32_u *)v14 = 4;
                    v19 = (void *)sub_144d9c140(8, v18 << 3);
                    if (v19 == NULL) {
                        v19 = v11;
                    }
                    *(ptr_u *)v13 = v19;
                    *(uint32_u *)v14 = (uint32_t)(v17 >> 32);
                    v18 = *(uint32_u *)(v15 - 44);
                }
                memcpy(v19, *(uint64_u *)(v15 - 40), (uint64_t)(uint32_t)v18 << 3);
                v20 = *(ptr_u *)v13;
                v21 = v3 + 8;
                *(uint64_u *)v14 = *(uint64_u *)v16;
                *(uint64_u *)v16 = 0;
                if (v11 != v20 && v20 != NULL) {
                    sub_144d9c130(v20);
                }
            } else {
                *(uint64_u *)v14 = v17;
                *(uint64_u *)v16 = 0;
                v21 = v5 + v10;
            }
            *(ptr_u *)v13 = v11;
            v22 = v8 + v10;
            v23 = *(ptr_u *)v21;
            if (v22 != v23) {
                *(ptr_u *)v13 = v23;
                *(ptr_u *)v21 = v22;
            }
            *(uint32_u *)v16 = 4;
            v24 = *(uint64_u *)v15;
            *(uint64_u *)(v12 + 6) = *(uint64_u *)(v15 + 6);
            *(uint64_u *)v12 = v24;
        continue_b18:
            v10 = v10 + 64;
            v3 = v3 + 64;
        } while (v4 != v10);
        do {
            *(uint32_u *)(v8 - 12) = 0;
            v25 = v8 - 8;
            v26 = *(ptr_u *)v25;
            if (((v26 == NULL) | (v8 == v26)) == 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(v8 - 16) = 4;
            *(uint64_u *)v25 = 0;
            v8 = v8 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v27 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v27) {
        sub_1401da390(v27);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
