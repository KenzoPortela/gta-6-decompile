#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a590.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/scene/scene_144106970.h"
#include "americas/src/sub_story/game/scene/scene_144106980.h"
#include "americas/src/sub_story/game/scene/scene_144106990.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ee0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102df0(struct class_1465a8b10 *a1)
{
    struct s_144102df0_33 *v1;

    v1 = (struct s_144102df0_33 *)sub_145809ee0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144106970;
    v1->f0x18_64 = (uint64_t)sub_144106980;
    v1->f0x20_64 = (uint64_t)sub_144106990;
    v1->f0x58_64 = (uint64_t)sub_14036a590;
    v1->f0x74_32 = 0xe8438e6;
    v1->f0x80_32 = 0x4fab67f6;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab330);
    return;
}
