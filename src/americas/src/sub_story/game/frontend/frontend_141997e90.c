#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141997e90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"

void sub_141997e90(struct s_141997e90_0 *a1, struct s_141997e90_1 *a2, struct s_141997e90_2 *a3)
{
    uint32_t v1, v5, v7, v13, v17, v19, v24;
    void *v2, *v4, *v6, *v8, *v14, *v16, *v18, *v20;
    uint64_t v3, v9, v10, v11, v15, v21, v22, v23;
    bool v12, v25;
    uint64_t local_48;

    a1->f0xa8_64 = sub_142f6df40(a1->f0x0_32);
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b6;
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 != v1) {
        local_48 = (uint64_t)a1;
        v5 = 0;
        for (;;) {
            v6 = v2 + (uint64_t)(uint32_t)v3 * 24;
            v7 = *(uint32_u *)(v6 + 12);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = *(ptr_u *)(v6 + 16);
                v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
                do {
                    *(uint32_u *)(v8 + 32) = v5;
                    v10 = a2->f0x0_64;
                    v11 = a2->f0x8_64;
                    if (v10 == 0) {
                        ((fn_t)v11)(v8);
                    } else {
                        ((fn_t)v11)(v10, v8);
                    }
                    v8 = v8 + 48;
                    v5 = v5 + 1;
                    v9 = v9 - 48;
                } while (v9 != 0);
            }
            v3 = (uint32_t)v3 + 1;
            for (;;) {
                v12 = (uint32_t)v3 == v1;
                if ((uint32_t)v3 >= v1) {
                    if (v12) goto L_b6;
                } else if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) break;
                v3 = (uint32_t)v3 + 1;
            }
        }
    }
L_b6:
    v13 = a1->f0x18_32;
    v14 = (void *)a1->f0x20_64;
    if (v13 == 0) {
        v15 = 0;
    } else {
        v16 = v14;
        v15 = 0;
        while (*(uint32_u *)v16 == 0) {
            v15 = v15 + 1;
            if (v13 == v15) {
                return;
            }
            v16 = v16 + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v15 == v13), 1)) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = v14 + (uint64_t)(uint32_t)v15 * 24;
        v19 = *(uint32_u *)(v18 + 12);
        if (v19 != 0) {
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (uint64_t)v19 << 3;
            do {
                *(uint32_u *)(v20 + 4) = v17;
                v22 = a3->f0x0_64;
                v23 = a3->f0x8_64;
                if (v22 == 0) {
                    ((fn_t)v23)(v20);
                } else {
                    ((fn_t)v23)(v22, v20);
                }
                v20 = v20 + 8;
                v17 = v17 + 1;
                v21 = v21 - 8;
            } while (v21 != 0);
        }
        for (;;) {
            v24 = (uint32_t)v15 + 1;
            v25 = v24 == v13;
            if (v24 >= v13) {
                if (v25) {
                    return;
                }
                v15 = v24;
            } else {
                if (*(uint32_u *)(v14 + (uint64_t)v24 * 24) != 0) break;
                v15 = v24;
            }
        }
        v15 = v24;
    }
}
