#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fddd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/text/text_140f215f0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441121d0.h"
#include "americas/src/sub_story/game/peds/peds_1441121e0.h"
#include "americas/src/sub_story/game/task/ai_144ff6750.h"
#include "americas/src/sub_story/game/task/ai_1457f6ab0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fddd0(struct class_1465a8b10 *a1)
{
    struct s_1440fddd0_33 *v1;

    v1 = (struct s_1440fddd0_33 *)sub_1457f6ab0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_1441121d0;
    v1->f0x18_64 = (uint64_t)sub_1441121e0;
    v1->f0x20_64 = (uint64_t)sub_1441121f0;
    v1->f0x58_64 = (uint64_t)sub_144ff6750;
    v1->f0x74_32 = 0x6b6af961;
    v1->f0x80_32 = 0x9b935f0c;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf78);
    return;
}
