#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14074efd0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"

void sub_1453b5bc0(struct s_1453b5bc0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12, v16, v17, v18, v22, v23, v27, v28, v29, v33, v34, v38, v39, v40,
        v44;
    uint64_t v2, v3, v4, v13, v14, v15, v24, v25, v26, v35, v36, v37;
    void *v8, *v9, *v10, *v19, *v20, *v21, *v30, *v31, *v32, *v41, *v42, *v43;

    if (a1->f0xc4_32 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 * 12;
            v4 = sub_14074ed30(a1, v3 + a1->f0xc8_64);
            v5 = a1->f0xc4_32;
            if ((uint8_t)v4 == 0) {
                v6 = v5;
                goto continue_b6;
            }
            v7 = v5 - 1;
            if (v7 != v1) {
                v8 = (void *)a1->f0xc8_64;
                v9 = v8 + (uint64_t)v7 * 12;
                v10 = v8 + v3;
                *(uint32_u *)(v10 + 8) = *(uint32_u *)(v9 + 8);
                *(uint64_u *)v10 = *(uint64_u *)v9;
                v2 = a1->f0xc4_32 - 1;
            }
            a1->f0xc4_32 = v2;
            v1 = v1 - 1;
            v6 = v2;
        continue_b6:
            v11 = v1 + 1;
            v1 = v11;
        } while (v1 < v6);
    }
    if (a1->f0xd4_32 != 0) {
        v12 = 0;
        do {
            v13 = v12;
            v14 = v13 * 12;
            v15 = sub_14074ee80(a1, v14 + a1->f0xd8_64);
            v16 = a1->f0xd4_32;
            if ((uint8_t)v15 == 0) {
                v17 = v16;
                goto continue_b13;
            }
            v18 = v16 - 1;
            if (v18 != v12) {
                v19 = (void *)a1->f0xd8_64;
                v20 = v19 + (uint64_t)v18 * 12;
                v21 = v19 + v14;
                *(uint32_u *)(v21 + 8) = *(uint32_u *)(v20 + 8);
                *(uint64_u *)v21 = *(uint64_u *)v20;
                v13 = a1->f0xd4_32 - 1;
            }
            a1->f0xd4_32 = v13;
            v12 = v12 - 1;
            v17 = v13;
        continue_b13:
            v22 = v12 + 1;
            v12 = v22;
        } while (v12 < v17);
    }
    if (a1->f0xe4_32 != 0) {
        v23 = 0;
        for (;;) {
            v24 = v23;
            v25 = v24 * 12;
            v26 = sub_14074efd0(a1, v25 + a1->f0xe8_64);
            v27 = a1->f0xe4_32;
            if ((uint8_t)v26 == 0) {
                v28 = v27;
            } else {
                v29 = v27 - 1;
                if (v29 != v23) {
                    v30 = (void *)a1->f0xe8_64;
                    v31 = v30 + (uint64_t)v29 * 12;
                    v32 = v30 + v25;
                    *(uint32_u *)(v32 + 8) = *(uint32_u *)(v31 + 8);
                    *(uint64_u *)v32 = *(uint64_u *)v31;
                    v24 = a1->f0xe4_32 - 1;
                }
                a1->f0xe4_32 = v24;
                v23 = v23 - 1;
                v28 = v24;
            }
            v33 = v23 + 1;
            if (v33 >= v28) break;
            v23 = v33;
        }
    }
    if (a1->f0xf4_32 == 0) {
        return;
    }
    v34 = 0;
    for (;;) {
        v35 = v34;
        v36 = v35 * 12;
        v37 = sub_142279530(a1, v36 + a1->f0xf8_64);
        v38 = a1->f0xf4_32;
        if ((uint8_t)v37 == 0) {
            v39 = v38;
        } else {
            v40 = v38 - 1;
            if (v40 != v34) {
                v41 = (void *)a1->f0xf8_64;
                v42 = v41 + (uint64_t)v40 * 12;
                v43 = v41 + v36;
                *(uint32_u *)(v43 + 8) = *(uint32_u *)(v42 + 8);
                *(uint64_u *)v43 = *(uint64_u *)v42;
                v35 = a1->f0xf4_32 - 1;
            }
            a1->f0xf4_32 = v35;
            v34 = v34 - 1;
            v39 = v35;
        }
        v44 = v34 + 1;
        if (v44 >= v39) break;
        v34 = v44;
    }
    return;
}
