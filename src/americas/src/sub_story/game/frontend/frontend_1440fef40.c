#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fef40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14055d740.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441103c0.h"
#include "americas/src/sub_story/game/peds/peds_1441103d0.h"
#include "americas/src/sub_story/game/peds/peds_1441103e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fef40(struct class_1465a8b10 *a1)
{
    struct s_1440fef40_33 *v1;

    v1 = (struct s_1440fef40_33 *)sub_145809e20(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441103c0;
    v1->f0x18_64 = (uint64_t)sub_1441103d0;
    v1->f0x20_64 = (uint64_t)sub_1441103e0;
    v1->f0x58_64 = (uint64_t)sub_14055d740;
    v1->f0x74_32 = 0x157352f0;
    v1->f0x80_32 = 0x72f4ac87;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499fed00);
    return;
}
