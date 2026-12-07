#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd6d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f30.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/audio/audio_14545bfa0.h"

void sub_1458fd6d0(struct s_144079490_0 *a1)
{
    sub_1458fd6f0();
    sub_1458fd720(a1); return;
}

void sub_1458fd6f0(void)
{
    sub_1411b37f0(sub_1458fd710(), &g_14849adf0); return;
}

struct class_14659e650 *sub_1458fd710(void)
{
    return *(ptr_u *)&g_146add0b0;
}

void sub_1458fd720(struct s_144079490_0 *a1)
{
    sub_141795170(a1, &g_148420bb5, &g_14678d1bb, sub_1458fd710(), &g_14849adf0);
    return;
}
