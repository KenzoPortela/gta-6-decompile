#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ffc20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b4c80.h"
#include "americas/src/sub_story/game/task/ai_1439ad150.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/audio/audio_14410e750.h"
#include "americas/src/sub_story/game/audio/audio_14410e760.h"
#include "americas/src/sub_story/game/task/ai_1457f69c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ffc20(struct class_1465a8b10 *a1)
{
    struct s_1440ffc20_33 *v1;

    v1 = (struct s_1440ffc20_33 *)sub_1457f69c0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410e750;
    v1->f0x18_64 = (uint64_t)sub_14410e760;
    v1->f0x20_64 = (uint64_t)sub_14410e770;
    v1->f0x58_64 = (uint64_t)sub_1403b4c80;
    v1->f0x74_32 = 0x299389f6;
    v1->f0x80_32 = 0xaff81395;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0e8);
    return;
}
