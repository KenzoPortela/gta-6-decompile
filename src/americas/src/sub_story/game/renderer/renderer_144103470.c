#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144103470.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140158900.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/network/network_144105860.h"
#include "americas/src/sub_story/game/network/network_144105870.h"
#include "americas/src/sub_story/game/network/network_144105880.h"
#include "americas/src/sub_story/game/renderer/renderer_1450026e0.h"
#include "americas/src/sub_story/game/system/system_145827b90.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144103470(struct class_1465a8b10 *a1)
{
    struct s_144103470_33 *v1;

    v1 = (struct s_144103470_33 *)sub_145827b90(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144105860;
    v1->f0x18_64 = (uint64_t)sub_144105870;
    v1->f0x20_64 = (uint64_t)sub_144105880;
    v1->f0x58_64 = (uint64_t)sub_1450026e0;
    v1->f0x74_32 = 0x2748f1dd;
    v1->f0x80_32 = 0x25a9b8fc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499f7228);
    return;
}
