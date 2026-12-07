#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fedb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_144110540.h"
#include "americas/src/sub_story/game/renderer/renderer_144110550.h"
#include "americas/src/sub_story/game/renderer/renderer_145002470.h"
#include "americas/src/sub_story/game/system/system_145827b60.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fedb0(struct class_1465a8b10 *a1)
{
    struct s_1440fedb0_33 *v1;

    v1 = (struct s_1440fedb0_33 *)sub_145827b60(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110540;
    v1->f0x18_64 = (uint64_t)sub_144110550;
    v1->f0x20_64 = (uint64_t)sub_144110560;
    v1->f0x58_64 = (uint64_t)sub_145002470;
    v1->f0x74_32 = 0xdebf5eee;
    v1->f0x80_32 = 0xb6187c61;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab048);
    return;
}
