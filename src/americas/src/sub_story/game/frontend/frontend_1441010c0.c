#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441010c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ad50.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ad60.h"
#include "americas/src/sub_story/game/peds/peds_1450ea230.h"
#include "americas/src/sub_story/game/scene/scene_145850a40.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"
#include "americas/src/sub_story/game/network/network_145f03910.h"

void sub_1441010c0(struct class_1465a8b10 *a1)
{
    struct s_1441010c0_33 *v1;

    v1 = (struct s_1441010c0_33 *)sub_145850a40(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_145f03910;
    v1->f0x18_64 = (uint64_t)sub_14410ad50;
    v1->f0x20_64 = (uint64_t)sub_14410ad60;
    v1->f0x58_64 = (uint64_t)sub_1450ea230;
    v1->f0x74_32 = 0xc1b84d27;
    v1->f0x80_32 = 0xdb02c43b;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1f8);
    return;
}
