#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

uint64_t class_1465fdda0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_14072f790_32 *v2;
    uint32_t v3, v5;
    struct s_14072f790_37 *v4;
    struct s_14072f790_33 *v6;
    struct s_14072f790_34 *v7;
    struct s_14072f790_35 *v8;
    uint128_t v9, v12;
    float v10;
    int32_t v11;
    uint8_t local_68[12];
    uint128_t local_58;

    if ((int32_t)this->f0x14_32 > 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14072f790_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140903d60() != 0) {
        if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
            v3 = v2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) goto L_14072f7da;
        }
        v4 = (struct s_14072f790_37 *)sub_144da6540(v2->f0x9c_32);
        if (v4 == NULL || (v4->f0x1009_8 & 8) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
L_14072f7da:
    v5 = v2->f0x9c_32;
    v6 = (struct s_14072f790_33 *)sub_144e63d10(v5);
    v7 = (struct s_14072f790_34 *)sub_144dd1230(v5);
    v8 = (struct s_14072f790_35 *)sub_144d9f7c0(v5);
    if (v7 == NULL || v6 == NULL || v8 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v9);
    v10 = *(float_u *)(v6->f0x928_64 + 40);
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_58, local_68, 0);
    v11 = this->f0x14_32;
    if ((v7->f0x10_8 & 1) != 0) {
        if (this->f0x20_f32 > f32_fma(as_f32((uint32_t)v9), *(float_u *)(g_1465fdbe8 + ((int64_t)v11 << 2)), *(float_u *)&local_68[8] - (v10 + v6->f0x5f4_f32))) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v12 = ((float (*)(FD_ANYARGS))sub_14072f910)(v7, (uint32_t)v11, 0);
    v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x18_32, v12) & v_fcmp_ole32x4(v12, (uint128_t)this->f0x1c_32));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_14072f910(struct s_14072f910_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14072f9a0_0 *v3;
    int32_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 3) {
        v2 = 0;
    } else {
        v3 = (struct s_14072f9a0_0 *)sub_144e726b0(*(uint32_u *)(v1 + 156));
        if (v3 == NULL) {
            v2 = 0;
        } else if (a1->f0x154_32 <= a2) {
            v2 = 0;
        } else {
            v4 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 344);
            v2 = as_u32(f32_max_x86(0.0f, f32_fma((float)v4, as_f32((uint32_t)sub_14072f9a0(v3)) * -0.001f, 1.0f)));
        }
    }
    return as_f32(v2);
}

float sub_14072f9a0(struct s_14072f9a0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_28, 1,   &v1);
    return sub_14072f9f0(a1->f0xb4_32, v1);
}
