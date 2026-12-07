#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420df980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1465febb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420df980_32 *v1;
    uint32_t v2, v3, v5, v16;
    struct s_1420df980_33 *v4;
    struct s_1420df980_34 *v6;
    bool v7;
    struct s_1420df980_35 *v8;
    uint8_t v9;
    struct s_1420df980_37 *v10;
    uint128_t v11, v12;
    float v13, v14;
    struct s_1420df980_36 *v15;
    uint128_t local_38;

    v1 = (struct s_1420df980_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1420df980_33 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        v6 = (struct s_1420df980_34 *)v4->f0x898_64;
        v7 = ((uint8_t)v5 & 0x20) == 0;
        if (v7 || v6 == NULL) {
            v8 = (struct s_1420df980_35 *)v4->f0x8e8_64;
            if (((v8 != NULL) & (uint8_t)(v5 >> 11)) != 1) goto L_b14;
            v9 = 0;
        } else {
            v8 = (struct s_1420df980_35 *)v4->f0x8e8_64;
            v9 = !((v5 >> 11) & 1);
        }
        if (((v8 == NULL) | v9) == 0) {
            v10 = (struct s_1420df980_37 *)sub_144d9f7c0(v8->f0x9c_32);
            if (v10 == NULL) {
                return v2;
            }
            if ((uint8_t)sub_144dc2170(v10->f0xf04_32) != 0) {
                return v2;
            }
        } else {
            if (v7 || v6 == NULL) {
                return v2;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_38);
            v11 = local_38;
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 0.1f)) {
                return v2;
            }
        }
        return 0;
    }
L_b14:
    v15 = (struct s_1420df980_36 *)sub_144d9f7c0(v3);
    if (v15 != NULL) {
        v16 = v15->f0xf04_32;
        if ((uint8_t)sub_144dc2170(v16) == 0) {
            v2 = (uint32_t)sub_140e698c0(v16);
        }
    }
    return v2;
}
