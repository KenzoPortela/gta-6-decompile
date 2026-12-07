#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/physics/physics_140f45c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6940.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145a3ebb0(struct s_145a3ebb0_0 *a1, int32_t a2, uint128_t a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v9, *v16, *v23;
    uint32_t v2, v10;
    struct s_145a3ebb0_33 *v3;
    struct s_145a3ebb0_34 *v4;
    int16_t v5;
    struct s_145a3ebb0_35 *v6;
    uint64_t v7, v8, v13, v15, v18, v19, v20, v21, v22, v25;
    uint16_t v11, v12;
    struct s_141ce6940_0 *v14;
    struct s_145a3ebb0_38 *v17;
    int8_t v24;
    uint8_t v26;
    uint8_t local_16d;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[128];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_145a3ebb0_33 *)sub_14515d910(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((int32_t)v3->f0x94_32 <= a2) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x98_64 + ((uint64_t)(uint32_t)a2 << 3));
    v5 = v4->f0x11ae_16;
    if (v5 == -1) {
        return 0;
    }
    v6 = (struct s_145a3ebb0_35 *)sub_144e258f0(v1);
    if ((uint8_t)sub_144e3f970(v6->f0x170_64, (uint16_t)v5) != 0) {
        return 0;
    }
    local_158 = (uint64_t)v4;
    v7 = sub_145a3ef00(v2, (uint8_t)v5, __noarg);
    v8 = sub_145a3ef40(a1->f0x8_64, (uint32_t)a2, a3, v6);
    if (((uint8_t)v7 | (uint8_t)v8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) != 0) {
            return 0;
        }
        v8 = (uint32_t)v8;
    }
    v9 = (void *)a6;
    v10 = a5;
    local_168 = (uint64_t)a1;
    local_16c = v5;
    local_160 = (uint64_t)v6;
    if (((uint8_t)v8 | ((uint8_t)v7 ^ 1)) != 0) {
        v11 = 6208;
    } else {
        VCALL(a1, 38)(a1);
        v11 = 6176;
    }
    local_16d = a4;
    v12 = a4 != 0 ? (uint32_t)((uint64_t)v11 + 8192) : (uint32_t)v11;
    local_140 = 0;
    *(v256_u *)local_f8 = *(v256_u *)v9;
    v13 = sub_141ce6690(v10, local_f8, &local_140);
    v14 = (struct s_141ce6940_0 *)local_160;
    v15 = local_140;
    *(uint16_u *)&local_d8[20] = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint128_u *)&local_d8[36] = 0;
    *(uint64_u *)&local_d8[52] = 0xffffffff;
    *(uint32_u *)&local_d8[60] = 0xffffffff;
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    local_128 = 0;
    local_138 = 0;
    sub_144e43930(v14, &local_148);
    sub_140c629e0(local_d8, local_148, 0.0f, 0xffffffff00000000, &local_138, &local_128, local_16c, v15, v12, 0, 0);
    local_150 = 0;
    sub_141ce6940(v14, local_d8, (uint32_t)v13, &local_150);
    v16 = (void *)local_150;
    if (v16 != NULL) {
        v17 = (struct s_145a3ebb0_38 *)a6;
        v18 = VCALL(v16, 22)(v16);
        v19 = local_150;
        v20 = (uint8_t)v18 != 0 ? v19 : 0;
        if ((uint32_t)v13 != 0 || v20 == 0) {
            v19 = v20;
        } else {
            v21 = v17->f0x8_64;
            if (v21 != 0) {
                v22 = v17->f0x0_64;
                if (v22 == 0) {
                    ((fn_t)v21)(v20);
                } else {
                    ((fn_t)v21)(v22, v20);
                }
            }
        }
    } else {
        v19 = 0;
    }
    v23 = (void *)local_158;
    v24 = *(uint8_t *)(v23 + 4531);
    if (v24 != -1 && (*(uint8_t *)(v23 + 4504) & 0x40) != 0) {
        v25 = local_168;
        v26 = local_16d;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        sub_145a3ebb0(v25, (uint32_t)v24, a3, v26, (uint32_t)v13, local_118);
    }
    return v19;
}

int32_t sub_145a3ef00(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    bool v2;

    v1 = sub_144db7a10(a1);
    v2 = v1 == 0;
    if (!v2) {
        v3 = VCALL(v1, 37)(v1, 0xffffffff, 0xffff);
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)v1) & 1);
}

int8_t sub_145a3ef40(uint64_t a1, int32_t a2, float a3, void *a4)
{
    struct s_145a3ef40_32 *v1;
    struct s_145a3ef40_33 *v2;
    struct s_145a3ef40_34 *v3;
    uint64_t v4, v5, v7;
    uint8_t v6;

    v1 = (struct s_145a3ef40_32 *)sub_14515d910(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((int32_t)v1->f0x94_32 > a2) {
            v2 = *(ptr_u *)(v1->f0x98_64 + ((uint64_t)(uint32_t)a2 << 3));
            v3 = *(ptr_u *)&g_14a95dee0;
            v4 = ((fn_t)v3->f0x20df8_64)((void *)v3 + 0x20de0, a4);
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (v2->f0x1198_32 >> 25) & 1;
            v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            return ((f32_lessgreater(a3, 0.0f) | f32_unordered(a3, 0.0f)) & ((uint8_t)v4 ^ 1)) | v6 | (a3 > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f);
        }
    }
    return 0;
}
