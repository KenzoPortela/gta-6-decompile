#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14447b520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/scene/scene_1412cb0f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_14447b520(void *a1, struct s_14447b520_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_14[4];

    if (a3 == 0) {
        sub_144f61e80(local_14);
    }
    v1 = a2->f0x10_64;
    v2 = ((uint32_t)v1 & 3) != 1 ? v1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    sub_1412cb120(*(uint32_u *)(v2 + 24), a1, *(uint16_u *)(v2 + 112)); return;
}
