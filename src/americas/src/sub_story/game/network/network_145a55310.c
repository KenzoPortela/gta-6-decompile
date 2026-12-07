#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/peds/peds_1424a4770.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a55310(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_145a55350(), &g_147612c88);
    return;
}

struct class_14659e650 *sub_145a55350(void)
{
    return *(ptr_u *)&g_146897fa8;
}
