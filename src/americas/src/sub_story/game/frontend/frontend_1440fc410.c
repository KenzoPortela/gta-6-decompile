#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/scene/scene_144115380.h"
#include "americas/src/sub_story/game/scene/scene_1441153e0.h"
#include "americas/src/sub_story/game/scene/scene_1441153f0.h"
#include "americas/src/sub_story/game/scene/scene_144115400.h"
#include "americas/src/sub_story/game/renderer/renderer_1450022b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fc410(struct class_1465a8b10 *a1)
{
    struct s_1440fc410_33 *v1;

    v1 = (struct s_1440fc410_33 *)sub_145809e50(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144115380;
    v1->f0x7c_64 = 0x91f661a799501de6;
    v1->f0x0_64 = (uint64_t)sub_1441153e0;
    v1->f0x18_64 = (uint64_t)sub_1441153f0;
    v1->f0x20_64 = (uint64_t)sub_144115400;
    v1->f0x58_64 = (uint64_t)sub_1450022b0;
    v1->f0x74_32 = 0x2d13c4cc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae28);
    return;
}
