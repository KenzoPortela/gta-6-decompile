#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102bb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140558080.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/system/system_144106d60.h"
#include "americas/src/sub_story/game/system/system_144106d70.h"
#include "americas/src/sub_story/game/audio/audio_144106d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d60.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102bb0(struct class_1465a8b10 *a1)
{
    struct s_144102bb0_33 *v1;

    v1 = (struct s_144102bb0_33 *)sub_145809d60(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144106d60;
    v1->f0x18_64 = (uint64_t)sub_144106d70;
    v1->f0x20_64 = (uint64_t)sub_144106d80;
    v1->f0x58_64 = (uint64_t)sub_140558080;
    v1->f0x74_32 = 0x477f759b;
    v1->f0x80_32 = 0xfccb0e88;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad60);
    return;
}
