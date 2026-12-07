#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454530e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_1454530e0(struct s_1454530e0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v12, v14;
    struct s_1454530e0_33 *v2;
    uint128_t v3, v7, v9, v18, v19, v21, v22;
    struct s_1454530e0_34 *v4;
    uint8_t v5, v24;
    struct s_1454530e0_35 *v6;
    uint32_t v8;
    float v10, v11, v15, v16;
    void *v13, *v20, *v23;
    struct s_1454530e0_36 *v17;
    uint128_t local_58;

    v1 = (int64_t)(int16_t)a3 * 112 + *(uint64_u *)(a1->f0x1a8_64 + 32);
    v2 = (struct s_1454530e0_33 *)a5;
    *(uint128_t *)a2 = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((v2->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1454530e0_34 *)v2->f0x48_64;
        }
        v5 = v2->f0x155_8;
        if (v5 == 9) {
            v6 = (struct s_1454530e0_35 *)sub_144e63d10(v4->f0x9c_32);
            sub_144e40a00(v6, &local_58);
            v7 = local_58;
            v8 = v6->f0x228_32;
            v9 = v_fmul32x4(v7, v7);
            if (v8 > 0x3fffffff) {
                if ((v8 >> 30) & 1) {
                    v10 = 250.1f;
                    goto L_b20;
                }
                if ((int32_t)v8 <= -1) {
                    v10 = 150.1f;
                    goto L_b20;
                }
            }
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v11 > 4.9961185f) {
                v10 = 200.1f;
            } else if (v11 > 2.447973f) {
                v10 = 100.1f;
            } else if (!(v11 > 0.0f)) {
                v10 = 0.1f;
            } else {
                v10 = 75.1f;
            }
        L_b20:
            v12 = sub_144ed25d0(v4->f0x9c_32);
            v13 = (void *)a1->f0x0_64;
            v14 = a3;
            if ((uint8_t)v12 != 0) {
                v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v13, 160))(a1, v14));
            } else {
                v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v13, 158))(a1, v14));
            }
            v16 = v15 * v10;
        } else if (v5 == 13) {
            v17 = (struct s_1454530e0_36 *)sub_1450f21c0(v4->f0x9c_32);
            if (v17 == NULL || v17->f0x58d_8 == 0) {
                v3 = 0;
                goto L_b7;
            }
            v16 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 162))(a1, a3)) * 250.1f;
        } else {
            if (v4 == NULL || v4->f0x30_8 != 4) {
                v3 = 0;
                goto L_b7;
            }
            if ((uint8_t)sub_144eaa590(v4->f0x9c_32) == 0 || (*(uint8_t *)v1 & 2) == 0) {
                v3 = 0;
                goto L_b7;
            }
            v18 = *(uint16_u *)(v1 + 40);
            __unknown("unlifted vcvtph2ps",   v18,   &v19);
            if (!(as_f32((uint32_t)v19) >= 0.0f)) {
                v3 = 0;
                goto L_b7;
            }
            v20 = (void *)a1->f0x0_64;
            __unknown("unlifted vcvtph2ps",   v18,   &v21);
            v16 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v20, 166))(a1, a3, 0.0)) * (as_f32((uint32_t)v21) + 0.1f);
        }
        v22 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), *(uint128_u *)a4);
        *(uint128_t *)a2 = v22;
        v3 = v_fmul32x4(v22, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    }
L_b7:
    v23 = (void *)a1->f0x48_64;
    if (((v23 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && *(uint8_t *)(v23 + 48) == 2) {
        v24 = *(uint8_t *)(v23 + 250);
        if (v24 <= 6 && ((uint32_t)98 >> ((uint32_t)v24 & 0x1f)) & 1) {
            *(uint128_t *)a2 = v3;
        }
    }
    return;
}
