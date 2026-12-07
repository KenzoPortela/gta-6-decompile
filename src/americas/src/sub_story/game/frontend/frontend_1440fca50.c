#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fca50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441140a0.h"
#include "americas/src/sub_story/game/peds/peds_1441140b0.h"
#include "americas/src/sub_story/game/task/ai_145009290.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d30.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fca50(struct class_1465a8b10 *a1)
{
    struct s_1440fca50_33 *v1;

    v1 = (struct s_1440fca50_33 *)sub_145809d30(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_1441140a0;
    v1->f0x18_64 = (uint64_t)sub_1441140b0;
    v1->f0x20_64 = (uint64_t)sub_1441140c0;
    v1->f0x58_64 = (uint64_t)sub_145009290;
    v1->f0x74_32 = 0xdc409249;
    v1->f0x80_32 = 0x564e5c0e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae88);
    return;
}
