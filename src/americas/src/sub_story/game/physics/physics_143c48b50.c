#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c48b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"

void sub_143c48b50(struct s_143c48b50_0 *a1, void *a2, uint32_t a3)
{
    struct s_143c48b50_32 *v1;
    uint32_t v2;

    a1->f0x10_8 = (a1->f0x10_8 & 0xf8) + 1;
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x8_32 = a3;
    return;
}
