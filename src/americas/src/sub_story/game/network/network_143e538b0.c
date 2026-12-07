#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e538b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_1455069f0.h"
#include "americas/src/sub_story/game/task/ai_1455b0430.h"
#include "americas/src/sub_story/game/network/network_1455db6a0.h"

void class_14655ce30__vf12(uint64_t a1, uint64_t a2, struct s_143e538b0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_143e538b0_32 *v2;
    uint32_t v3, v4;
    uint8_t local_58[32];

    if (a3->f0xd8_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a3->f0xd0_64 + (v1 << 3));
        v3 = *(uint32_u *)(VCALL(v2, 1)(v2)   + 104);
        if (v3 != (uint32_t)sub_1455db6a0(0)) goto continue_b7;
        v4 = *(uint32_u *)(sub_144da24a0(&g_14a024230, a4) + 32);
        if ((uint32_t)sub_1455069f0(v4) == 0) goto continue_b7;
        v5 = sub_1455b0430(a4);
        *(v256_u *)local_58 = *(v256_u *)((void *)a3 + 176);
        if (v5 == 0) {
            sub_141703330(v2, a4, local_58, 0);
        } else {
            sub_142664ec0(v2, a4, local_58);
        }
    continue_b7:
        v1 = v1 + 1;
    } while (v1 < a3->f0xd8_16);
    return;
}
