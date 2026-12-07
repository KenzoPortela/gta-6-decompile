#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe790.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_140445530.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441113c0.h"
#include "americas/src/sub_story/game/peds/peds_1441113d0.h"
#include "americas/src/sub_story/game/peds/peds_1441113e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809dc0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe790(struct class_1465a8b10 *a1)
{
    struct s_1440fe790_33 *v1;

    v1 = (struct s_1440fe790_33 *)sub_145809dc0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_1441113c0;
    v1->f0x18_64 = (uint64_t)sub_1441113d0;
    v1->f0x20_64 = (uint64_t)sub_1441113e0;
    v1->f0x58_64 = (uint64_t)sub_140445530;
    v1->f0x74_32 = 0x83d50f90;
    v1->f0x80_32 = 0xfa9f9530;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaff0);
    return;
}
