#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/peds/peds_140a34da0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_140a34c60(struct class_14665cbc0 *a1, void *a2)
{
    struct s_140a34c60_32 *v1;
    struct s_140754ea0_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140a34c60_33 *v5;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_140a34c60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = (struct s_140754ea0_0 *)sub_140a34d00(a1->f0x130_64, a1->f0x180_32, v1);
    *(ptr_u *)a2 = v2;
    if ((int8_t)a1->f0x130_8 >= 0) {
        if ((uint8_t)sub_140754ea0(v2) == 0) {
            return 0;
        }
    }
    v3 = sub_140a34da0(v1, 0);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_140a34c60_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v5 != NULL && (v5->f0x14_32 & 0x8000800) != 0) {
        return v4;
    }
    return 0;
}
