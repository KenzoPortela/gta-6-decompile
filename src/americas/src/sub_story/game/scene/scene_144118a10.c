#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/audio/audio_1414831e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144118a10(struct class_1462e6510 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rax;
    struct s_144118a10_32 *v1;
    uint64_t v2, v3;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    *(uint64_u *)local_18 = rax;
    if ((uint8_t)class_1462e6510__vf81(a1) != 0) {
        v1 = (struct s_144118a10_32 *)class_1462e6510__vf82(a1);
        if (v1 != NULL && v1->f0x1c_32 != 0) {
            v2 = (uint32_t)(((uint64_t)v1->f0x6c_16 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v3 = sub_140ea0a30(a1, local_18 - v2, &local_18[4], 0);
            return v3;
        }
    }
    return 0;
}
