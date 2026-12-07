#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100590.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ca50.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ca70.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d90.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100590(struct class_1465a8b10 *a1)
{
    struct s_144100590_33 *v1;

    v1 = (struct s_144100590_33 *)sub_145809d90(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c9f0;
    v1->f0x7c_64 = 0x49ebfd0a858e5f34;
    v1->f0x0_64 = (uint64_t)sub_14410ca50;
    v1->f0x18_64 = (uint64_t)sub_14410ca60;
    v1->f0x20_64 = (uint64_t)sub_14410ca70;
    v1->f0x58_64 = (uint64_t)sub_140c38c50;
    v1->f0x74_32 = 0xac76095d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab160);
    return;
}
