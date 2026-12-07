#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e57e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_1459e57e0(struct s_144079490_0 *a1, void *a2)
{
    sub_1459e5810();
    sub_1459e5840(a1, a2); return;
}

void sub_1459e5810(void)
{
    sub_1411b37f0(sub_1459e5830(), &g_148405620); return;
}

struct class_14659e650 *sub_1459e5830(void)
{
    return *(ptr_u *)&g_146adb060;
}

void sub_1459e5840(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_1459e5830(), &g_148405620);
    return;
}
