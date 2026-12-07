#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff060.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140557a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144110340.h"
#include "americas/src/sub_story/game/peds/peds_144110350.h"
#include "americas/src/sub_story/game/peds/peds_144110360.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ff060(struct class_1465a8b10 *a1)
{
    struct s_1440ff060_33 *v1;

    v1 = (struct s_1440ff060_33 *)sub_145809e50(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144110340;
    v1->f0x18_64 = (uint64_t)sub_144110350;
    v1->f0x20_64 = (uint64_t)sub_144110360;
    v1->f0x58_64 = (uint64_t)sub_140557a40;
    v1->f0x74_32 = 0xc845f41d;
    v1->f0x80_32 = 0x3cef744a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab050);
    return;
}
