#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/system/system_141d09190.h"

void sub_145a7ed30(struct s_145a7ed30_0 *a1, uint32_t a2, struct s_145a7ed30_0 *a3)
{
    void *v1, *v2, *v3, *v5;
    struct s_145a7ed30_0 *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21;
    uint64_t v14;

    *(uint64_u *)&g_149165828 = *(uint64_u *)&g_149165828 + 1;
    v1 = *(ptr_u *)&g_149165820;
    a3->f0x8_64 = (uint64_t)a1;
    if (v1 == a1) {
        *(ptr_u *)v1 = a3;
        *(ptr_u *)(v1 + 8) = a3;
        *(ptr_u *)(v1 + 16) = a3;
    } else {
        if (__builtin_expect(!!(a2 != 0), 1)) {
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
            v6 = (struct s_145a7ed30_0 *)a1->f0x8_64;
            v7 = (struct s_145a7ed30_0 *)v6->f0x0_64;
            if (a1 != v7) {
                if (v7->f0x18_8 == 0) {
                    *(uint8_t *)v5 = 1;
                    v7->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                    goto continue_b25;
                }
                v8 = (struct s_145a7ed30_0 *)a1->f0x0_64;
                if (a3 != v8) {
                    v8 = a1;
                    a1 = a3;
                } else {
                    v9 = (struct s_145a7ed30_0 *)v8->f0x10_64;
                    a1->f0x0_64 = (uint64_t)v9;
                    if (v9->f0x19_8 == 0) {
                        v6 = (struct s_145a7ed30_0 *)a1->f0x8_64;
                        v9->f0x8_64 = (uint64_t)a1;
                    }
                    v8->f0x8_64 = (uint64_t)v6;
                    if (v4->f0x0_64 == (uint64_t)a1) {
                        v10 = v4;
                    } else {
                        v11 = (struct s_145a7ed30_0 *)a1->f0x8_64;
                        v10 = v11->f0x10_64 != (uint64_t)a1 ? v11 : (void *)v11 + 16;
                    }
                    v10->f0x0_64 = (uint64_t)v8;
                    v8->f0x10_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v8;
                    v6 = (struct s_145a7ed30_0 *)v8->f0x8_64;
                }
                v8->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                v7 = (struct s_145a7ed30_0 *)v6->f0x10_64;
                v12 = (struct s_145a7ed30_0 *)v7->f0x0_64;
                v6->f0x10_64 = (uint64_t)v12;
                if (v12->f0x19_8 == 0) {
                    v12->f0x8_64 = (uint64_t)v6;
                }
                v13 = (struct s_145a7ed30_0 *)v6->f0x8_64;
                v7->f0x8_64 = (uint64_t)v13;
                if (v4->f0x0_64 == (uint64_t)v6) {
                    v13 = v4;
                } else if (v13->f0x0_64 != (uint64_t)v6) {
                    v13 = (void *)v13 + 16;
                }
                v13->f0x0_64 = (uint64_t)v7;
                v7->f0x0_64 = (uint64_t)v6;
            } else {
                v14 = v6->f0x10_64 + 24;
                if (*(uint8_t *)v14 == 0) {
                    *(uint8_t *)v5 = 1;
                    *(uint8_t *)v14 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                    goto continue_b25;
                }
                v15 = (struct s_145a7ed30_0 *)a1->f0x10_64;
                if (a3 == v15) {
                    v16 = (struct s_145a7ed30_0 *)v15->f0x0_64;
                    a1->f0x10_64 = (uint64_t)v16;
                    if (v16->f0x19_8 == 0) {
                        v6 = (struct s_145a7ed30_0 *)a1->f0x8_64;
                        v16->f0x8_64 = (uint64_t)a1;
                    }
                    v15->f0x8_64 = (uint64_t)v6;
                    if (v4->f0x0_64 == (uint64_t)a1) {
                        v17 = v4;
                    } else {
                        v18 = (struct s_145a7ed30_0 *)a1->f0x8_64;
                        v17 = (void *)v18 + ((uint32_t)(v18->f0x0_64 != (uint64_t)a1) << 4);
                    }
                    v17->f0x0_64 = (uint64_t)v15;
                    v15->f0x0_64 = (uint64_t)a1;
                    a1->f0x8_64 = (uint64_t)v15;
                    v6 = (struct s_145a7ed30_0 *)v15->f0x8_64;
                    v7 = (struct s_145a7ed30_0 *)v6->f0x0_64;
                    a3 = a1;
                    a1 = v15;
                }
                a1->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                v19 = (struct s_145a7ed30_0 *)v7->f0x10_64;
                v6->f0x0_64 = (uint64_t)v19;
                if (v19->f0x19_8 == 0) {
                    v19->f0x8_64 = (uint64_t)v6;
                }
                v20 = (struct s_145a7ed30_0 *)v6->f0x8_64;
                v7->f0x8_64 = (uint64_t)v20;
                if (v4->f0x0_64 == (uint64_t)v6) {
                    v21 = v4;
                } else {
                    v21 = v20->f0x10_64 != (uint64_t)v6 ? v20 : (void *)v20 + 16;
                }
                v21->f0x0_64 = (uint64_t)v7;
                v7->f0x10_64 = (uint64_t)v6;
                a1 = a3;
            }
            v6->f0x8_64 = (uint64_t)v7;
            a3 = a1;
        continue_b25:
            a1 = (struct s_145a7ed30_0 *)a3->f0x8_64;
            v5 = (void *)a1 + 24;
        } while (a1->f0x18_8 == 0);
        a3 = *(ptr_u *)(v1 + 8);
    }
    a3->f0x18_8 = 1;
    return;
}
