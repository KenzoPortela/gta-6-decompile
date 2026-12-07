#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3d330.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

struct class_14670be20 *sub_143c3d330(uint64_t a1, void *a2)
{
    struct class_14670be20 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_14670be20;
    *(uint128_u *)((void *)v1 + 32) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
