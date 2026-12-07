#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591ae20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_1453e4520.h"

void sub_14591ae20(struct s_144079490_0 *a1, void *a2)
{
    sub_14591ae50();
    sub_14591ae80(a1, a2); return;
}

void sub_14591ae50(void)
{
    sub_1411b37f0(sub_14591ae70(), &g_1476b4c18); return;
}

struct class_14659e650 *sub_14591ae70(void)
{
    return *(ptr_u *)&g_1468bebd8;
}

void sub_14591ae80(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_14591ae70(), &g_1476b4c18);
    return;
}
