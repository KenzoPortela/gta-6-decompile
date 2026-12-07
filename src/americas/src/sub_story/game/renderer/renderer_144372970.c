#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372970.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144372970(struct s_144372970_0 *a1, struct s_144372970_1 *a2)
{
    struct s_144372970_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144372970_1 *)a1->f0x70_64;
    if (v1 == a2) {
        a2 = v1;
    } else {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v1 = (struct s_144372970_1 *)a1->f0x70_64;
        }
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
        }
        a1->f0x70_64 = (uint64_t)a2;
    }
    sub_1443729d0(a2, a1); return;
}

void sub_1443729d0(struct s_1443729d0_0 *a1, struct s_1443729d0_1 *a2)
{
    uint32_t v1, v4, v5, v13, v17, v18;
    uint64_t v2, v3, v7, v8, v11, v14, v15;
    void *v6, *v9, *v10;
    struct s_1443729d0_33 *v12;
    struct s_1443729d0_32 *v16;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 != a1->f0x78_32), 1)) {
        v2 = v1;
        v3 = a1->f0x80_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x7c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x80_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == NULL) goto continue_b22;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v13 == 1), 0)) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b22:
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v14 = a1->f0x80_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x80_64 = v3;
        a1->f0x78_32 = v4;
        v2 = a1->f0x7c_32;
    }
    a1->f0x7c_32 = v2 + 1;
    v15 = (uint32_t)v2;
    if (v3 == 0) {
        v16 = *(ptr_u *)(v3 + (v15 << 3));
    } else {
        *(uint64_u *)(v3 + (v15 << 3)) = 0;
        v16 = NULL;
    }
    if ((void *)v16 == a2) {
        return;
    }
    if (a2 != NULL) {
        v17 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v16 = *(ptr_u *)(v3 + (v15 << 3));
    }
    if (v16 != NULL) {
        v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    *(ptr_u *)(v3 + (v15 << 3)) = a2;
    return;
}
