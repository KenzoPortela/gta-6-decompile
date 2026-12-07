#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7920.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"

uint64_t class_1464c9030__vf63(uint64_t a1, uint64_t a2)
{
    struct s_1436a7920_32 *v1;
    uint8_t local_50[57];

    v1 = (struct s_1436a7920_32 *)sub_140643db0(*(uint64_u *)&g_14ab5cdf8, (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1414e4890(local_50);
    *(uint32_u *)&local_50[40] = 4;
    *(uint8_t *)&local_50[56] = *(uint8_t *)&local_50[56] | 0x40;
    if (v1->f0x3d7_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
            *(uint64_u *)&local_50[32] = 0x200000002;
            v1 = (struct s_1436a7920_32 *)sub_1414e4fc0(v1, local_50);
            return (uint64_t)v1;
        }
    }
    *(uint64_u *)&local_50[32] = 0x100000001;
    *(uint64_u *)local_50 = v1->f0x1c0_64;
    v1 = (struct s_1436a7920_32 *)sub_1414e4fc0(v1, local_50);
    return (uint64_t)v1;
}
