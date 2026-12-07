#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e5410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1407ca350.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/audio/audio_143815550.h"

void sub_1437e5410(struct s_1437e5410_0 *a1, uint64_t a2)
{
    a1->f0x80_64 = a2;
    a1->f0x58_64 = (uint64_t)sub_140004380;
    a1->f0x60_64 = (uint64_t)sub_1407ca350;
    a1->f0x68_64 = (uint64_t)sub_140d475f0;
    a1->f0x70_64 = (uint64_t)sub_1411e1d70;
    a1->f0x78_64 = (uint64_t)sub_143815550;
    return;
}
