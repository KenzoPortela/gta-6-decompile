#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101e50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1403869c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/control/control_144108380.h"
#include "americas/src/sub_story/game/control/control_144108390.h"
#include "americas/src/sub_story/game/frontend/frontend_1441083a0.h"
#include "americas/src/sub_story/game/task/ai_1457f0150.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_144101e50(struct class_1465a8b10 *a1)
{
    struct s_144101e50_33 *v1;

    v1 = (struct s_144101e50_33 *)sub_1457f0150(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144108380;
    v1->f0x18_64 = (uint64_t)sub_144108390;
    v1->f0x20_64 = (uint64_t)sub_1441083a0;
    v1->f0x58_64 = (uint64_t)sub_1403869c0;
    v1->f0x74_32 = 0xb8f17934;
    v1->f0x80_32 = 0xd9637614;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499ab2a0);
    return;
}
