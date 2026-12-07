#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ff240.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d3bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/stats/stats_144110150.h"
#include "americas/src/sub_story/game/stats/stats_1441101b0.h"
#include "americas/src/sub_story/game/system/system_1441101c0.h"
#include "americas/src/sub_story/game/audio/audio_1441101d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814090.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_1440ff240(struct class_1465a8b10 *a1)
{
    struct s_1440ff240_33 *v1;

    v1 = (struct s_1440ff240_33 *)sub_145814090(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_144110150;
    v1->f0x7c_64 = 0x231dd0f9ed8a2fd;
    v1->f0x0_64 = (uint64_t)sub_1441101b0;
    v1->f0x18_64 = (uint64_t)sub_1441101c0;
    v1->f0x20_64 = (uint64_t)sub_1441101d0;
    v1->f0x58_64 = (uint64_t)sub_1403d3bb0;
    v1->f0x74_32 = 0xdc9fee75;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499ab060);
    return;
}
