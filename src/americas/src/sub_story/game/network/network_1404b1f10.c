#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"

void *sub_1404b1f10(struct s_1404b1f10_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = VCALL(a1, 57)(a1);
    if (__builtin_expect(!!(v1 == 0 || (a1->f0x112_8 & 2) != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)sub_140420340(a1);
    } else {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        class_1465e68c0__vf3((struct class_1465e68c0 *)a1, &local_48);
        *(uint128_t *)a2 = v_fadd32x4(local_38, local_48);
    }
    return a2;
}
