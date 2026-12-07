#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

uint64_t class_14637cc70::vf31(struct s_1401a2420_33 *a2, struct s_1400016d0_33 *a3)
{
    bool v1, v10, v11;
    uint64_t v2;
    struct s_141722c50_32 *v3;
    struct s_141722c50_33 *v4;
    float v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v12;
    struct s_1419cec70_0 *v13;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = (struct s_141722c50_32 *)sub_144ef6110(a3->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x158_32 == 0) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (this->f0xd4_8 & 1);
        }
    }
    if ((uint8_t)v2 != 0 || this->f0x108_8 == 0) {
        return v2;
    }
    v4 = (struct s_141722c50_33 *)this->f0x18_64;
    if (v4 != NULL) {
        v2 = VCALL(v4, 1)(v4, 7);
        if ((uint8_t)v2 != 0) {
            v5 = v4->f0x80_f32;
            v6 = v4->f0x84_8;
            __unknown("unlifted vcvtph2ps",   a2->f0xe4_32,   &v7);
            v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            if (v6 != 1) {
                v9 = v7;
                v10 = !(as_f32((uint32_t)v8) > v5);
                goto L_b12;
            }
            v9 = v7;
            v10 = !(as_f32((uint32_t)v8 & 0x7fffffff) > v5);
            v7 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            goto L_b12;
        }
    }
    __unknown("unlifted vcvtph2ps",   a2->f0xe4_32,   &v9);
    v7 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = 0.3f;
    v10 = !(as_f32((uint32_t)(v_shuffle32x4(v9, v9, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.3f);
L_b12:
    v11 = !v10;
    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v11;
    if (!(as_f32((uint32_t)v7) > v5) ^ v11) {
        return v2;
    }
    v12 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 7, 7)))) {
        return v2;
    }
    v13 = (struct s_1419cec70_0 *)this->f0x10_64;
    if (v13 != NULL) {
        if (!v1) {
            sub_1419ceba0(v13, a3, 1, 0);
        }
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_142de78c0;
        *(ptr_u *)local_50 = v13;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[8] = a3;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_40)))));
    }
    return v2;
}
