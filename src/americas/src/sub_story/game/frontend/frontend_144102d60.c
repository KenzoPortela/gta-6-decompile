#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102d60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140577390.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/scene/scene_1441069a0.h"
#include "americas/src/sub_story/game/scene/scene_144106a00.h"
#include "americas/src/sub_story/game/scene/scene_144106a10.h"
#include "americas/src/sub_story/game/system/system_144106a20.h"
#include "americas/src/sub_story/game/frontend/frontend_145809eb0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102d60(struct class_1465a8b10 *a1)
{
    struct s_144102d60_33 *v1;

    v1 = (struct s_144102d60_33 *)sub_145809eb0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_1441069a0;
    v1->f0x7c_64 = 0x3e6df53b1daf45f7;
    v1->f0x0_64 = (uint64_t)sub_144106a00;
    v1->f0x18_64 = (uint64_t)sub_144106a10;
    v1->f0x20_64 = (uint64_t)sub_144106a20;
    v1->f0x58_64 = (uint64_t)sub_140577390;
    v1->f0x74_32 = 0xa4c0c2f4;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab328);
    return;
}
