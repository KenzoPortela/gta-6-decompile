#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fd460.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144112d30.h"
#include "americas/src/sub_story/game/peds/peds_144112d40.h"
#include "americas/src/sub_story/game/peds/peds_144112d50.h"
#include "americas/src/sub_story/game/audio/audio_1455933b0.h"
#include "americas/src/sub_story/game/task/ai_1457f00c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd460(struct class_1465a8b10 *a1)
{
    struct s_1440fd460_33 *v1;

    v1 = (struct s_1440fd460_33 *)sub_1457f00c0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144112d30;
    v1->f0x18_64 = (uint64_t)sub_144112d40;
    v1->f0x20_64 = (uint64_t)sub_144112d50;
    v1->f0x58_64 = (uint64_t)sub_1455933b0;
    v1->f0x74_32 = 0x56cc98f7;
    v1->f0x80_32 = 0x36521f31;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf18);
    return;
}
