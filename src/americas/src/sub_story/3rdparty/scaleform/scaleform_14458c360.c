#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c360.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14458c360(void *a1, uint64_t a2, struct s_14458c360_2 *a3, uint64_t a4)
{
    struct s_14458c360_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14, v15, v19, v25, v28;
    void *v7, *v8, *v10, *v12, *v13, *v16, *v17, *v22, *v23;
    struct s_14503e5b0_0 *v18;
    struct s_14503e5b0_0 *v20, *v26, *v27;
    struct s_14503e5c0_0 *v21;
    struct s_14503e5b0_0 *v24;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 * 5 > (v3 << 2) + 4) {
            v4 = (v3 + 1) << 1;
            sub_1420fe6c0(a1, a2, v4);
            v1 = *(ptr_u *)a1;
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
    } else {
        v5 = 8;
        sub_1420fe6c0(a1, a2, v5);
        v1 = *(ptr_u *)a1;
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v2 + 1;
    v7 = (void *)v1 + v6 * 24;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = v7 + 24;
        v14 = *(uint64_u *)v13;
        v15 = v3 & v14;
        if (v15 != v6) {
            do {
                v16 = v10 + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v14;
            v17 = v7 + 32;
            v18 = *(ptr_u *)v17;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                sub_14503e5b0(v18);
                v19 = *(uint64_u *)v17;
            }
            *(uint64_u *)(v12 + 16) = v19;
            *(uint64_u *)v16 = v11;
            *(uint64_u *)v13 = a3->f0x0_64;
            v20 = (struct s_14503e5b0_0 *)a3->f0x8_64;
            if (v20 != NULL) {
                sub_14503e5b0(v20);
            }
            v21 = *(ptr_u *)v17;
            v22 = (void *)a3 + 8;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v14;
            v23 = v7 + 32;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL) {
                v25 = 0;
            } else {
                sub_14503e5b0(v24);
                v25 = *(uint64_u *)v23;
            }
            *(uint64_u *)(v12 + 16) = v25;
            *(uint64_u *)v13 = a3->f0x0_64;
            v26 = (struct s_14503e5b0_0 *)a3->f0x8_64;
            if (v26 != NULL) {
                sub_14503e5b0(v26);
            }
            v21 = *(ptr_u *)v23;
            v22 = (void *)a3 + 8;
        }
        if (v21 != NULL) {
            sub_14503e5c0(v21);
        }
        *(uint64_u *)(v7 + 32) = *(uint64_u *)v22;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(v7 + 24) = a3->f0x0_64;
        v27 = (struct s_14503e5b0_0 *)a3->f0x8_64;
        if (v27 == NULL) {
            v28 = 0;
        } else {
            sub_14503e5b0(v27);
            v28 = a3->f0x8_64;
        }
        *(uint64_u *)(v7 + 32) = v28;
    }
    return;
}
