#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403d5c90.h"
#include "americas/src/sub_story/game/network/network_1407d3e00.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_14410ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_14410ed10.h"
#include "americas/src/sub_story/game/renderer/renderer_14410ed20.h"
#include "americas/src/sub_story/game/frontend/frontend_145805110.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_1440ff8e0(struct class_1465a8b10 *a1)
{
    struct s_1440ff8e0_33 *v1;

    v1 = (struct s_1440ff8e0_33 *)sub_145805110(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410ed00;
    v1->f0x18_64 = (uint64_t)sub_14410ed10;
    v1->f0x20_64 = (uint64_t)sub_14410ed20;
    v1->f0x58_64 = (uint64_t)sub_1403d5c90;
    v1->f0x74_32 = 0xf6839e4f;
    v1->f0x80_32 = 0x9ad3b9c9;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab0c0);
    return;
}
