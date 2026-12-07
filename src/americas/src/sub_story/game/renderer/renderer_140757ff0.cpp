#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140757ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/audio/audio_141548900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b6450.h"

uint64_t class_1466295a0::vf7()
{
    struct s_140757ff0_32 *v1;

    ((struct class_146629a40 *)((struct class_146629a40 *)this))->vf7();
    v1 = (struct s_140757ff0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        v1 = (struct s_140757ff0_32 *)sub_141548c10(v1->f0xfa_8);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_140758090(this);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_140758030(struct s_140758030_0 *a1, struct s_140758030_1 *a2)
{
    struct s_140758030_32 *v1;
    struct s_140758030_33 *v2;
    int16_t v3;
    struct s_140758030_34 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140758030_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140758030_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xab0_16;
        if (v3 >= 0) {
            v4 = (struct s_140758030_34 *)sub_145305110(v1->f0x8_64, (uint32_t)v3);
            if (v4 != NULL) {
                return (v4->f0x31_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}

uint64_t sub_140758090(struct class_1466295a0 *a1)
{
    struct s_140758090_33 *v1;
    struct s_140758090_32 *v2;
    struct s_140758090_34 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140758090_33 *)sub_141548c10(*(uint8_t *)(a1->f0xb0_64 + 250));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_144ec37c0(&local_d8);
    if ((*(uint8_t *)&g_14ab75da8 & 0x10) != 0) {
        local_78 = local_d8;
        sub_144f3ce30(local_f8, &local_78);
    } else {
        *(uint128_t *)local_f8 = local_d8;
    }
    v2 = (struct s_140758090_32 *)a1->f0xb0_64;
    local_88 = *(uint64_u *)local_f8;
    v1 = (struct s_140758090_33 *)sub_1407582f0(v2, &local_88);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140758090_34 *)sub_144e2a320(v1->f0x9c_32);
    v4 = ((char *)((void *)v1)) + 112;
    local_98 = *(uint128_t *)v4;
    sub_144dc3790(&local_98, &local_e8);
    *(uint128_t *)(((char *)((void *)a1)) + 1744) = local_e8;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_a8, &local_e8);
    *(uint128_t *)local_108 = 0;
    VCALL(v1, 68)(v1, local_108);
    v6 = *(uint128_t *)local_108;
    local_b8 = *(uint128_t *)v4;
    sub_144dc3790(&local_b8, local_108);
    v7 = *(uint128_t *)local_108;
    v1 = (struct s_140758090_33 *)v3->f0x28_64;
    if (v1 == NULL) {
        v8 = *(uint32_u *)&local_108[8];
    } else {
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_108);
        v8 = *(uint32_u *)&local_108[8];
    }
    v9 = local_e8;
    v10 = v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v5);
    v11 = v_shuffle32x4(v_fsub32x4(v9, v10), v8, 0, 1, 4, 3);
    v12 = v_fsub32x4(v_shuffle32x4(v_fadd32x4(v9, v10), v7, 0, 1, 6, 3), v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f8, v11), v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rcpps(v16);
    *(uint128_t *)(((char *)((void *)a1)) + 1760) = v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11);
    return (uint64_t)v1;
}
