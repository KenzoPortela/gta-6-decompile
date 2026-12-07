#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441024a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_14056e6d0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441079d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441079e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441079f0.h"
#include "americas/src/sub_story/game/task/ai_1457f69c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441024a0(struct class_1465a8b10 *a1)
{
    struct s_1441024a0_33 *v1;

    v1 = (struct s_1441024a0_33 *)sub_1457f69c0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441079d0;
    v1->f0x18_64 = (uint64_t)sub_1441079e0;
    v1->f0x20_64 = (uint64_t)sub_1441079f0;
    v1->f0x58_64 = (uint64_t)sub_14056e6d0;
    v1->f0x74_32 = 0x3ac4bb24;
    v1->f0x80_32 = 0xc8935cfc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2c8);
    return;
}
