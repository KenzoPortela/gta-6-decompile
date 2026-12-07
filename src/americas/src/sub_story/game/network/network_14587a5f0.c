#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a5f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/scene/scene_143efdac0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_14587a5f0(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, "meta", sub_14587a630(a3), a3);
}

struct class_14659e650 *sub_14587a630(void *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_146c6fa28;
    }
    return VCALL(a1, 3)(a1);
}
