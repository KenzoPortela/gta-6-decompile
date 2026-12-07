#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143737360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int32_t class_1464edb50__vf6(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143737360_32 *v1;
    struct s_143737360_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143737360_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_38 = 0;
                ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v11))->ctor(2, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
                *(ptr_u *)a3 = v11;
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
