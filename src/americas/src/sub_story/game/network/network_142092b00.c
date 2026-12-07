#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142092b00.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"

void sub_142092b00(struct s_142092b00_0 *a1)
{
    uint64_t v1;

    if (a1->f0x6fc_16 == 0xffff || (a1->f0x6a0_8 & 4) != 0) {
        return;
    }
    v1 = sub_1401dfaf0(a1->f0x8_64);
    sub_1407a9770(*(uint64_u *)&g_14a9ec940, (void *)a1 + 1788, 0xffffffff, (uint32_t)v1); return;
}
