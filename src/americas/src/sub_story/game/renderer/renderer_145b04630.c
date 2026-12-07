#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04630.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/renderer/renderer_141d482a0.h"
#include "americas/src/sub_story/game/scene/scene_143f17cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33760.h"

void sub_145b04630(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab130 == 0) {
        sub_141d482a0();
    }
    if (*(uint64_u *)&g_14994c5c0 == 0) {
        sub_145b04670(&local_18);
        *(uint128_u *)&g_14994c5b8 = local_18;
    }
    return;
}

void sub_145b04670(struct s_145b04670_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994c280;
    a1->f0x8_64 = (uint64_t)sub_143f33760;
    return;
}
