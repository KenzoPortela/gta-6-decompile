#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144102580.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140433890.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107730.h"
#include "americas/src/sub_story/game/task/ai_1457f0060.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102580(struct class_1465a8b10 *a1)
{
    struct s_144102580_33 *v1;

    v1 = (struct s_144102580_33 *)sub_1457f0060(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107710;
    v1->f0x18_64 = (uint64_t)sub_144107720;
    v1->f0x20_64 = (uint64_t)sub_144107730;
    v1->f0x58_64 = (uint64_t)sub_140433890;
    v1->f0x74_32 = 0x8f4c70cc;
    v1->f0x80_32 = 0x8e243fd8;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2d8);
    return;
}
