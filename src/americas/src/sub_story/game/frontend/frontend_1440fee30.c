#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fee30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144110480.h"
#include "americas/src/sub_story/game/renderer/renderer_144110490.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809df0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fee30(struct class_1465a8b10 *a1)
{
    struct s_1440fee30_33 *v1;

    v1 = (struct s_1440fee30_33 *)sub_145809df0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110480;
    v1->f0x18_64 = (uint64_t)sub_144110490;
    v1->f0x20_64 = (uint64_t)sub_1441104a0;
    v1->f0x58_64 = (uint64_t)sub_144ffe6d0;
    v1->f0x74_32 = 0xe02aae0c;
    v1->f0x80_32 = 0x17f3cbac;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab370);
    return;
}
