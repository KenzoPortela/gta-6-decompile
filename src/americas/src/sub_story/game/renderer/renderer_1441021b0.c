#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1441021b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1403dbaa0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/renderer/renderer_144107e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144107e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144107e20.h"
#include "americas/src/sub_story/game/task/ai_1457f0030.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441021b0(struct class_1465a8b10 *a1)
{
    struct s_1441021b0_33 *v1;

    v1 = (struct s_1441021b0_33 *)sub_1457f0030(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107e00;
    v1->f0x18_64 = (uint64_t)sub_144107e10;
    v1->f0x20_64 = (uint64_t)sub_144107e20;
    v1->f0x58_64 = (uint64_t)sub_1403dbaa0;
    v1->f0x74_32 = 0x77f167f6;
    v1->f0x80_32 = 0x4ddc1386;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadb8);
    return;
}
