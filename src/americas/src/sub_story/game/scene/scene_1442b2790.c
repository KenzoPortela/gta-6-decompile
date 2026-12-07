#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b2790.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

uint64_t class_1465d8e10__vf1(uint64_t a1, struct s_1442b2790_1 *a2)
{
    struct s_1442b2790_32 *v1;
    struct s_1442b2790_33 *v2;

    v1 = (struct s_1442b2790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442b2790_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442b2790_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v1 = (struct s_1442b2790_32 *)VCALL(v2, 0)(v2, 0x299c2d7b);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1442b2790_32 *)sub_145f06840(v2->f0x2c_32, v2->f0x30_64);
            if (v1 != NULL) {
                return VCALL(v1, 16)(v1, 1);
            }
        }
    }
    return (uint64_t)v1;
}
