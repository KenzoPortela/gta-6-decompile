#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100790.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140441350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c310.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c320.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c330.h"
#include "americas/src/sub_story/game/task/ai_145827b30.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100790(struct class_1465a8b10 *a1)
{
    struct s_144100790_33 *v1;

    v1 = (struct s_144100790_33 *)sub_145827b30(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c2b0;
    v1->f0x7c_64 = 0xe42354e37d7e801;
    v1->f0x0_64 = (uint64_t)sub_14410c310;
    v1->f0x18_64 = (uint64_t)sub_14410c320;
    v1->f0x20_64 = (uint64_t)sub_14410c330;
    v1->f0x58_64 = (uint64_t)sub_140441350;
    v1->f0x74_32 = 0x9fb762c6;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab180);
    return;
}
