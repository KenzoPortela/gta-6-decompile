#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144f4c6f0(struct s_144f4c6f0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (*(int32_u *)&g_1478abbb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478abbb0);
        if (*(uint32_u *)&g_1478abbb0 == -1) {
            v1 = *(uint64_u *)&g_14a958670;
            v2 = *(uint64_u *)&g_14a92da38;
            *(uint64_u *)g_1478abb90 = *(uint64_u *)&g_149f361d0;
            *(uint64_u *)&g_1478abb98 = v1;
            v3 = *(uint64_u *)&g_14a958678;
            *(uint64_u *)&g_1478abba0 = v2;
            *(uint64_u *)&g_1478abba8 = v3;
            sub_1455db934(&g_1478abbb0);
        }
    }
    return *(uint64_u *)(g_1478abb90 + ((uint64_t)a1->f0x9_8 << 3));
}
