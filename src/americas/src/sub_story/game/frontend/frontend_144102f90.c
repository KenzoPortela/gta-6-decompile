#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102f90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/scene/scene_144106570.h"
#include "americas/src/sub_story/game/scene/scene_144106580.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d90.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102f90(struct class_1465a8b10 *a1)
{
    struct s_144102f90_33 *v1;

    v1 = (struct s_144102f90_33 *)sub_145809d90(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144106570;
    v1->f0x18_64 = (uint64_t)sub_144106580;
    v1->f0x20_64 = (uint64_t)sub_144106590;
    v1->f0x58_64 = (uint64_t)sub_1402e3ca0;
    v1->f0x74_32 = 0xcc1e4742;
    v1->f0x80_32 = 0x8d473081;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadd0);
    return;
}
