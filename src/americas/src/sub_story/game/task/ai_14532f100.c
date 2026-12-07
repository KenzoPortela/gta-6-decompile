#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void sub_14532f100(void *a1, void *a2)
{
    struct s_14532f100_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a1 = (uint16_t)v2 | (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2)) & 0xfffe0000) | 0x8000;
    return;
}
