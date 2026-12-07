#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402ef6a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e10.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

uint128_t sub_1451b7bf0(struct s_1451b7bf0_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint128_t v2, v3, v8, v15;
    void *v4;
    float v5, v6, v7;
    uint32_t v9;
    struct s_1451b7bf0_32 *v10;
    struct s_1451b12d0_0 *v11;
    struct s_1451b7bf0_33 *v12;
    struct s_1451b7bf0_34 *v13;
    uint64_t v14;

    v1 = a1->f0xfa_8;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v2);
    if (v1 == 8) {
        v3 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), 8.0f)), 0, 32);
    } else {
        v4 = (void *)a1->f0x20_64;
        if ((*(uint8_t *)(v4 + 1028) & 2) != 0 || (*(uint8_t *)(v4 + 1034) & 0x10) != 0) {
            if (as_f32((uint32_t)v2) > as_f32((uint32_t)sub_1451b7e10(45.0f))) {
                v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.8f), 0, 32);
            } else {
                v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.9f), 0, 32);
            }
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        } else {
            v3 = v2;
        }
        if ((uint8_t)a3 < 2) {
            v5 = f32_fma((float)(1 - (int32_t)(int8_t)a4), 2.5f, as_f32((uint32_t)v3));
            v3 = insert128(v3, as_u32(v5), 0, 32);
            v6 = *(float_u *)&g_14ab46204;
            if (v6 >= 0.05f) {
                v7 = f32_fma(v6, 2.5000002f, -1.5000002f);
                v8 = v_select32x4(insert128(0x40200001, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v7), -0.35000002f, 1.0f)), 0, 32));
                v3 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v5), 0, 32);
            }
            if (sub_14515da00(a1->f0x30_8, a1->f0x9c_32) != 0) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.9f), 0, 32);
            }
        } else {
            if ((uint8_t)a3 != 10) {
                return v3;
            }
            v9 = a1->f0x9c_32;
            v10 = (struct s_1451b7bf0_32 *)sub_144e24670(v9);
            if (v10 == NULL) {
                return v3;
            }
            v11 = (struct s_1451b12d0_0 *)sub_144fe37f0(v9);
            if (v11 == NULL) {
                return v3;
            }
            v12 = (struct s_1451b7bf0_33 *)sub_1451b12d0(v11);
            if (v12 == NULL) {
                return v3;
            }
            if ((uint8_t)sub_1402ef6a0(v12->f0x0_32) != 0) {
                v13 = (struct s_1451b7bf0_34 *)sub_14522be80(v9);
                if (v13 != NULL) {
                    if ((int32_t)v13->f0x15f0_32 < 5) {
                        return v3;
                    }
                    v14 = sub_14515d8c0(a1);
                    v15 = sub_1451afd90(v12, v2, v13->f0x1604_32, (uint8_t)v14);
                    return insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) * 3.0f, as_f32((uint32_t)v15)) * v10->f0xcd0_f32), 0, 32);
                }
            }
        }
    }
    return v3;
}
