#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d960.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void sub_14571d960(struct s_14571d960_0 *a1, struct s_14571d960_1 *a2, uint32_t a3, struct s_14571d960_1 *a4)
{
    void *v1, *v2, *v3, *v5;
    struct s_14571d960_1 *v4, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23;
    uint64_t v8;

    a1->f0x8_64 = a1->f0x8_64 + 1;
    v1 = (void *)a1->f0x0_64;
    a4->f0x8_64 = (uint64_t)a2;
    if (v1 == a2) {
        *(ptr_u *)v1 = a4;
        *(ptr_u *)(v1 + 8) = a4;
        *(ptr_u *)(v1 + 16) = a4;
    } else {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            a2->f0x0_64 = (uint64_t)a4;
            if (*(uint64_u *)v1 == (uint64_t)a2) {
                v2 = v1;
                *(ptr_u *)v2 = a4;
            }
        } else {
            a2->f0x10_64 = (uint64_t)a4;
            v3 = v1 + 16;
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                *(ptr_u *)v3 = a4;
            }
        }
        if (a2->f0x18_8 != 0) {
            a4 = *(ptr_u *)(v1 + 8);
            a4->f0x18_8 = 1;
            return;
        }
        v4 = v1 + 8;
        v5 = (void *)a2 + 24;
        for (;;) {
            v6 = (struct s_14571d960_1 *)a2->f0x8_64;
            v7 = (struct s_14571d960_1 *)v6->f0x0_64;
            if (a2 == v7) {
                v8 = v6->f0x10_64 + 24;
                if (*(uint8_t *)v8 == 0) {
                    *(uint8_t *)v5 = 1;
                    *(uint8_t *)v8 = 1;
                    v6->f0x18_8 = 0;
                    a4 = v6;
                } else {
                    v9 = (struct s_14571d960_1 *)a2->f0x10_64;
                    if (a4 == v9) {
                        v10 = (struct s_14571d960_1 *)v9->f0x0_64;
                        a2->f0x10_64 = (uint64_t)v10;
                        if (v10->f0x19_8 == 0) {
                            v6 = (struct s_14571d960_1 *)a2->f0x8_64;
                            v10->f0x8_64 = (uint64_t)a2;
                        }
                        v9->f0x8_64 = (uint64_t)v6;
                        if (v4->f0x0_64 == (uint64_t)a2) {
                            v11 = v4;
                        } else {
                            v12 = (struct s_14571d960_1 *)a2->f0x8_64;
                            v11 = (void *)v12 + ((uint32_t)(v12->f0x0_64 != (uint64_t)a2) << 4);
                        }
                        v11->f0x0_64 = (uint64_t)v9;
                        v9->f0x0_64 = (uint64_t)a2;
                        a2->f0x8_64 = (uint64_t)v9;
                        v6 = (struct s_14571d960_1 *)v9->f0x8_64;
                        v7 = (struct s_14571d960_1 *)v6->f0x0_64;
                        a4 = a2;
                        a2 = v9;
                    }
                    a2->f0x18_8 = 1;
                    v6->f0x18_8 = 0;
                    v13 = (struct s_14571d960_1 *)v7->f0x10_64;
                    v6->f0x0_64 = (uint64_t)v13;
                    if (v13->f0x19_8 == 0) {
                        v13->f0x8_64 = (uint64_t)v6;
                    }
                    v14 = (struct s_14571d960_1 *)v6->f0x8_64;
                    v7->f0x8_64 = (uint64_t)v14;
                    if (v4->f0x0_64 == (uint64_t)v6) {
                        v15 = v4;
                    } else {
                        v15 = v14->f0x10_64 != (uint64_t)v6 ? v14 : (void *)v14 + 16;
                    }
                    v15->f0x0_64 = (uint64_t)v7;
                    v7->f0x10_64 = (uint64_t)v6;
                    v6->f0x8_64 = (uint64_t)v7;
                }
            } else if (v7->f0x18_8 == 0) {
                *(uint8_t *)v5 = 1;
                v7->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                a4 = v6;
            } else {
                v16 = (struct s_14571d960_1 *)a2->f0x0_64;
                if (a4 == v16) {
                    v17 = (struct s_14571d960_1 *)v16->f0x10_64;
                    a2->f0x0_64 = (uint64_t)v17;
                    if (v17->f0x19_8 == 0) {
                        v17->f0x8_64 = (uint64_t)a2;
                        v6 = (struct s_14571d960_1 *)a2->f0x8_64;
                    }
                    v16->f0x8_64 = (uint64_t)v6;
                    if (v4->f0x0_64 == (uint64_t)a2) {
                        v18 = v4;
                    } else {
                        v19 = (struct s_14571d960_1 *)a2->f0x8_64;
                        v18 = v19->f0x10_64 != (uint64_t)a2 ? v19 : (void *)v19 + 16;
                    }
                    v18->f0x0_64 = (uint64_t)v16;
                    v16->f0x10_64 = (uint64_t)a2;
                    a2->f0x8_64 = (uint64_t)v16;
                    v6 = (struct s_14571d960_1 *)v16->f0x8_64;
                    a4 = a2;
                    a2 = v16;
                }
                a2->f0x18_8 = 1;
                v6->f0x18_8 = 0;
                v20 = (struct s_14571d960_1 *)v6->f0x10_64;
                v21 = (struct s_14571d960_1 *)v20->f0x0_64;
                v6->f0x10_64 = (uint64_t)v21;
                if (v21->f0x19_8 == 0) {
                    v21->f0x8_64 = (uint64_t)v6;
                }
                v22 = (struct s_14571d960_1 *)v6->f0x8_64;
                v20->f0x8_64 = (uint64_t)v22;
                if (v4->f0x0_64 == (uint64_t)v6) {
                    v23 = v4;
                } else {
                    v23 = (void *)v22 + ((uint32_t)(v22->f0x0_64 != (uint64_t)v6) << 4);
                }
                v23->f0x0_64 = (uint64_t)v20;
                v20->f0x0_64 = (uint64_t)v6;
                v6->f0x8_64 = (uint64_t)v20;
            }
            a2 = (struct s_14571d960_1 *)a4->f0x8_64;
            if (a2->f0x18_8 != 0) break;
            v5 = (void *)a2 + 24;
        }
        a4 = *(ptr_u *)(v1 + 8);
    }
    a4->f0x18_8 = 1;
    return;
}
