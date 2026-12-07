#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102ad0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/audio/audio_144107090.h"
#include "americas/src/sub_story/game/audio/audio_1441070a0.h"
#include "americas/src/sub_story/game/audio/audio_1441070b0.h"
#include "americas/src/sub_story/game/scene/scene_145006a40.h"
#include "americas/src/sub_story/game/task/ai_1457f0090.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_144102ad0(struct class_1465a8b10 *a1)
{
    struct s_144102ad0_33 *v1;

    v1 = (struct s_144102ad0_33 *)sub_1457f0090(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107090;
    v1->f0x18_64 = (uint64_t)sub_1441070a0;
    v1->f0x20_64 = (uint64_t)sub_1441070b0;
    v1->f0x58_64 = (uint64_t)sub_145006a40;
    v1->f0x74_32 = 0x7346fefd;
    v1->f0x80_32 = 0x7426678a;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499ab310);
    return;
}
