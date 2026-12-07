#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14595ff60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f80.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_14595ff60(struct s_144079490_0 *a1)
{
    sub_14595ff80();
    sub_14595ffb0(a1); return;
}

void sub_14595ff80(void)
{
    sub_1411b37f0(sub_14595ffa0(), &g_148420e20); return;
}

struct class_14659e650 *sub_14595ffa0(void)
{
    return *(ptr_u *)&g_146adc0d8;
}

void sub_14595ffb0(struct s_144079490_0 *a1)
{
    sub_141795170(a1, &g_148420bfb, &g_14678d1bb, sub_14595ffa0(), &g_148420e20);
    return;
}
