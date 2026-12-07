#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1441034f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/network/network_144105830.h"
#include "americas/src/sub_story/game/network/network_144105840.h"
#include "americas/src/sub_story/game/network/network_144105850.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_145827c50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441034f0(struct class_1465a8b10 *a1)
{
    struct s_1441034f0_33 *v1;

    v1 = (struct s_1441034f0_33 *)sub_145827c50(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144105830;
    v1->f0x18_64 = (uint64_t)sub_144105840;
    v1->f0x20_64 = (uint64_t)sub_144105850;
    v1->f0x58_64 = (uint64_t)sub_14501cac0;
    v1->f0x74_32 = 0x1ec92c2;
    v1->f0x80_32 = 0x43c5b94c;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499f7248);
    return;
}
