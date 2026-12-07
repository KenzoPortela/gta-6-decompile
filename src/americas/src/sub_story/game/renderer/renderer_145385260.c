#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145385260.h"
#include "americas/src/sub_story/game/script/script_1428c1cb0.h"

void sub_145385260(struct s_145385260_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v8, v15, v16, v17, v24, v25, v26, v27, v34, v35, v36, v37;
    void *v2, *v5, *v9, *v12, *v14, *v18, *v21, *v23, *v28, *v31, *v33;
    uint64_t v3, v4, v10, v11, v19, v20, v29, v30;
    uint16_t v6, v13, v22, v32;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = *(uint16_u *)v5;
            if (v6 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2)) = 0;
            } else {
                v7 = *(uint32_u *)(a2 + ((uint64_t)v6 << 2));
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2)) = v7 == -1 ? 0 : v7;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x18_64;
        v10 = (uint64_t)v8 << 4;
        v11 = 0;
        do {
            v12 = v9 + v11;
            v13 = *(uint16_u *)v12;
            if (v13 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v12 + 2) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v12 + 4) << 2)) = 0;
            } else {
                v14 = a2 + ((uint64_t)v13 << 2);
                v15 = *(uint32_u *)v14;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v12 + 2) << 2)) = v15 == -1 ? 0 : v15;
                v16 = *(uint32_u *)(v14 + 4);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v12 + 4) << 2)) = v16 == -1 ? 0 : v16;
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v17 = a1->f0x24_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x28_64;
        v19 = (uint64_t)v17 << 4;
        v20 = 0;
        for (;;) {
            v21 = v18 + v20;
            v22 = *(uint16_u *)v21;
            if (v22 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 2) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 4) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 6) << 2)) = 0;
            } else {
                v23 = a2 + ((uint64_t)v22 << 2);
                v24 = *(uint32_u *)v23;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 2) << 2)) = v24 == -1 ? 0 : v24;
                v25 = *(uint32_u *)(v23 + 4);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 4) << 2)) = v25 == -1 ? 0 : v25;
                v26 = *(uint32_u *)(v23 + 8);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v21 + 6) << 2)) = v26 == -1 ? 0 : v26;
            }
            v20 = v20 + 16;
            if (v19 == v20) break;
        }
    }
    v27 = a1->f0x34_32;
    if (v27 == 0) {
        return;
    }
    v28 = (void *)a1->f0x38_64;
    v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
    v30 = 0;
    for (;;) {
        v31 = v28 + v30;
        v32 = *(uint16_u *)v31;
        if (v32 == 0xffff) {
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 2) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 4) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 6) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 8) << 2)) = 0;
        } else {
            v33 = a2 + ((uint64_t)v32 << 2);
            v34 = *(uint32_u *)v33;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 2) << 2)) = v34 == -1 ? 0 : v34;
            v35 = *(uint32_u *)(v33 + 4);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 4) << 2)) = v35 == -1 ? 0 : v35;
            v36 = *(uint32_u *)(v33 + 8);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 6) << 2)) = v36 == -1 ? 0 : v36;
            v37 = *(uint32_u *)(v33 + 12);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v31 + 8) << 2)) = v37 == -1 ? 0 : v37;
        }
        v30 = v30 + 24;
        if (v29 == v30) break;
    }
    return;
}
