#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f21e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f2180.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

int8_t class_1465fdd40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f21e0_32 *v1;
    uint32_t v2, v4;
    struct s_1443f21e0_33 *v3;
    struct s_144f4f180_0 *v5;
    struct s_1443f21e0_34 *v6;
    struct s_1443f21e0_35 *v7;
    struct s_1443f21e0_36 *v8;
    uint128_t v9;
    float v10, v11, v13, v14, v15, v16;
    uint64_t v12;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_1443f21e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140903d60() != 0) {
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) goto L_1443f2268;
        }
        v3 = (struct s_1443f21e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL || (v3->f0x1009_8 & 8) == 0) {
            return 0;
        }
    }
L_1443f2268:
    v4 = v1->f0x9c_32;
    v5 = (struct s_144f4f180_0 *)sub_144e726b0(v4);
    v6 = (struct s_1443f21e0_34 *)sub_144e63d10(v4);
    v7 = (struct s_1443f21e0_35 *)sub_144dd1230(v4);
    v8 = (struct s_1443f21e0_36 *)sub_144d9f7c0(v4);
    if (v7 == NULL || v6 == NULL || v5 == NULL || v8 == NULL) {
        return 0;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v9);
    v10 = *(float_u *)(v6->f0x928_64 + 40);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, local_88, 0);
    if ((v7->f0x10_8 & 1) == 0) {
        v11 = this->f0x14_f32;
    } else {
        v11 = this->f0x14_f32;
        if (this->f0x20_f32 > f32_fma(v11, as_f32((uint32_t)v9), *(float_u *)&local_88[8] - (v10 + v6->f0x5f4_f32))) {
            return 0;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144f4f180)(v5, local_88, 0,   &v12);
    v13 = 1.0f / as_f32((uint32_t)v9);
    v14 = v10 + *(float_u *)&local_88[4];
    if ((v10 + *(float_u *)local_88) * v13 > v11) {
        v15 = *(float_u *)&local_88[8];
        if (v15 >= this->f0x18_f32) {
            v12 = (v12 & 0xffffffffffffff00) | 1;
            if (this->f0x1c_f32 >= v15) {
                return v12;
            }
        }
    }
    if (v14 * v13 > v11) {
        v16 = *(float_u *)&local_88[12];
        if (v16 >= this->f0x18_f32) {
            return (v12 & 0xffffffffffffff00) | (uint8_t)(this->f0x1c_f32 >= v16);
        }
    }
    return 0;
}
