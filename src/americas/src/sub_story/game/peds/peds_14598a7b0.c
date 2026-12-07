#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_14598a7b0(struct s_144079490_0 *a1, void *a2, struct class_146202f88 *a3)
{
    return sub_141795170(a1, a2, 0, sub_14598a7f0(a3), a3);
}

struct class_14659e650 *sub_14598a7f0(struct class_146202f88 *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_1468b9188;
    }
    return a1->vt->vf1(a1);
}
