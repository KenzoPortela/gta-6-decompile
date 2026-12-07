#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

uint128_t sub_14399cae0(struct s_14399cae0_0 *a1, struct s_14399cae0_1 *a2)
{
    struct s_14399cae0_32 *v1;
    struct s_14399cae0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14399cae0_32 *)sub_144ef3e20(a2);
    v2 = (struct s_14399cae0_33 *)VCALL(a2, 2)(a2);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_14399cae0_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(local_48, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (v7 > 9.0f) {
        return 0x40800000;
    }
    if (!(v7 > 2.25f)) {
        return 0;
    }
    v8 = f32_fma(f32_sqrt(v7), 0.6666667f, -1.0f);
    return ~insert128(0x3f2aaaab, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * 4.0f), 0, 32);
}
