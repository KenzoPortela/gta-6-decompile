#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441008b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015da50.h"
#include "americas/src/sub_story/game/peds/peds_1404338f0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051d0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441008b0(struct class_1465a8b10 *a1)
{
    struct s_1441008b0_33 *v1;

    v1 = (struct s_1441008b0_33 *)sub_1458051d0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410c1a0;
    v1->f0x18_64 = (uint64_t)sub_14410c1b0;
    v1->f0x20_64 = (uint64_t)sub_14410c1c0;
    v1->f0x58_64 = (uint64_t)sub_1404338f0;
    v1->f0x74_32 = 0x46038861;
    v1->f0x80_32 = 0xaa9c8172;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad50);
    return;
}
