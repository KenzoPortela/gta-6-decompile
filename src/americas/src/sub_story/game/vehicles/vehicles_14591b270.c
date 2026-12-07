#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b270.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95460.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_14591b270(struct s_144079490_0 *a1, void *a2)
{
    sub_14591b2a0();
    return sub_14591b2d0(a1, a2);
}

void sub_14591b2a0(void)
{
    sub_1411b37f0(sub_14591b2c0(), &g_1476b3964); return;
}

struct class_14659e650 *sub_14591b2c0(void)
{
    return *(ptr_u *)&g_146948390;
}

int32_t sub_14591b2d0(struct s_144079490_0 *a1, void *a2)
{
    return sub_141795170(a1, a2, &g_14678d1bb, sub_14591b2c0(), &g_1476b3964);
}
