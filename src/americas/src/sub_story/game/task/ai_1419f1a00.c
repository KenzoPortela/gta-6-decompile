#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1a00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1419f1a00(void *a1, struct s_1419f1a10_1 *a2)
{
    return sub_1419f1a10(a1, a2);
}

int8_t sub_1419f1a10(void *a1, struct s_1419f1a10_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint16_t v5;

    if (a2 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 91;
        v4 = 0x1a85d438;
    } else {
        v5 = a2->f0x0_16;
        if (v5 == 2) {
            sub_1441d3460(a1, a2->f0x4_32);
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 4, __noarg, 92, 0xafdc3286, 3, v5);
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 92;
        v4 = 0x9245f8ef;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144f1fc60(a1);
    return 0;
}
