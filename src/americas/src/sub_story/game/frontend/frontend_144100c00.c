#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/text/text_14410bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bc20.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fb0.h"
#include "americas/src/sub_story/game/scene/scene_145850a10.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100c00(struct class_1465a8b10 *a1)
{
    struct s_144100c00_33 *v1;

    v1 = (struct s_144100c00_33 *)sub_145850a10(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410bba0;
    v1->f0x7c_64 = 0xfec7abeb39b14420;
    v1->f0x0_64 = (uint64_t)sub_14410bc00;
    v1->f0x18_64 = (uint64_t)sub_14410bc10;
    v1->f0x20_64 = (uint64_t)sub_14410bc20;
    v1->f0x58_64 = (uint64_t)sub_144ed9fb0;
    v1->f0x74_32 = 0x23b9deac;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1b8);
    return;
}
