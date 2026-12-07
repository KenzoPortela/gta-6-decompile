#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_144fe3840(struct s_144fe3840_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2;
    struct s_144fe3840_32 *v3;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15;
    uint8_t v8, v10, v11;
    struct s_144fe3840_33 *v9;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e67180(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144fe3840_32 *)sub_144eb34d0(v1);
    if (v3 != NULL && (v3->f0x10_8 & 2) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144eb36c0(v1, 0) != 0) {
        sub_144e409c0(sub_1450bb780(v1), &local_38);
        v4 = local_38;
        v5 = v_fmul32x4(v4, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = !(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) & ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        v2 = (rbp & 0xffffffffffffff00) | v8;
        if (v8 != 1) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        sub_144ec2d60(sub_144ec2d10(a1->f0x9c_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_144fe3840_33 *)sub_144fe39f0(v1);
    if (v9 != NULL) {
        v10 = v9->f0x5c8_8;
        if ((v10 & 4) != 0) {
            v2 = (v10 & 8) >> 3;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((v10 & 2) != 0) {
            v2 = v10;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        rbp = v10;
    }
    if (a2 != 0) {
        v11 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v11, v1, &local_3c) == 0) {
            local_38 = 0;
        } else {
            local_38 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 8) + ((uint64_t)local_3c << 4));
        }
    } else {
        sub_144e40a00(sub_1450bb780(v1), &local_38);
    }
    v12 = local_38;
    v13 = v_fmul32x4(v12, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v2 = (rbp & 0xffffffffffffff00) | (((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & !(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
