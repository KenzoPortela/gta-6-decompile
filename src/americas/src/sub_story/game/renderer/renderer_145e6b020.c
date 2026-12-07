#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6b020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/physics/physics_14464fae0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void sub_145e6b020(struct class_1466605f0 *a1, uint32_t a2)
{
    struct s_145e6b020_32 *v1;
    struct s_145e6b020_33 *v2;
    struct s_145e6b020_34 *v3;
    struct s_145e6b020_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16;
    uint128_t local_28;

    v1 = (struct s_145e6b020_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e6b020_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = (struct s_145e6b020_34 *)sub_145504340(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v3->f0x5c_32 = *(uint32_u *)&g_14abbef40 + 100;
    v4 = (struct s_145e6b020_35 *)sub_1450bb780(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v5);
    v6 = sub_14464fae0(v5, 50.0f);
    v7 = *(uint128_t *)((void *)v2 + 80);
    v8 = (uint32_t)v6;
    v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    if ((*(uint32_u *)(a1->f0x128_64 + 124) >> 10) & 1) {
        v15 = v_fmul32x4(v9, v14);
    } else {
        v15 = v_fmuladd32x4(v_fneg32x4(v9), v14, u128(0x8000000080000000, 0x8000000080000000));
    }
    v16 = v4->f0x8_64;
    local_28 = v15;
    sub_143be3810(v16, &local_28);
    return;
}
