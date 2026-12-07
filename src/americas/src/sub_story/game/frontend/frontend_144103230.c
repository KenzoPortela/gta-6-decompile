#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144103230.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1420b0f00.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/system/system_144105960.h"
#include "americas/src/sub_story/game/system/system_144105970.h"
#include "americas/src/sub_story/game/frontend/frontend_144105980.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051d0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144103230(struct class_1465a8b10 *a1)
{
    struct s_144103230_33 *v1;

    v1 = (struct s_144103230_33 *)sub_1458051d0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144105960;
    v1->f0x18_64 = (uint64_t)sub_144105970;
    v1->f0x20_64 = (uint64_t)sub_144105980;
    v1->f0x58_64 = (uint64_t)sub_1420b0f00;
    v1->f0x74_32 = 0x857692e0;
    v1->f0x80_32 = 0xc8026687;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad70);
    return;
}
