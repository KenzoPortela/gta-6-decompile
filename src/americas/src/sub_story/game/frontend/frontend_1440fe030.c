#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144111fb0.h"
#include "americas/src/sub_story/game/peds/peds_144112010.h"
#include "americas/src/sub_story/game/peds/peds_144112020.h"
#include "americas/src/sub_story/game/peds/peds_144112030.h"
#include "americas/src/sub_story/game/peds/peds_144f680d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe030(struct class_1465a8b10 *a1)
{
    struct s_1440fe030_33 *v1;

    v1 = (struct s_1440fe030_33 *)sub_145809e80(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144111fb0;
    v1->f0x7c_64 = 0x9a7540cd7a2b3ec;
    v1->f0x0_64 = (uint64_t)sub_144112010;
    v1->f0x18_64 = (uint64_t)sub_144112020;
    v1->f0x20_64 = (uint64_t)sub_144112030;
    v1->f0x58_64 = (uint64_t)sub_144f680d0;
    v1->f0x74_32 = 0x7e0f6d80;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae08);
    return;
}
