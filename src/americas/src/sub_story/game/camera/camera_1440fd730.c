#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fd730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112980.h"
#include "americas/src/sub_story/game/peds/peds_1441129e0.h"
#include "americas/src/sub_story/game/peds/peds_1441129f0.h"
#include "americas/src/sub_story/game/peds/peds_144112a00.h"
#include "americas/src/sub_story/game/peds/peds_1451a37c0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fa0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd730(struct class_1465a8b10 *a1)
{
    struct s_1440fd730_33 *v1;

    v1 = (struct s_1440fd730_33 *)sub_1457b7fa0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112980;
    v1->f0x7c_64 = 0xe7b0fa77ae09715;
    v1->f0x0_64 = (uint64_t)sub_1441129e0;
    v1->f0x18_64 = (uint64_t)sub_1441129f0;
    v1->f0x20_64 = (uint64_t)sub_144112a00;
    v1->f0x58_64 = (uint64_t)sub_1451a37c0;
    v1->f0x74_32 = 0xa6062b6a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf38);
    return;
}
