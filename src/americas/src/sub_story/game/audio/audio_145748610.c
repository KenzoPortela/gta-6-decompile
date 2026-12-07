#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145748610(struct class_1466beb80 *a1)
{
    sub_144ecf9d0(a1);
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 >= a1->f0x318_32), 0)) {
        sub_14546c910(a1, (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
    }
    sub_144ecf9b0(); return;
}
