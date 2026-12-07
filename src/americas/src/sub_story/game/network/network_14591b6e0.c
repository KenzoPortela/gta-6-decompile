#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14591b6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/scene/scene_143ceca60.h"
#include "americas/src/sub_story/game/scene/scene_143cefb80.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_14591b6e0(struct s_144079490_0 *a1, void *a2)
{
    sub_14591b710();
    sub_14591b740(a1, a2); return;
}

void sub_14591b710(void)
{
    sub_1411b37f0(sub_14591b730(), &g_1492e07a8); return;
}

struct class_14659e650 *sub_14591b730(void)
{
    return *(ptr_u *)&g_146c2ea68;
}

void sub_14591b740(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_14591b730(), &g_1492e07a8);
    return;
}
