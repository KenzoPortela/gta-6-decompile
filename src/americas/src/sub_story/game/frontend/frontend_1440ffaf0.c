#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ffaf0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140435750.h"
#include "americas/src/sub_story/game/peds/peds_1407bae50.h"
#include "americas/src/sub_story/game/peds/peds_1407baeb0.h"
#include "americas/src/sub_story/game/peds/peds_1407baf40.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e900.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ffaf0(struct class_1465a8b10 *a1)
{
    struct s_1440ffaf0_33 *v1;

    v1 = (struct s_1440ffaf0_33 *)sub_1457b7fb0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_1407baf40;
    v1->f0x7c_64 = 0x73eb588a1c255583;
    v1->f0x0_64 = (uint64_t)sub_14410e8f0;
    v1->f0x18_64 = (uint64_t)sub_14410e900;
    v1->f0x20_64 = (uint64_t)sub_1407baeb0;
    v1->f0x58_64 = (uint64_t)sub_1407bae50;
    v1->f0x74_32 = 0xcc2cd221;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0d8);
    return;
}
