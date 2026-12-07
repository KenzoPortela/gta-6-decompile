#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144102600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_140302d80.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107700.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102600(struct class_1465a8b10 *a1)
{
    struct s_144102600_33 *v1;

    v1 = (struct s_144102600_33 *)sub_145822050(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441076e0;
    v1->f0x18_64 = (uint64_t)sub_1441076f0;
    v1->f0x20_64 = (uint64_t)sub_144107700;
    v1->f0x58_64 = (uint64_t)sub_140302d80;
    v1->f0x74_32 = 0x7f4a9db3;
    v1->f0x80_32 = 0x71ad54e7;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadc0);
    return;
}
