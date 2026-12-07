#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/control/control_14410f3e0.h"
#include "americas/src/sub_story/game/control/control_14410f3f0.h"
#include "americas/src/sub_story/game/control/control_14410f400.h"
#include "americas/src/sub_story/game/audio/audio_144ef3220.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ff780(struct class_1465a8b10 *a1)
{
    struct s_1440ff780_33 *v1;

    v1 = (struct s_1440ff780_33 *)sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410f3e0;
    v1->f0x18_64 = (uint64_t)sub_14410f3f0;
    v1->f0x20_64 = (uint64_t)sub_14410f400;
    v1->f0x58_64 = (uint64_t)sub_144ef3220;
    v1->f0x74_32 = 0x9fe0fded;
    v1->f0x80_32 = 0xdbb87e63;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0a8);
    return;
}
