#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bdd60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_14142fc80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

uint64_t class_1465cf370::vf4(struct s_1407133b0_0 *a2)
{
    void *v1, *v4, *v7;
    struct s_1420bdd60_32 *v2;
    uint32_t v3;
    struct s_1420bdd60_33 *v5;
    struct s_1420bdd60_34 *v6;
    uint64_t v8;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v3 = this->f0x10_32;
    v4 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420bdd60_33 *)sub_144f96a30(a2->f0x80_64);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420bdd60_34 *)v5->f0x18_64;
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x20ce4c48, v3)   != 0) {
            v7 = (void *)sub_145f06840(v6->f0x2c_32, ((void *)(v6->f0x30_64)));
            if (v7 != NULL) {
                v8 = VCALL(v4, 23)(v4);
                return VCALL(v7, 23)(v7, (uint32_t)v8);
            }
        }
    }
    return 0;
}
