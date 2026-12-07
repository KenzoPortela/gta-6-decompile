#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eacec0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"

void sub_144eacec0(void *a1)
{
    sub_144eaced0(a1 + 3672); return;
}

void sub_144eaced0(struct s_144eaced0_0 *a1)
{
    a1->f0x0_64 = a1->f0x0_64 & *(uint64_u *)&g_14760e760;
    a1->f0x8_64 = a1->f0x8_64 & *(uint64_u *)&g_14760e768;
    a1->f0x10_64 = a1->f0x10_64 & *(uint64_u *)&g_14760e770;
    return;
}
