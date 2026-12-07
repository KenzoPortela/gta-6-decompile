#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe140.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144111ef0.h"
#include "americas/src/sub_story/game/peds/peds_144111f00.h"
#include "americas/src/sub_story/game/task/ai_144ff73c0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe140(struct class_1465a8b10 *a1)
{
    struct s_1440fe140_33 *v1;

    v1 = (struct s_1440fe140_33 *)sub_1457b7fb0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144111ef0;
    v1->f0x18_64 = (uint64_t)sub_144111f00;
    v1->f0x20_64 = (uint64_t)sub_144111f10;
    v1->f0x58_64 = (uint64_t)sub_144ff73c0;
    v1->f0x74_32 = 0xffc8554f;
    v1->f0x80_32 = 0x73464bc4;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf98);
    return;
}
