#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100f20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1404454d0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b210.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b270.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b280.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b290.h"
#include "americas/src/sub_story/game/system/system_145827bf0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100f20(struct class_1465a8b10 *a1)
{
    struct s_144100f20_33 *v1;

    v1 = (struct s_144100f20_33 *)sub_145827bf0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410b210;
    v1->f0x7c_64 = 0xcdeea2d73c907967;
    v1->f0x0_64 = (uint64_t)sub_14410b270;
    v1->f0x18_64 = (uint64_t)sub_14410b280;
    v1->f0x20_64 = (uint64_t)sub_14410b290;
    v1->f0x58_64 = (uint64_t)sub_1404454d0;
    v1->f0x74_32 = 0xd15eba30;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1e0);
    return;
}
