#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a650e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_142a21090.h"
#include "americas/src/sub_story/game/network/network_142a46ad0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a650e0(struct s_145a650e0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bc7130;
    sub_145a65130(*(uint64_u *)&g_14abcd240, *(int8_t *)&g_147bc713f < 0 ? (uint64_t)&g_147bc7130 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), (void *)a1 + 64);
    a1->f0x9_8 = 1;
    return;
}

void sub_145a65130(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_141795170(a1, a2, "zmt", sub_145a65170(), a3);
    return;
}

struct class_14659e650 *sub_145a65170(void)
{
    return *(ptr_u *)&g_146971d58;
}
