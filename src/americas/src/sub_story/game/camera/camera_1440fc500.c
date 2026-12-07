#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc500.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144114f40.h"
#include "americas/src/sub_story/game/peds/peds_144114f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145002390.h"
#include "americas/src/sub_story/game/task/ai_1457f6a80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fc500(struct class_1465a8b10 *a1)
{
    struct s_1440fc500_33 *v1;

    v1 = (struct s_1440fc500_33 *)sub_1457f6a80(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144114f40;
    v1->f0x18_64 = (uint64_t)sub_144114f50;
    v1->f0x20_64 = (uint64_t)sub_144114f60;
    v1->f0x58_64 = (uint64_t)sub_145002390;
    v1->f0x74_32 = 0xc7f3811f;
    v1->f0x80_32 = 0xa516c14a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae38);
    return;
}
