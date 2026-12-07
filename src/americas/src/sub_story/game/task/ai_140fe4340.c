#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe4340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_140fe4340(void *a1, struct s_140fe43b0_0 *a2, struct s_140fe43b0_1 *a3, struct s_144efaed0_0 *a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a6;
    if (((a4 == NULL) | (a5 ^ 1)) == 0) {
        if (sub_144efaed0(a4, a3) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140fe43b0(a2, a3) == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_140fe44c0(a2, a3);
    *(uint32_u *)v1 = v2;
    return *(uint8_t *)(a1 + v2 + 112);
}

int32_t sub_140fe43b0(struct s_140fe43b0_0 *a1, struct s_140fe43b0_1 *a2)
{
    uint64_t rsi;
    struct s_140fe43b0_32 *v1;
    uint32_t v2;
    struct s_140fe43b0_33 *v3;
    struct s_140fe43b0_34 *v4;
    struct s_140fe43b0_35 *v5;
    uint8_t v6, v7;

    if ((uint8_t)sub_144f4e390(a2, 2) == 0) {
        return 0;
    }
    v1 = (struct s_140fe43b0_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x11_8 & 2) != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v3 = (struct s_140fe43b0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
        return v2;
    }
    v4 = (struct s_140fe43b0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    v5 = (struct s_140fe43b0_35 *)sub_145234a80(a2, 0, 0);
    if (v5 != NULL) {
        v6 = v5->f0xfa_8;
        if (v6 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1) {
                v7 = 1;
                goto L_b8;
            }
        }
        if ((uint8_t)(v6 - 9) < 3) {
            v7 = 1;
        } else {
            v7 = (uint8_t)sub_144dd09f0(v5->f0x9c_32);
        }
    } else {
        v7 = 0;
    }
L_b8:
    if (v4 == NULL) {
        return v2;
    }
    if ((v7 | (uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4)) == 1) {
        return v2;
    }
    return 0;
}

int32_t sub_140fe44c0(struct s_140fe44c0_0 *a1, struct s_140fe44c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v10;
    struct s_140fe44c0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    struct s_140fe44c0_34 *v11;
    void *v12, *v13;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144ed25e0(a1->f0x9c_32) == 0) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
    L_b2:
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
        return v1;
    }
    v3 = (struct s_140fe44c0_32 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
        return v1;
    }
    sub_144e40a00(sub_1450bb780(v3->f0x9c_32), &local_28);
    v4 = local_28;
    v5 = v_fmul32x4(v4, v4);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    if (((v_fcmp_uge32x4(0, v_fmul32x4(v9, v7)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
        return v1;
    }
    v10 = *(uint32_u *)(sub_144fab120(a1->f0x9c_32) + 432);
    v11 = (struct s_140fe44c0_34 *)sub_144f1f810(v10);
    if (v11 == NULL) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
        return v1;
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_58);
    v12 = (void *)v11->f0x18_64;
    if (v12 == NULL) {
        v1 = sub_1401e76d0(a1->f0x9c_32, a2);
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, local_58, 0.0, v9)   != 0) {
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, local_68);
        v13 = (void *)v11->f0x18_64;
        if (v13 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, local_68)   != 0) {
                v1 = 4;
                goto L_b2;
            }
        }
    }
    v1 = sub_1401e76d0(a1->f0x9c_32, a2);
    return v1;
}
