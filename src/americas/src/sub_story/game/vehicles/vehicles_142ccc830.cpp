#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc830.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

struct class_146404bd0 *class_1463631e0__vf20(uint64_t a1, struct s_142ccc830_1 *a2)
{
    struct s_142ccc830_32 *v1;
    void *v2, *v10, *v12;
    uint64_t v3, v4, v5, v6, v9, v13;
    bool v7;
    uint32_t v8;
    struct class_146404bd0 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (void *)(a2->f0x108_64 + 64);
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146404bd0 *)(((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146404bd0 *)(v11))->ctor(((struct s_1401013c0_1 *)(v2)), -1.0f, 0xffffffff);
            sub_140d16ee0(v11, 0);
            v12 = ((char *)((void *)v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if ((~v13 & 0x401000000) != 0) {
                *(uint64_u *)v12 = v13 | 0x401000000;
            }
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
