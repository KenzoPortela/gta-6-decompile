#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fcdd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a210.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144113d40.h"
#include "americas/src/sub_story/game/peds/peds_144113d50.h"
#include "americas/src/sub_story/game/peds/peds_144fdde70.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fcdd0(struct class_1465a8b10 *a1)
{
    struct s_1440fcdd0_33 *v1;

    v1 = (struct s_1440fcdd0_33 *)sub_1457f69f0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113d40;
    v1->f0x18_64 = (uint64_t)sub_144113d50;
    v1->f0x20_64 = (uint64_t)sub_144113d60;
    v1->f0x58_64 = (uint64_t)sub_144fdde70;
    v1->f0x74_32 = 0x39f59027;
    v1->f0x80_32 = 0xccf92a13;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaeb8);
    return;
}
