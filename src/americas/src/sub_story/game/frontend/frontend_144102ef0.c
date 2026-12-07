#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102ef0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_140576d80.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/scene/scene_144106620.h"
#include "americas/src/sub_story/game/scene/scene_144106630.h"
#include "americas/src/sub_story/game/scene/scene_144106640.h"
#include "americas/src/sub_story/game/frontend/frontend_145809f40.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102ef0(struct class_1465a8b10 *a1)
{
    struct s_144102ef0_33 *v1;

    v1 = (struct s_144102ef0_33 *)sub_145809f40(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144106620;
    v1->f0x18_64 = (uint64_t)sub_144106630;
    v1->f0x20_64 = (uint64_t)sub_144106640;
    v1->f0x58_64 = (uint64_t)sub_140576d80;
    v1->f0x74_32 = 0x340e29b3;
    v1->f0x80_32 = 0x6e665a82;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab340);
    return;
}
