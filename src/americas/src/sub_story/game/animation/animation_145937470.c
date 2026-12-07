#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145937470.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/task/ai_143bb72d0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145937470(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_1459374a0(a3);
    sub_1459374d0(a1, a2, a3); return;
}

void sub_1459374a0(uint64_t a1)
{
    sub_1411b37f0(sub_1459374c0(), a1); return;
}

struct class_14659e650 *sub_1459374c0(void)
{
    return *(ptr_u *)&g_146c24170;
}

void sub_1459374d0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_1459374c0(), a3);
    return;
}
