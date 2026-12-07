#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144103010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140158e30.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_144106540.h"
#include "americas/src/sub_story/game/frontend/frontend_144106550.h"
#include "americas/src/sub_story/game/scene/scene_144106560.h"
#include "americas/src/sub_story/game/frontend/frontend_145805140.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144103010(struct class_1465a8b10 *a1)
{
    struct s_144103010_33 *v1;

    v1 = (struct s_144103010_33 *)sub_145805140(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144106540;
    v1->f0x18_64 = (uint64_t)sub_144106550;
    v1->f0x20_64 = (uint64_t)sub_144106560;
    v1->f0x58_64 = (uint64_t)sub_1404331b0;
    v1->f0x74_32 = 0x556f3a52;
    v1->f0x80_32 = 0xf26ae1ff;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab348);
    return;
}
