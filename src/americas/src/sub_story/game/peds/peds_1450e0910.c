#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"

uint64_t sub_1450e0910(struct s_1450e0910_0 *a1)
{
    uint64_t v1;
    struct s_1450e0910_32 *v2;
    uint32_t v3;

    v1 = sub_1450e0950(a1);
    v2 = (struct s_1450e0910_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x228_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v1 = VCALL(v2, 0)(v2, 1);
        }
        a1->f0x50_64 = 0;
    }
    return v1;
}

int32_t sub_1450e0950(struct s_1450e0950_0 *a1)
{
    struct s_1450e0950_32 *v1;
    uint32_t v2, v8, v13;
    int32_t v3, v9, v10;
    void *v4, *v11;
    uint64_t v5, v14;
    struct s_1450e0950_33 *v6;
    struct s_1450e0950_35 *v7;
    int64_t v12;
    struct s_1450e0950_34 *v15, *v16;

    v1 = (struct s_1450e0950_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x40_64 = 0;
    }
    v3 = a1->f0x30_32;
    if (__builtin_expect(!!(v3 > 0), 0)) {
        v4 = (void *)a1->f0x28_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != NULL) {
                for (;;) {
                    v7 = (struct s_1450e0950_35 *)v6->f0x8_64;
                    if (v7 != NULL) {
                        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v7, 0)(v7, 1);
                        }
                    }
                    v9 = a1->f0x30_32;
                    v6 = (struct s_1450e0950_33 *)v6->f0x10_64;
                    if (v6 == NULL) {
                        v10 = v5 + 1;
                        if (v10 < v9) {
                            v11 = (void *)a1->f0x28_64;
                            v12 = (int64_t)v10 + 1;
                            for (;;) {
                                v6 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                                if (v6 != NULL) break;
                                if (v12 < v9) {
                                    v12 = v12 + 1;
                                } else {
                                    break;
                                }
                            }
                            v5 = v12 - 1;
                        }
                    }
                    if (__builtin_expect(!!(v6 == NULL), 1)) {
                        v13 = v9;
                        goto break_b2;
                    }
                }
            }
            v5 = v5 + 1;
            if (__builtin_expect(!!((uint32_t)v3 == v5), 1)) {
                v13 = v3;
                break;
            }
        }
    } else {
        v13 = v3;
    }
break_b2:
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(a1->f0x28_64 + (v14 << 3));
            if (v15 != NULL) {
                do {
                    v16 = (struct s_1450e0950_34 *)v15->f0x10_64;
                    sub_140018ce0(v15);
                    v15 = v16;
                } while (v15 != NULL);
                v13 = a1->f0x30_32;
            }
            v14 = v14 + 1;
            if (v14 >= v13) break;
        }
    }
    sub_140018ce0(a1->f0x28_64);
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    return 0;
}
