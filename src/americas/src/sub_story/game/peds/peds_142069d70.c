#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069d70.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_1453123c0.h"

void sub_142069d70(struct s_142069d70_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 99;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    sub_1453123d0(a1); return;
}
