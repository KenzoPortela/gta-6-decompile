#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1407baec0.h"
#include "americas/src/sub_story/game/peds/peds_1407baed0.h"
#include "americas/src/sub_story/game/peds/peds_1407bafa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14410bd30.h"
#include "americas/src/sub_story/game/system/system_145827ad0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100af0(struct class_1465a8b10 *a1)
{
    struct s_144100af0_33 *v1;

    v1 = (struct s_144100af0_33 *)sub_145827ad0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_1407bafa0;
    v1->f0x7c_64 = 0x3f1e2b209e4b78cb;
    v1->f0x0_64 = (uint64_t)sub_14410bd20;
    v1->f0x18_64 = (uint64_t)sub_14410bd30;
    v1->f0x20_64 = (uint64_t)sub_1407baec0;
    v1->f0x58_64 = (uint64_t)sub_1407baed0;
    v1->f0x74_32 = 0x71e97685;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1a8);
    return;
}
