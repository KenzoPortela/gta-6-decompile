#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102c50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1440fc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/system/system_144106ce0.h"
#include "americas/src/sub_story/game/system/system_144106d40.h"
#include "americas/src/sub_story/game/system/system_144106d50.h"
#include "americas/src/sub_story/game/audio/audio_145593320.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102c50(struct class_1465a8b10 *a1)
{
    struct s_144102c50_33 *v1;

    v1 = (struct s_144102c50_33 *)class_1465fb960__vf45((struct class_1465fb960 *)*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144106ce0;
    v1->f0x7c_64 = 0xa2d65973d4fbe6f8;
    v1->f0x0_64 = (uint64_t)sub_144106d40;
    v1->f0x18_64 = (uint64_t)sub_1440fc2f0;
    v1->f0x20_64 = (uint64_t)sub_144106d50;
    v1->f0x58_64 = (uint64_t)sub_145593320;
    v1->f0x74_32 = 0x8a076d8a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad98);
    return;
}
