#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_1441149d0.h"
#include "americas/src/sub_story/game/peds/peds_144114a30.h"
#include "americas/src/sub_story/game/peds/peds_144114a40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefdd0.h"
#include "americas/src/sub_story/game/task/ai_1457f0000.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fc6e0(struct class_1465a8b10 *a1)
{
    struct s_1440fc6e0_33 *v1;

    v1 = (struct s_1440fc6e0_33 *)sub_1457f0000(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_1441149d0;
    v1->f0x7c_64 = 0xeb5bbc3318d538b9;
    v1->f0x0_64 = (uint64_t)sub_144114a30;
    v1->f0x18_64 = (uint64_t)sub_144114a40;
    v1->f0x20_64 = (uint64_t)sub_144114a50;
    v1->f0x58_64 = (uint64_t)sub_144fefdd0;
    v1->f0x74_32 = 0x3e2ceb64;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae58);
    return;
}
