#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408062e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d6a30.h"

uint64_t class_146488030::vf14(uint64_t a2, void *a3)
{
    struct s_1408062e0_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v12, v13, v14, v16;
    bool v5, v15;
    void *v7, *v9, *v17;
    struct class_146480a10 *v8;
    struct s_1408062e0_32 *v11;

    if (a3 != NULL) {
        if ((uint8_t)VCALL(a3, 0)(a3, 0x299c2d7b)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = v1->f0x20_64;
                v5 = v2 == v4;
                v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
                if (v2 != v4) {
                    v2 = v5 ? v2 : v4;
                } else {
                    break;
                }
            }
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146480a10 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = (uint8_t)VCALL(a3, 0)(a3, 0x299c2d7b)   != 0 ? a3 : NULL;
            v10 = (uint64_t)v8;
            ((struct class_146480a10 *)(v8))->ctor(this, a2, v9);
            return v10;
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) {
            __trap("bp");
        }
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 != v14) {
            v12 = v15 ? v12 : v14;
        } else {
            break;
        }
    }
    v11->f0x10_32 = v11->f0x10_32 + 1;
    v16 = v11->f0x28_64 + v13;
    *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
    v17 = (void *)v11->f0x0_64;
    if (v17 == NULL) {
        __trap("bp");
    }
    v8 = ((struct class_146480a10 *)(((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12));
    if (v11->f0x18_64 != 0) {
        sub_14004c030(v11, v8);
    }
    v9 = NULL;
    v10 = (uint64_t)v8;
    ((struct class_146480a10 *)(v8))->ctor(this, a2, v9);
    return v10;
}
