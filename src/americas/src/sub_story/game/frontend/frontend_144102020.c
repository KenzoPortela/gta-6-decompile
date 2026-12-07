#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102020.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_14037f1c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/control/control_144108200.h"
#include "americas/src/sub_story/game/control/control_144108260.h"
#include "americas/src/sub_story/game/control/control_144108270.h"
#include "americas/src/sub_story/game/control/control_144108280.h"
#include "americas/src/sub_story/game/frontend/frontend_1458050e0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102020(struct class_1465a8b10 *a1)
{
    struct s_144102020_33 *v1;

    v1 = (struct s_144102020_33 *)sub_1458050e0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144108200;
    v1->f0x7c_64 = 0x25eea102941a643b;
    v1->f0x0_64 = (uint64_t)sub_144108260;
    v1->f0x18_64 = (uint64_t)sub_144108270;
    v1->f0x20_64 = (uint64_t)sub_144108280;
    v1->f0x58_64 = (uint64_t)sub_14037f1c0;
    v1->f0x74_32 = 0x35b6c9ec;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aada8);
    return;
}
