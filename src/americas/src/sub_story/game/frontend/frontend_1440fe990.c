#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/frontend/frontend_144110c60.h"
#include "americas/src/sub_story/game/frontend/frontend_144110c70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051d0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe990(struct class_1465a8b10 *a1)
{
    struct s_1440fe990_33 *v1;

    v1 = (struct s_1440fe990_33 *)sub_1458051d0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110c60;
    v1->f0x18_64 = (uint64_t)sub_144110c70;
    v1->f0x20_64 = (uint64_t)sub_144110c80;
    v1->f0x58_64 = (uint64_t)sub_144fff3f0;
    v1->f0x74_32 = 0x1cd2795b;
    v1->f0x80_32 = 0xc1b3c6a5;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab010);
    return;
}
