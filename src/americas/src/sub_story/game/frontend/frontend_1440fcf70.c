#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fcf70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144113b40.h"
#include "americas/src/sub_story/game/peds/peds_144113b50.h"
#include "americas/src/sub_story/game/streaming/streaming_145000120.h"
#include "americas/src/sub_story/game/frontend/frontend_145805200.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fcf70(struct class_1465a8b10 *a1)
{
    struct s_1440fcf70_33 *v1;

    v1 = (struct s_1440fcf70_33 *)sub_145805200(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113b40;
    v1->f0x18_64 = (uint64_t)sub_144113b50;
    v1->f0x20_64 = (uint64_t)sub_144113b60;
    v1->f0x58_64 = (uint64_t)sub_145000120;
    v1->f0x74_32 = 0xd9e27ca1;
    v1->f0x80_32 = 0x1dbfa7ad;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaed0);
    return;
}
