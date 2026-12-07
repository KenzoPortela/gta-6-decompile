#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100e70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_14037f160.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b320.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b330.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b340.h"
#include "americas/src/sub_story/game/frontend/frontend_145809df0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100e70(struct class_1465a8b10 *a1)
{
    struct s_144100e70_33 *v1;

    v1 = (struct s_144100e70_33 *)sub_145809df0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410b2c0;
    v1->f0x7c_64 = 0x816e2ac0d924fa00;
    v1->f0x0_64 = (uint64_t)sub_14410b320;
    v1->f0x18_64 = (uint64_t)sub_14410b330;
    v1->f0x20_64 = (uint64_t)sub_14410b340;
    v1->f0x58_64 = (uint64_t)sub_14037f160;
    v1->f0x74_32 = 0xccd60eb6;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1d8);
    return;
}
