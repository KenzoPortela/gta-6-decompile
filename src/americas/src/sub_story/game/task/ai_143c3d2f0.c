#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3d2f0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670be20 *sub_143c3d2f0(uint64_t a1)
{
    struct class_14670be20 *v1;

    v1 = (struct class_14670be20 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_14670be20;
    *(uint128_u *)((void *)v1 + 32) = 0;
    return v1;
}
