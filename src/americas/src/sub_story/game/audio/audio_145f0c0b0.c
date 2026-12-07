#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c0b0.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"

void sub_145f0c0b0(struct s_145f0c0b0_0 *a1, uint32_t a2, struct s_145f0c0b0_0 *a3)
{
    void *v1, *v2, *v3, *v5;
    struct s_145f0c0b0_0 *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23;
    uint64_t v16;

    *(uint64_u *)&g_149c3e0e0 = *(uint64_u *)&g_149c3e0e0 + 1;
    v1 = *(ptr_u *)&g_149c3e0d8;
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
        if (__builtin_expect(!!(a1->f0x18_8 != 0), 1)) {
            a3 = *(ptr_u *)(v1 + 8);
            a3->f0x18_8 = 1;
            return;
        }
        v4 = v1 + 8;
        v5 = (void *)a1 + 24;
        for (;;) {
            v6 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
            v7 = (struct s_145f0c0b0_0 *)v6->f0x0_64;
            if (__builtin_expect(!!(a1 != v7), 0)) {
                if (__builtin_expect(!!(v7->f0x18_8 == 0), 0)) {
                    *(uint8_t *)v5 = 1;
                    v7->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                } else {
                    v8 = (struct s_145f0c0b0_0 *)a1->f0x0_64;
                    if (__builtin_expect(!!(a3 == v8), 0)) {
                        v9 = (struct s_145f0c0b0_0 *)v8->f0x10_64;
                        a1->f0x0_64 = (uint64_t)v9;
                        if (v9->f0x19_8 == 0) {
                            v9->f0x8_64 = (uint64_t)a1;
                            v6 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                        }
                        v8->f0x8_64 = (uint64_t)v6;
                        if (v4->f0x0_64 == (uint64_t)a1) {
                            v10 = v4;
                        } else {
                            v11 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                            v10 = v11->f0x10_64 != (uint64_t)a1 ? v11 : (void *)v11 + 16;
                        }
                        v10->f0x0_64 = (uint64_t)v8;
                        v8->f0x10_64 = (uint64_t)a1;
                        a1->f0x8_64 = (uint64_t)v8;
                        v6 = (struct s_145f0c0b0_0 *)v8->f0x8_64;
                        a3 = a1;
                        a1 = v8;
                    }
                    a1->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    v12 = (struct s_145f0c0b0_0 *)v6->f0x10_64;
                    v13 = (struct s_145f0c0b0_0 *)v12->f0x0_64;
                    v6->f0x10_64 = (uint64_t)v13;
                    if (v13->f0x19_8 == 0) {
                        v13->f0x8_64 = (uint64_t)v6;
                    }
                    v14 = (struct s_145f0c0b0_0 *)v6->f0x8_64;
                    v12->f0x8_64 = (uint64_t)v14;
                    if (v4->f0x0_64 == (uint64_t)v6) {
                        v15 = v4;
                    } else {
                        v15 = (void *)v14 + ((uint32_t)(v14->f0x0_64 != (uint64_t)v6) << 4);
                    }
                    v15->f0x0_64 = (uint64_t)v12;
                    v12->f0x0_64 = (uint64_t)v6;
                    v6->f0x8_64 = (uint64_t)v12;
                }
            } else {
                v16 = v6->f0x10_64 + 24;
                if (__builtin_expect(!!(*(uint8_t *)v16 != 0), 1)) {
                    v17 = (struct s_145f0c0b0_0 *)a1->f0x10_64;
                    if (__builtin_expect(!!(a3 == v17), 0)) {
                        v18 = (struct s_145f0c0b0_0 *)v17->f0x0_64;
                        a1->f0x10_64 = (uint64_t)v18;
                        if (v18->f0x19_8 == 0) {
                            v18->f0x8_64 = (uint64_t)a1;
                            v6 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                        }
                        v17->f0x8_64 = (uint64_t)v6;
                        if (v4->f0x0_64 == (uint64_t)a1) {
                            v19 = v4;
                        } else {
                            v20 = (struct s_145f0c0b0_0 *)a1->f0x8_64;
                            v19 = (void *)v20 + ((uint32_t)(v20->f0x0_64 != (uint64_t)a1) << 4);
                        }
                        v19->f0x0_64 = (uint64_t)v17;
                        v17->f0x0_64 = (uint64_t)a1;
                        a1->f0x8_64 = (uint64_t)v17;
                        v6 = (struct s_145f0c0b0_0 *)v17->f0x8_64;
                        v7 = (struct s_145f0c0b0_0 *)v6->f0x0_64;
                        a3 = a1;
                        a1 = v17;
                    }
                    a1->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    v21 = (struct s_145f0c0b0_0 *)v7->f0x10_64;
                    v6->f0x0_64 = (uint64_t)v21;
                    if (__builtin_expect(!!(v21->f0x19_8 == 0), 0)) {
                        v21->f0x8_64 = (uint64_t)v6;
                    }
                    v22 = (struct s_145f0c0b0_0 *)v6->f0x8_64;
                    v7->f0x8_64 = (uint64_t)v22;
                    if (__builtin_expect(!!(v4->f0x0_64 == (uint64_t)v6), 1)) {
                        v23 = v4;
                    } else {
                        v23 = v22->f0x10_64 != (uint64_t)v6 ? v22 : (void *)v22 + 16;
                    }
                    v23->f0x0_64 = (uint64_t)v7;
                    v7->f0x10_64 = (uint64_t)v6;
                    v6->f0x8_64 = (uint64_t)v7;
                } else {
                    *(uint8_t *)v5 = 1;
                    *(uint8_t *)v16 = 1;
                    v6->f0x18_8 = 0;
                    a3 = v6;
                }
            }
            a1 = (struct s_145f0c0b0_0 *)a3->f0x8_64;
            if (a1->f0x18_8 != 0) break;
            v5 = (void *)a1 + 24;
        }
        a3 = *(ptr_u *)(v1 + 8);
    }
    a3->f0x18_8 = 1;
    return;
}
