#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c6ac0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_1415a2a10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_1433c6ac0(struct class_1463fc300 *a1)
{
    uint8_t local_28[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(local_28)));
    if ((uint8_t)sub_1415a2a10(0, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_28) == 0) {
        sub_140e282f0(a1, 3);
    } else if (a1->f0xd4_f32 > *(float_u *)&g_149dc5cfc) {
        sub_140e35c00(a1);
    }
    sub_144ecf9b0(); return;
}
