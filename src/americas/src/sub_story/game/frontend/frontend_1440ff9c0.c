#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff9c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14038d940.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e960.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440ff9c0(struct class_1465a8b10 *a1)
{
    struct s_1440ff9c0_33 *v1;

    v1 = (struct s_1440ff9c0_33 *)sub_145809e80(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410e960;
    v1->f0x7c_64 = 0x2341601c69467b87;
    v1->f0x0_64 = (uint64_t)sub_14410e9c0;
    v1->f0x18_64 = (uint64_t)sub_14410e9d0;
    v1->f0x20_64 = (uint64_t)sub_14410e9e0;
    v1->f0x58_64 = (uint64_t)sub_14038d940;
    v1->f0x74_32 = 0xa283b4c0;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_14a21b6a8);
    return;
}
