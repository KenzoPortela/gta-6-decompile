#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ef7db0.h"
#include "americas/src/sub_story/game/system/system_140779280.h"

void sub_145ef7db0(struct s_145ef7db0_0 *a1, uint32_t a2, struct s_145ef7db0_0 *a3)
{
    void *v1, *v2, *v3, *v5;
    struct s_145ef7db0_0 *v4, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22;
    uint64_t v8;

    *(uint64_u *)&g_1492515f8 = *(uint64_u *)&g_1492515f8 + 1;
    v1 = *(ptr_u *)&g_1492515f0;
    a3->f0x8_64 = (uint64_t)a1;
    if (v1 == a1) {
        *(ptr_u *)v1 = a3;
        *(ptr_u *)(v1 + 8) = a3;
        *(ptr_u *)(v1 + 16) = a3;
    } else {
        if (a2 != 0) {
            a1->f0x0_64 = (uint64_t)a3;
            if (*(uint64_u *)v1 == (uint64_t)a1) {
                v2 = v1;
                *(ptr_u *)v2 = a3;
            }
        } else {
            a1->f0x10_64 = (uint64_t)a3;
            v3 = v1 + 16;
            if (*(uint64_u *)v3 == (uint64_t)a1) {
                *(ptr_u *)v3 = a3;
            }
        }
        if (a1->f0x18_8 != 0) {
            a3 = *(ptr_u *)(v1 + 8);
            a3->f0x18_8 = 1;
            return;
        }
        v4 = v1 + 8;
        v5 = (void *)a1 + 24;
        do {
            v6 = (struct s_145ef7db0_0 *)a1->f0x8_64;
            v7 = (struct s_145ef7db0_0 *)v6->f0x0_64;
            if (__builtin_expect(!!(a1 == v7), 0)) {
                v8 = v6->f0x10_64 + 24;
                if (__builtin_expect(!!(*(uint8_t *)v8 == 0), 0)) {
                    *(uint8_t *)v5 = 1;
                    *(uint8_t *)v8 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                    goto continue_b15;
                }
                v9 = (struct s_145ef7db0_0 *)a1->f0x10_64;
                if (__builtin_expect(!!(a3 == v9), 0)) {
                    v10 = (struct s_145ef7db0_0 *)v9->f0x0_64;
                    a1->f0x10_64 = (uint64_t)v10;
                    if (v10->f0x19_8 == 0) {
                        v10->f0x8_64 = (uint64_t)a1;
                        v6 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                    }
                    v9->f0x8_64 = (uint64_t)v6;
                    if (v4->f0x0_64 == (uint64_t)a1) {
                        v11 = v4;
                    } else {
                        v12 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                        v11 = (void *)v12 + ((uint32_t)(v12->f0x0_64 != (uint64_t)a1) << 4);
                    }
                    v11->f0x0_64 = (uint64_t)v9;
                    v9->f0x0_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v9;
                    v6 = (struct s_145ef7db0_0 *)v9->f0x8_64;
                    v7 = (struct s_145ef7db0_0 *)v6->f0x0_64;
                    a3 = a1;
                    a1 = v9;
                }
                a1->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                v13 = (struct s_145ef7db0_0 *)v7->f0x10_64;
                v6->f0x0_64 = (uint64_t)v13;
                if (v13->f0x19_8 == 0) {
                    v13->f0x8_64 = (uint64_t)v6;
                }
                v14 = (struct s_145ef7db0_0 *)v6->f0x8_64;
                v7->f0x8_64 = (uint64_t)v14;
                if (v4->f0x0_64 == (uint64_t)v6) {
                    v15 = v4;
                } else {
                    v15 = v14->f0x10_64 != (uint64_t)v6 ? v14 : (void *)v14 + 16;
                }
                v7->f0x10_64 = (uint64_t)v6;
                v15->f0x0_64 = (uint64_t)v7;
            } else {
                if (__builtin_expect(!!(v7->f0x18_8 == 0), 0)) {
                    *(uint8_t *)v5 = 1;
                    v7->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                    goto continue_b15;
                }
                v16 = (struct s_145ef7db0_0 *)a1->f0x0_64;
                if (__builtin_expect(!!(a3 == v16), 0)) {
                    v17 = (struct s_145ef7db0_0 *)v16->f0x10_64;
                    a1->f0x0_64 = (uint64_t)v17;
                    if (v17->f0x19_8 == 0) {
                        v17->f0x8_64 = (uint64_t)a1;
                        v6 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                    }
                    v16->f0x8_64 = (uint64_t)v6;
                    if (v4->f0x0_64 == (uint64_t)a1) {
                        v18 = v4;
                    } else {
                        v19 = (struct s_145ef7db0_0 *)a1->f0x8_64;
                        v18 = v19->f0x10_64 != (uint64_t)a1 ? v19 : (void *)v19 + 16;
                    }
                    v18->f0x0_64 = (uint64_t)v16;
                    v16->f0x10_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v16;
                    v6 = (struct s_145ef7db0_0 *)v16->f0x8_64;
                    a3 = a1;
                    a1 = v16;
                }
                a1->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                v7 = (struct s_145ef7db0_0 *)v6->f0x10_64;
                v20 = (struct s_145ef7db0_0 *)v7->f0x0_64;
                v6->f0x10_64 = (uint64_t)v20;
                if (__builtin_expect(!!(v20->f0x19_8 == 0), 0)) {
                    v20->f0x8_64 = (uint64_t)v6;
                }
                v21 = (struct s_145ef7db0_0 *)v6->f0x8_64;
                v7->f0x8_64 = (uint64_t)v21;
                if (__builtin_expect(!!(v4->f0x0_64 != (uint64_t)v6), 0)) {
                    v22 = (void *)v21 + ((uint32_t)(v21->f0x0_64 != (uint64_t)v6) << 4);
                } else {
                    v22 = v4;
                }
                v7->f0x0_64 = (uint64_t)v6;
                v22->f0x0_64 = (uint64_t)v7;
            }
            v6->f0x8_64 = (uint64_t)v7;
        continue_b15:
            a1 = (struct s_145ef7db0_0 *)a3->f0x8_64;
            v5 = (void *)a1 + 24;
        } while (a1->f0x18_8 == 0);
        a3 = *(ptr_u *)(v1 + 8);
    }
    a3->f0x18_8 = 1;
    return;
}
