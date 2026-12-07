#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_144b34770(struct class_1466d7400 *a1)
{
    struct s_144b34770_32 *v1;
    struct s_144b34770_33 *v2;
    struct s_144b34770_34 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0xa2c_8 != 0) {
        return 0;
    }
    if (a1->f0xd8_f32 > 0.5f) {
        return 0;
    }
    if ((uint8_t)sub_144b17620(a1) == 0 || (a1->f0x530_8 & 2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_142d6e690((void *)a1 + 1888) == 2) {
        return 0;
    }
    v1 = (struct s_144b34770_32 *)a1->f0x10_64;
    v2 = (struct s_144b34770_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32;
        local_48 = *(uint128_t *)(v3->f0x0_64 + v4 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v5 = v_fsub32x4(local_28, local_38);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 225.0f);
    }
    return 0;
}
