#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459bc680.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_1459bc680(struct s_144079490_0 *a1, void *a2)
{
    sub_1459bc6b0();
    sub_1459bc6e0(a1, a2); return;
}

void sub_1459bc6b0(void)
{
    sub_1411b37f0(sub_1459bc6d0(), &g_148405ea8); return;
}

struct class_14659e650 *sub_1459bc6d0(void)
{
    return *(ptr_u *)&g_146adb398;
}

void sub_1459bc6e0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_1459bc6d0(), &g_148405ea8);
    return;
}
