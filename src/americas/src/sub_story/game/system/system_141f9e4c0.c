#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f9e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

uint64_t sub_141f9e4c0(struct s_141f9e4c0_0 *a1, struct s_141f9e4c0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    float v1, v13;
    uint64_t v2, v14;
    uint32_t v3, v6, v7, v9;
    uint128_t v4, v5;
    struct s_140f35620_0 *v8;
    struct s_141f9e4c0_32 *v10;
    struct s_140f35620_1 *v11;
    struct s_141f9e4c0_33 *v12;

    v1 = as_f32(a5);
    if (a1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x9c_32;
    if (sub_144db7b80(v3) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144e725b0(v3) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = *(uint32_u *)&g_14a95033c;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v5);
    v6 = v_fcmp_olt32x4(v4, a3) & v_fcmp_ole32x4(v5, (uint128_t)*(uint32_u *)&g_14a95033c);
    if ((a4 & (uint8_t)v6) != 1) {
        v2 = v6;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = a2->f0x4_32;
    v8 = (struct s_140f35620_0 *)sub_1452f7180(v7);
    v9 = a2->f0x0_32;
    v10 = (struct s_141f9e4c0_32 *)sub_140f177d0(v9, v7);
    v11 = (struct s_140f35620_1 *)sub_140f355d0(v9, v7);
    if (v10 != NULL) {
        v12 = (struct s_141f9e4c0_33 *)v10->f0x10_64;
        if ((v12->f0x16f_8 & 8) != 0) {
            v13 = as_f32(v12->f0x38_32);
            v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v13 > v1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v12 = (struct s_141f9e4c0_33 *)sub_140f35620(v8, v11, 0xb7bbd827);
    if ((uint8_t)(uint64_t)v12 != 0) {
        v13 = 300.0f;
        v2 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v13 > v1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = sub_140f35620(v8, v11, 0x33431399);
    v2 = (v14 & 0xffffffffffffff00) | ((10.0f > v1) & (uint8_t)v14);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
