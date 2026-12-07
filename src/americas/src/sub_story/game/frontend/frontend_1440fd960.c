#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd960.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144112820.h"
#include "americas/src/sub_story/game/peds/peds_144112830.h"
#include "americas/src/sub_story/game/peds/peds_144112840.h"
#include "americas/src/sub_story/game/task/ai_144fe00d0.h"
#include "americas/src/sub_story/game/task/ai_1457f01b0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd960(struct class_1465a8b10 *a1)
{
    struct s_1440fd960_33 *v1;

    v1 = (struct s_1440fd960_33 *)sub_1457f01b0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144112820;
    v1->f0x18_64 = (uint64_t)sub_144112830;
    v1->f0x20_64 = (uint64_t)sub_144112840;
    v1->f0x58_64 = (uint64_t)sub_144fe00d0;
    v1->f0x74_32 = 0x9a787dca;
    v1->f0x80_32 = 0x5d1de7e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_14aad4590);
    return;
}
