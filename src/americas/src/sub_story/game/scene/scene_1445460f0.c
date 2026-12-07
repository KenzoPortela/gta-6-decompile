#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1445460f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140165b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

uint64_t sub_1445460f0(struct s_1445460f0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0x4e20;
    sub_144546160(sub_140007d70(a1->f0x40_64), &local_1c, &local_20);
    sub_144e63040(a3, local_1c);
    v1 = sub_1450224d0(a3);
    v2 = local_20;
    return sub_145020b00(a3, v2 >= (uint32_t)v1 ? (uint32_t)v1 : v2);
}

void sub_144546160(struct s_144ebf1a0_0 *a1, void *a2, void *a3)
{
    sub_140165b70(sub_144ebf1a0(a1, 1), a2, a3); return;
}
