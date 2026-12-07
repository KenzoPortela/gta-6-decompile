#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"

void sub_1400c3e00(struct s_1400c3e00_0 *a1, int32_t a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v9, *v14;
    uint64_t v2, v3, v6, v12, v13, v15;
    struct s_1400c3e00_32 *v10;
    uint32_t v11, v17;
    struct s_1400c3e00_33 *v16;

    v1 = (void *)VCALL(a1, 7)(a1);
    v2 = VCALL(a1, 5)(a1);
    v3 = a2;
    v4 = (void *)(v2 + (v3 << 3));
    if (__builtin_expect(!!(v4 != v1), 0)) {
        v5 = (void *)a1->f0x38_64;
        v6 = a1->f0x34_32;
        v7 = v5 + (v6 << 3);
        if (v7 != v1) {
            v8 = v4;
            v9 = v1;
            do {
                v10 = *(ptr_u *)v8;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
                if (v10 == NULL) goto continue_b8;
                v11 = atomic_add32((uint64_t)&v10->f0x18_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            continue_b8:
                v9 = v9 + 8;
                v8 = v8 + 8;
            } while (v9 != v7);
            v5 = (void *)a1->f0x38_64;
            v6 = a1->f0x34_32;
        }
        v12 = (uint64_t)v1 - (uint64_t)v4;
        v13 = (v12 >> 3) & 0xffffffff;
        if (v13 != 0) {
            v14 = v5 + (v6 << 3);
            v15 = -(v13 << 3);
            do {
                v16 = *(ptr_u *)(v14 + v15);
                if (v16 == NULL) goto continue_b15;
                v17 = atomic_add32((uint64_t)&v16->f0x18_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            continue_b15:
                v15 = v15 + 8;
            } while (v15 != 0);
            v6 = a1->f0x34_32;
        }
        a1->f0x34_32 = (uint32_t)v6 - (uint32_t)(v12 >> 3);
    }
    if (__builtin_expect(!!(v3 != a1->f0x84_32), 0)) {
        a1->f0x84_32 = a2;
    }
    return;
}
