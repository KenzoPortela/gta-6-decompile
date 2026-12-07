#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

float class_146727850::vf3(uint32_t a2)
{
    uint8_t v1;
    float v2;
    uint64_t v3;
    int32_t v4, v5, v6;

    v1 = this->f0x5dc_8;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = this->f0x704_f32;
    sub_140004380();
    if (v1 != 7 && v1 != 9) {
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400c4600(this->f0x5dd_8);
        if (__builtin_expect(!!(v4 != 7), 1)) {
            v3 = v4;
        } else {
            v3 = ((uint64_t)(this->f0xa9d_8 >> 7) << 2) + 1;
        }
    }
    if (__builtin_expect(!!(a2 == 1), 0)) {
        if (__builtin_expect(!!((uint32_t)v3 != 1), 0)) {
            v5 = (uint32_t)v3 - 2;
            if (v5 > 4) {
                return 1.0f;
            }
            switch ((uint64_t)v5) {
            case 0: case 4:
                return 1.0f - v2;
            case 1: case 2:
                return 1.0f;
            case 3:
                return v2;
            default:
                __unreachable();
            }
        }
    } else {
        if (__builtin_expect(!!(a2 == 2), 1)) {
            return 0.0f;
        }
        if (a2 != 0) {
            return 1.0f;
        }
        if (__builtin_expect(!!((uint32_t)(v3 - 1) <= 1), 1)) {
            return 1.0f;
        }
        v6 = (uint32_t)v3 - 3;
        if (v6 > 3) {
            return 1.0f;
        }
        switch ((uint64_t)v6) {
        case 0: case 3:
            break;
        case 1: case 2:
            return 1.0f - v2;
        default:
            __unreachable();
        }
    }
    return v2;
}

int8_t sub_1400c4600(uint8_t a1)
{
    return sub_14083e670(a1);
}
