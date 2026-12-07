#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441014c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/task/ai_14410a3b0.h"
#include "americas/src/sub_story/game/task/ai_14410a410.h"
#include "americas/src/sub_story/game/task/ai_14410a420.h"
#include "americas/src/sub_story/game/task/ai_14410a430.h"
#include "americas/src/sub_story/game/system/system_145827c20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441014c0(struct class_1465a8b10 *a1)
{
    struct s_1441014c0_33 *v1;

    v1 = (struct s_1441014c0_33 *)sub_145827c20(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410a3b0;
    v1->f0x7c_64 = 0x98ce9d4e4a7e899a;
    v1->f0x0_64 = (uint64_t)sub_14410a410;
    v1->f0x18_64 = (uint64_t)sub_14410a420;
    v1->f0x20_64 = (uint64_t)sub_14410a430;
    v1->f0x58_64 = (uint64_t)sub_140c38c40;
    v1->f0x74_32 = 0x9e6027a0;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab230);
    return;
}
