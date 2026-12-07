#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440feac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_144110af0.h"
#include "americas/src/sub_story/game/frontend/frontend_144110b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145002600.h"
#include "americas/src/sub_story/game/task/ai_1457f6ae0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440feac0(struct class_1465a8b10 *a1)
{
    struct s_1440feac0_33 *v1;

    v1 = (struct s_1440feac0_33 *)sub_1457f6ae0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110af0;
    v1->f0x18_64 = (uint64_t)sub_144110b00;
    v1->f0x20_64 = (uint64_t)sub_144110b10;
    v1->f0x58_64 = (uint64_t)sub_145002600;
    v1->f0x74_32 = 0x599ce2a7;
    v1->f0x80_32 = 0x2034c11c;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab020);
    return;
}
