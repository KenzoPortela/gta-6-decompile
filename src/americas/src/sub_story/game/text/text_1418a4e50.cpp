#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a4e50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_1418a50a0.h"
#include "americas/src/sub_story/game/text/text_142bf73b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int32_t class_1465cb3c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418a4e50_32 *v1;
    uint32_t v2, v4, v8, v14, v17;
    struct s_1418a50a0_0 *v3;
    struct s_1418a4e50_33 *v5;
    uint64_t v6, v15, v16;
    uint128_t v7, v9, v10, v11, v13;
    float v12;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[160];

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1418a4e50_32 *)sub_144e6ea00(a2, 0);
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ea2410(v2) == 0) {
        v3 = (struct s_1418a50a0_0 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_32 == 4);
        }
        sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
        if ((uint8_t)sub_1418a50a0(v3, ((struct s_14001b020_1 *)(local_d8))) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_32 == 4);
        }
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v4 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
                v5 = (struct s_1418a4e50_33 *)sub_144e63d10(v1->f0x9c_32);
                if (v5 == NULL) {
                    return 0;
                }
                v6 = ((uint64_t)(sub_1450021b0(v5->f0x688_64)));
                if (v6 != sub_140b961d0(*(uint32_u *)local_d8)) {
                    return 0;
                }
            }
        }
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_118 = v7;
        sub_144dc3790(&local_118, local_f8);
        v8 = *(uint32_u *)&local_f8[8];
        v9 = *(uint128_t *)&local_d8[80];
        local_138 = *(uint128_t *)&local_d8[144];
        local_128 = v9;
        sub_140e78780(&local_128, &local_138, &local_e8, v8);
        local_148 = v7;
        sub_144dc3790(&local_148, &local_108);
        v10 = v_fsub32x4(local_e8, local_108);
        v3 = (struct s_1418a50a0_0 *)(((uint64_t)&local_e8 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_32 == 0));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = this->f0x14_f32;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (v12 * v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return (uint64_t)v3;
        }
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x10_32 == 4);
    }
    v14 = this->f0x10_32;
    if (v14 == 1) {
        return 1;
    }
    if (v14 == 0) {
        return 0;
    }
    sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
    v15 = sub_142bf73b0(v2, local_d8);
    v3 = (struct s_1418a50a0_0 *)(((uint64_t)local_d8 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v15 == 0) {
        return (uint64_t)v3;
    }
    if (sub_140b961d0(*(uint32_u *)local_d8) == 0 || *(int32_u *)&local_d8[4] < 0) {
        return (uint64_t)v3;
    }
    v16 = sub_140e789a0(*(uint32_u *)&local_d8[28]);
    v17 = this->f0x10_32;
    if ((~(uint8_t)v16 & (v17 == 3)) == 0) {
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (((uint8_t)v16 ^ 1) | (v17 != 2));
    }
    return 0;
}
