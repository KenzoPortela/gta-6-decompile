#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ffba0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432c50.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e840.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e850.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814060.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_1440ffba0(struct class_1465a8b10 *a1)
{
    struct s_1440ffba0_33 *v1;

    v1 = (struct s_1440ffba0_33 *)sub_145814060(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410e840;
    v1->f0x18_64 = (uint64_t)sub_14410e850;
    v1->f0x20_64 = (uint64_t)sub_14410e860;
    v1->f0x58_64 = (uint64_t)sub_140432c50;
    v1->f0x74_32 = 0xc9cecf6b;
    v1->f0x80_32 = 0x706f0670;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab0e0);
    return;
}
