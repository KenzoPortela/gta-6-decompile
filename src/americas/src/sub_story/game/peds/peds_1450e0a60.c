#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0a60.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"

void sub_1450e0a60(struct s_1450e0a60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    int32_t v2, v6, v7;
    void *v3, *v8;
    uint64_t v4, v10;
    struct s_1450e0a60_33 *v5;
    int64_t v9;
    struct s_1450e0a60_32 *v11, *v12;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = a1->f0x18_32;
    } else {
        v2 = a1->f0x18_32;
        if (v2 > 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 != NULL) {
                    for (;;) {
                        sub_14020f2e0((void *)v5 + 8);
                        v6 = a1->f0x18_32;
                        v5 = (struct s_1450e0a60_33 *)v5->f0x20_64;
                        if (v5 == NULL) {
                            v7 = v4 + 1;
                            if (v7 < v6) {
                                v8 = (void *)a1->f0x10_64;
                                v9 = (int64_t)v7 + 1;
                                for (;;) {
                                    v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                                    if (v5 != NULL) break;
                                    if (v9 < v6) {
                                        v9 = v9 + 1;
                                    } else {
                                        break;
                                    }
                                }
                                v4 = v9 - 1;
                            }
                        }
                        if (__builtin_expect(!!(v5 == NULL), 1)) {
                            v1 = v6;
                            goto break_b2;
                        }
                    }
                }
                v4 = v4 + 1;
                if (__builtin_expect(!!((uint32_t)v2 == v4), 1)) {
                    v1 = v2;
                    break;
                }
            }
        } else {
            v1 = v2;
        }
    }
break_b2:
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(a1->f0x10_64 + (v10 << 3));
            if (v11 != NULL) {
                do {
                    v12 = (struct s_1450e0a60_32 *)v11->f0x20_64;
                    sub_14020f2b0((void *)v11 + 8);
                    sub_140018ce0(v11);
                    v11 = v12;
                } while (v11 != NULL);
                v1 = a1->f0x18_32;
            }
            v10 = v10 + 1;
            if (v10 >= v1) break;
        }
    }
    sub_140018ce0(a1->f0x10_64);
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    return;
}
