#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425543b0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553de0.h"
#include "americas/src/sub_story/game/physics/physics_142c85f10.h"

void sub_1425543b0(struct s_1425543b0_0 *a1)
{
    if ((uint8_t)sub_142c85f10(sub_142525bc0(a1->f0x20_64), 0) == 0) {
        return;
    }
    sub_1425543f0(a1);
    sub_142554410(a1); return;
}

void sub_1425543f0(struct s_1425543f0_0 *a1)
{
    a1->f0xa4_32 = (uint32_t)sub_142553de0(a1);
    return;
}

void sub_142554410(struct s_142554410_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if (sub_142535c00(a1) != 0) {
        sub_142535c60(a1, &local_28);
        *(uint128_t *)((void *)a1 + 176) = local_28;
    }
    ((void (*)(FD_ANYARGS))sub_142535450)(a1, 0, 0,   &v1);
    a1->f0xc0_32 = v1;
    return;
}
