#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf2f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710b60.h"
#include "americas/src/sub_story/game/frontend/frontend_142bea620.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143bf2f60(struct s_143bf2f60_0 *a1, struct class_146297340 *a2, struct s_144fd5630_1 *a3, struct s_14037d730_1 *a4)
{
    float v1, v2, v4, v7;
    uint32_t v3;
    uint64_t v5, v6, v8, v9;
    uint8_t local_e8[95];
    uint8_t local_80[32];
    uint8_t local_60[33];

    v1 = a1->f0xc_f32;
    v2 = a1->f0x10_f32;
    if (!(v2 > v1)) {
        if (!(v1 > 0.0f)) {
            v3 = 0;
        } else {
            v4 = v1 * 1000.0f;
            v3 = f32_to_i64_trunc(v4);
        }
    } else {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v2 - v1) * 3.051851e-5f, v1) * 1000.0f;
        v3 = f32_to_i64_trunc(v7);
    }
    *(v256_u *)&local_e8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_e8[92] = 0;
    *(uint8_t *)&local_e8[94] = 0;
    if (a3 == NULL) {
        v8 = 0;
    } else if (a1->f0x9_8 != 1) {
        v8 = 0;
    } else {
        sub_144fd5630(((struct s_140128cb0_0 *)(local_e8)), a3, 1, 1, 1);
        v8 = (uint64_t)local_e8;
    }
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 23;
    *(uint128_u *)&local_80[12] = 0;
    *(uint32_u *)&local_80[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_60)));
    *(uint32_u *)&local_60[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_60[16] = 0;
    *(uint8_t *)&local_60[32] = *(uint8_t *)&local_60[32] & 0xf8;
    if (a4 == NULL) {
        v9 = 0;
    } else if (a1->f0xa_8 != 1) {
        v9 = 0;
    } else {
        sub_14037d730(((struct s_140086070_2 *)(local_80)), a4, 1);
        v9 = (uint64_t)local_80;
    }
    sub_1430170d0(((struct class_14626b050 *)(a2)), 0, v3, 0, v8, v9, a1->f0x8_8);
    return;
}

void class_1463408c0::vf3(void *a2)
{
    struct s_143bf3100_32 *v1;
    struct s_143bf3100_33 *v2;
    uint64_t v3, v10;
    struct s_143bf3100_34 *v4;
    void *v5;
    uint128_t v6, v7, v8;
    struct s_14399c030_0 *v9;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[32];
    uint8_t local_1d0[36];
    uint8_t local_1a8[16];
    uint64_t local_a8;
    uint8_t local_70[56];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_143bf3100_33 *)sub_144e72cf0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144eb3780(v2->f0x9c_32);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)(v3 + 64);
        v4 = (struct s_143bf3100_34 *)sub_144eb37f0(v5);
        if (v4 == NULL) {
            v4 = (struct s_143bf3100_34 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
            if (v4 != NULL) {
                local_218 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_218, local_1a8);
                local_228 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_228, &local_208);
                v6 = v_fsub32x4(*(uint128_t *)local_1a8, local_208);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                    v4 = NULL;
                }
            }
        }
    }
    ((struct class_146297340 *)((struct class_146297340 *)local_1a8))->ctor_2(v1, v4);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_70)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_70)));
    sub_143bf2f60(((struct s_143bf2f60_0 *)(this)), ((struct class_146297340 *)(local_1a8)), v4, v2);
    if (v4 != NULL) {
        v9 = (struct s_14399c030_0 *)sub_145226dc0(v4->f0x9c_32);
        if (v9 != NULL) {
            v10 = *(uint64_u *)a2;
            *(ptr_u *)local_1d0 = this;
            *(ptr_u *)&local_1d0[8] = v4;
            *(ptr_u *)&local_1d0[16] = v2;
            *(ptr_u *)local_1f0 = local_1d0;
            *(uint64_u *)&local_1d0[24] = v10;
            *(uint32_u *)&local_1d0[32] = 0x43c80000;
            *(ptr_u *)&local_1f0[8] = (void *)sub_143bf32f0;
            *(ptr_u *)&local_1f0[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_1f0[24] = (void *)sub_140004380;
            sub_14399c030(v9, ((struct s_140007b80_0 *)(local_1f0)));
        }
    }
    *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
    v11 = (struct s_1450cb0e0_0 *)local_a8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_a8);
    }
    local_a8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    return;
}

void sub_143bf32f0(struct s_143bf32f0_0 *a1, struct s_140872830_3 *a2)
{
    struct s_143bf2f60_0 *v1;
    uint128_t v2, v3, v4;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[56];
    uint8_t local_158[16];
    uint64_t local_58;

    v1 = (struct s_143bf2f60_0 *)a1->f0x0_64;
    local_1b8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_1b8, local_158);
    local_1c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1c8, &local_1a8);
    v2 = v_fsub32x4(*(uint128_t *)local_158, local_1a8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        ((struct class_146297340 *)((struct class_146297340 *)local_158))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x18_64)), a2);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_158)), ((struct s_140057960_0 *)(local_190)));
        sub_143bf2f60(v1, ((struct class_146297340 *)(local_158)), a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        *(ptr_u *)local_158 = (void *)&g_1467149b0;
        v5 = (struct s_1450cb0e0_0 *)local_58;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    }
    return;
}
