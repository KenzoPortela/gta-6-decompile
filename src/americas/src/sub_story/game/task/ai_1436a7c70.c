#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7c70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"

uint64_t class_1464c80d0__vf63(void)
{
    struct s_1436a7c70_32 *v1;
    struct s_1436a7c70_33 *v2;
    uint32_t v3;
    uint8_t local_50[57];

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (struct s_1436a7c70_33 *)sub_140643e00(v1->f0xfa0_32, v1->f0xfa8_64);
    if (v2 != NULL) {
        sub_1414e4890(local_50);
        *(uint32_u *)&local_50[40] = 4;
        *(uint8_t *)&local_50[56] = *(uint8_t *)&local_50[56] | 0x40;
        if (v2->f0x3d7_8 != 0) {
            v3 = 2;
        } else {
            *(uint64_u *)local_50 = v2->f0x1c0_64;
            v3 = 1;
        }
        *(uint32_u *)&local_50[32] = v3;
        *(uint32_u *)&local_50[36] = v3;
        v2 = (struct s_1436a7c70_33 *)sub_1414e4fc0(v2, local_50);
    }
    return (uint64_t)v2;
}
