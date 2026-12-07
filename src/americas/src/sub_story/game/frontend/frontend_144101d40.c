#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_144108630.h"
#include "americas/src/sub_story/game/frontend/frontend_144108690.h"
#include "americas/src/sub_story/game/frontend/frontend_1441086a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1441086b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b690.h"
#include "americas/src/sub_story/game/task/ai_1457f6a80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101d40(struct class_1465a8b10 *a1)
{
    struct s_144101d40_33 *v1;

    v1 = (struct s_144101d40_33 *)sub_1457f6a80(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144108630;
    v1->f0x7c_64 = 0x873980a61772ee3b;
    v1->f0x0_64 = (uint64_t)sub_144108690;
    v1->f0x18_64 = (uint64_t)sub_1441086a0;
    v1->f0x20_64 = (uint64_t)sub_1441086b0;
    v1->f0x58_64 = (uint64_t)sub_144f4b690;
    v1->f0x74_32 = 0x99116d8;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab298);
    return;
}
