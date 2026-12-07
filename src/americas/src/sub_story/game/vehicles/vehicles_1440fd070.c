#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fd070.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441139c0.h"
#include "americas/src/sub_story/game/peds/peds_1441139d0.h"
#include "americas/src/sub_story/game/audio/audio_1455933c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814120.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd070(struct class_1465a8b10 *a1)
{
    struct s_1440fd070_33 *v1;

    v1 = (struct s_1440fd070_33 *)sub_145814120(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_1441139c0;
    v1->f0x18_64 = (uint64_t)sub_1441139d0;
    v1->f0x20_64 = (uint64_t)sub_1441139e0;
    v1->f0x58_64 = (uint64_t)sub_1455933c0;
    v1->f0x74_32 = 0xac089d2d;
    v1->f0x80_32 = 0xc0a455df;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaee0);
    return;
}
