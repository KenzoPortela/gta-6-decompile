#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_1438a04a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_1447a6170(struct s_1447a6170_0 *a1, struct s_1447a6170_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    uint32_t v5;
    struct s_1447a6170_32 *v6;
    uint8_t v7;
    uint128_t v8, v9;
    uint8_t local_48[48];

    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        return;
    }
    if (sub_144eb3750(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(local_48, v1, v4, v3, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e496d8, local_48) != 0) {
        return;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1447a6170_32 *)sub_144eb3780(v5);
    if (v6 != NULL && v6->f0x41_8 != 0) {
        return;
    }
    v7 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v7, v5, local_48) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_48 << 4));
    }
    v9 = v_fmul32x4(v8, v8);
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        sub_1438a04a0(a1); return;
    }
    return;
}
