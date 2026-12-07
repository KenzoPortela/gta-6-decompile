#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441020b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/peds/peds_14042e6a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_1441081d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441081e0.h"
#include "americas/src/sub_story/game/control/control_1441081f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805110.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441020b0(struct class_1465a8b10 *a1)
{
    struct s_1441020b0_33 *v1;

    v1 = (struct s_1441020b0_33 *)sub_145805110(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441081d0;
    v1->f0x18_64 = (uint64_t)sub_1441081e0;
    v1->f0x20_64 = (uint64_t)sub_1441081f0;
    v1->f0x58_64 = (uint64_t)sub_14042e6a0;
    v1->f0x74_32 = 0x31d7837a;
    v1->f0x80_32 = 0xa415c7c8;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadb0);
    return;
}
