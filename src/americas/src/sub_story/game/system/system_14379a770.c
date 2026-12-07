#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379a770.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t class_14650b940__vf5(uint64_t a1, struct s_14379a770_1 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_14534c8f0(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8));
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
        v4 = sub_142b828a0(v3);
        v2 = 2 - (uint8_t)v4;
    }
    return v2;
}
