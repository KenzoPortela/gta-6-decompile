#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408062e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"

uint64_t class_146488030::vf14(uint64_t a2, void *a3)
{
    struct s_1408062e0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v14, v15, v16, v17, v20;
    bool v6, v18;
    uint32_t v7, v19;
    void *v9, *v11, *v21;
    struct class_146480a10 *v10;
    struct s_1408062e0_32 *v13;

    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x299c2d7b)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146480a10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x299c2d7b)   != 0 ? a3 : NULL;
            v12 = (uint64_t)v10;
            ((struct class_146480a10 *)(v10))->ctor(this, a2, v11);
            return v12;
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) {
            __trap("bp");
        }
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 != v17) {
            v14 = v18 ? v14 : v17;
        } else {
            break;
        }
    }
    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
    v20 = v13->f0x28_64 + v15;
    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
    v21 = (void *)v13->f0x0_64;
    if (v21 == NULL) {
        __trap("bp");
    }
    v10 = ((struct class_146480a10 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
    if (v13->f0x18_64 != 0) {
        sub_14004c030(v13, v10);
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_146480a10 *)(v10))->ctor(this, a2, v11);
    return v12;
}
