#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f900.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140a64a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414204b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

int8_t class_14671a720::vf2(struct s_14314f900_1 *a2)
{
    struct s_14314f900_32 *v1;
    struct s_14314f900_33 *v2;
    struct s_14314f900_34 *v3;
    struct s_14314f900_36 *v4;
    struct s_1414204b0_1 *v5, *v9;
    uint64_t v6;
    float v7, v8, v11;
    uint32_t v10;
    bool v12, v13;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_14314f900_32 *)a2->f0x18_64;
    local_28 = 0;
    v2 = (struct s_14314f900_33 *)this->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14314f900_34 *)VCALL(v2, 1)(v2);
    if (v3->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de0f70 + 104)) {
        v4 = (struct s_14314f900_36 *)VCALL(v2, 1)(v2);
        if (v4->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de1050 + 104)) {
            return 0;
        }
        v5 = (struct s_1414204b0_1 *)v2->f0x8_64;
        if (v5 == NULL) {
            return 0;
        }
        if (v2->f0x10_64 == 0) {
            return 0;
        }
        local_2c = 0;
        local_24 = 0;
        if ((uint8_t)sub_1414204b0(((struct class_1463cd830 *)(v1)), v5, &local_24) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1414204b0(((struct class_1463cd830 *)(v1)), ((struct s_140004ce0_1 *)(v2->f0x10_64)), &local_2c) == 0) {
            return 0;
        }
        sub_144e523e0(&local_20, v1->f0xab0_32);
        v6 = local_20;
        v7 = as_f32(local_24);
        v8 = f32_fma((float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff), (as_f32(local_2c) - v7) * 1.1920929e-7f, v7);
    } else {
        v9 = (struct s_1414204b0_1 *)v2->f0x8_64;
        if (v9 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1414204b0(((struct class_1463cd830 *)(v1)), v9, &local_28) == 0) {
            return 0;
        }
        v8 = as_f32(local_28);
    }
    v10 = this->f0x8_32;
    if (v10 > 4) {
        return 0;
    }
    v11 = v1->f0x478_f32;
    switch ((uint64_t)v10) {
    case 0:
        return v11 == v8;
    case 1:
        v12 = !(v8 > v11);
        return !v12;
    case 2:
        v12 = !(v11 > v8);
        return !v12;
    case 3:
        v13 = !(v8 >= v11);
        break;
    case 4:
        v13 = !(v11 >= v8);
        break;
    default:
        __unreachable();
    }
    return !v13;
}
