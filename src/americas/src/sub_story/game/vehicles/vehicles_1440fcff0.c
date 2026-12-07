#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fcff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14015cff0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144113a80.h"
#include "americas/src/sub_story/game/peds/peds_144113a90.h"
#include "americas/src/sub_story/game/audio/audio_1450528f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458140f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fcff0(struct class_1465a8b10 *a1)
{
    struct s_1440fcff0_33 *v1;

    v1 = (struct s_1440fcff0_33 *)sub_1458140f0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113a80;
    v1->f0x18_64 = (uint64_t)sub_144113a90;
    v1->f0x20_64 = (uint64_t)sub_144113aa0;
    v1->f0x58_64 = (uint64_t)sub_1450528f0;
    v1->f0x74_32 = 0xb31fa5e;
    v1->f0x80_32 = 0x69123cb8;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaed8);
    return;
}
