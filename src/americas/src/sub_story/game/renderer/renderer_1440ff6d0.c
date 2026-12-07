#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ff6d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/control/control_14410f430.h"
#include "americas/src/sub_story/game/control/control_14410f490.h"
#include "americas/src/sub_story/game/control/control_14410f4a0.h"
#include "americas/src/sub_story/game/control/control_14410f4b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda050.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ff6d0(struct class_1465a8b10 *a1)
{
    struct s_1440ff6d0_33 *v1;

    v1 = (struct s_1440ff6d0_33 *)sub_145791c50(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410f430;
    v1->f0x7c_64 = 0x6103fa2750b19b92;
    v1->f0x0_64 = (uint64_t)sub_14410f490;
    v1->f0x18_64 = (uint64_t)sub_14410f4a0;
    v1->f0x20_64 = (uint64_t)sub_14410f4b0;
    v1->f0x58_64 = (uint64_t)sub_144eda050;
    v1->f0x74_32 = 0xa077e269;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0a0);
    return;
}
