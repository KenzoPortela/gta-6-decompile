#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145055550.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"

void sub_145055550(struct s_145055550_0 *a1, struct class_14633d530 *a2)
{
    void *v1, *v3, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v20, *v22;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v9, v13, v18, v19, v21;

    v1 = (void *)a1->f0x110_64;
    v2 = a1->f0x10c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = v1 + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (__builtin_expect(!!(v4 == v6), 1)) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            for (;;) {
                v8 = v1 + v7;
                v9 = *(uint64_u *)v8;
                if (v9 != (uint64_t)a2) {
                    v10 = *(ptr_u *)v3;
                    *(uint64_u *)v3 = v9;
                    *(uint64_u *)v8 = 0;
                    if (v10 != NULL) {
                        VCALL(v10, 2)(v10);
                    }
                    v3 = v3 + 8;
                }
                v7 = v7 + 8;
                if (v4 == v7) break;
            }
        }
    }
    v11 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v11) {
        return;
    }
    v12 = (void *)a1->f0x110_64;
    v13 = a1->f0x10c_32;
    v14 = v12 + (v13 << 3);
    if (__builtin_expect(!!(v14 != v11), 0)) {
        v15 = v3;
        v16 = v11;
        do {
            v17 = *(ptr_u *)v15;
            *(uint64_u *)v15 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            if (v17 != NULL) {
                VCALL(v17, 2)(v17);
            }
            v16 = v16 + 8;
            v15 = v15 + 8;
        } while (v16 != v14);
        v12 = (void *)a1->f0x110_64;
        v13 = a1->f0x10c_32;
    }
    v18 = (uint64_t)v11 - (uint64_t)v3;
    v19 = (v18 >> 3) & 0xffffffff;
    if (v19 == 0) {
        a1->f0x10c_32 = (uint32_t)v13 - (uint32_t)(v18 >> 3);
        return;
    }
    v20 = v12 + (v13 << 3);
    v21 = -(v19 << 3);
    do {
        v22 = *(ptr_u *)(v20 + v21);
        if (v22 != NULL) {
            VCALL(v22, 2)(v22);
        }
        v21 = v21 + 8;
    } while (v21 != 0);
    v13 = a1->f0x10c_32;
    a1->f0x10c_32 = (uint32_t)v13 - (uint32_t)(v18 >> 3);
    return;
}
