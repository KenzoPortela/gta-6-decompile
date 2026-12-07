#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1452185d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14036cfa0.h"

void sub_1452185d0(struct s_1452185d0_0 *a1)
{
    uint32_t v1, v6, v7, v13, v15;
    void *v2, *v8, *v11;
    uint64_t v3, v4, v9, v10;
    struct s_1452185d0_34 *v5;
    struct s_1452185d0_32 *v12;
    struct s_1452185d0_33 *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v6 == 1), 0)) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v7 = a1->f0x34_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x38_64;
        v9 = (uint64_t)v7 << 5;
        v10 = 0;
        for (;;) {
            v11 = v8 + v10;
            v12 = *(ptr_u *)(v11 + 16);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v14 = *(ptr_u *)(v11 + 8);
            if (v14 != NULL) {
                v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v10 = v10 + 32;
            if (v9 == v10) break;
        }
    }
    a1->f0x34_32 = 0;
    a1->f0x40_16 = 1;
    a1->f0x42_8 = 0;
    return;
}
