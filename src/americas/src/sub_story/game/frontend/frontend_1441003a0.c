#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441003a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1407bae00.h"
#include "americas/src/sub_story/game/peds/peds_1407baf30.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d090.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441003a0(struct class_1465a8b10 *a1)
{
    struct s_1441003a0_33 *v1;

    v1 = (struct s_1441003a0_33 *)sub_145809e20(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410d090;
    v1->f0x18_64 = (uint64_t)sub_14410d0a0;
    v1->f0x20_64 = (uint64_t)sub_1407baf30;
    v1->f0x58_64 = (uint64_t)sub_1407bae00;
    v1->f0x74_32 = 0xffa067f6;
    v1->f0x80_32 = 0xc0387cd7;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab148);
    return;
}
