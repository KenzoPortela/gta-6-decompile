#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe0c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153db0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144111f80.h"
#include "americas/src/sub_story/game/peds/peds_144111f90.h"
#include "americas/src/sub_story/game/peds/peds_144111fa0.h"
#include "americas/src/sub_story/game/task/ai_144ff7360.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d30.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe0c0(struct class_1465a8b10 *a1)
{
    struct s_1440fe0c0_33 *v1;

    v1 = (struct s_1440fe0c0_33 *)sub_145809d30(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144111f80;
    v1->f0x18_64 = (uint64_t)sub_144111f90;
    v1->f0x20_64 = (uint64_t)sub_144111fa0;
    v1->f0x58_64 = (uint64_t)sub_144ff7360;
    v1->f0x74_32 = 0x1faf4c28;
    v1->f0x80_32 = 0xb1e6ab14;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf90);
    return;
}
