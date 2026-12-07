#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fdd40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112290.h"
#include "americas/src/sub_story/game/peds/peds_1441122f0.h"
#include "americas/src/sub_story/game/peds/peds_144112300.h"
#include "americas/src/sub_story/game/peds/peds_144112310.h"
#include "americas/src/sub_story/game/audio/audio_145593380.h"
#include "americas/src/sub_story/game/task/ai_1457f0000.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fdd40(struct class_1465a8b10 *a1)
{
    struct s_1440fdd40_33 *v1;

    v1 = (struct s_1440fdd40_33 *)sub_1457f0000(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112290;
    v1->f0x7c_64 = 0x19356f541f15ef85;
    v1->f0x0_64 = (uint64_t)sub_1441122f0;
    v1->f0x18_64 = (uint64_t)sub_144112300;
    v1->f0x20_64 = (uint64_t)sub_144112310;
    v1->f0x58_64 = (uint64_t)sub_145593380;
    v1->f0x74_32 = 0x2fbe7cef;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf70);
    return;
}
