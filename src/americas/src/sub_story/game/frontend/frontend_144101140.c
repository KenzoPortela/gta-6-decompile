#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101140.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140447740.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_14410acc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410acd0.h"
#include "americas/src/sub_story/game/system/system_145827c50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101140(struct class_1465a8b10 *a1)
{
    struct s_144101140_33 *v1;

    v1 = (struct s_144101140_33 *)sub_145827c50(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410acc0;
    v1->f0x18_64 = (uint64_t)sub_14410acd0;
    v1->f0x20_64 = (uint64_t)sub_14410ace0;
    v1->f0x58_64 = (uint64_t)sub_140447740;
    v1->f0x74_32 = 0xe5038757;
    v1->f0x80_32 = 0xf1e83fcc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab200);
    return;
}
