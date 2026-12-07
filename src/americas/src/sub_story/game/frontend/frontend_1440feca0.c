#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440feca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_1441106c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144110720.h"
#include "americas/src/sub_story/game/renderer/renderer_144110730.h"
#include "americas/src/sub_story/game/system/system_144110740.h"
#include "americas/src/sub_story/game/scene/scene_145593360.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4a030.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440feca0(struct class_1465a8b10 *a1)
{
    struct s_1440feca0_33 *v1;

    v1 = (struct s_1440feca0_33 *)sub_145a4b0a0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_1441106c0;
    v1->f0x7c_64 = 0x3922a3c28fc0bd9b;
    v1->f0x0_64 = (uint64_t)sub_144110720;
    v1->f0x18_64 = (uint64_t)sub_144110730;
    v1->f0x20_64 = (uint64_t)sub_144110740;
    v1->f0x58_64 = (uint64_t)sub_145593360;
    v1->f0x74_32 = 0xc543121a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab038);
    return;
}
