#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14433d1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_141b6fca0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c7150::vf4(struct s_1400016d0_33 *a2)
{
    struct s_14433d1f0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    uint32_t local_2c;

    v1 = (struct s_14433d1f0_32 *)sub_144fa1050(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    ((void (*)(FD_ANYARGS))sub_1451ce040)(v1->f0x8_64,   &v2);
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
        local_2c = 0;
        if ((uint8_t)sub_14027f120(v4, 0x33ada83c9, &local_2c) != 0) {
            v2 = local_2c;
        }
    }
    v1 = (struct s_14433d1f0_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xaf65ca97, v2, a2, 0);
    return (uint64_t)v1;
}
