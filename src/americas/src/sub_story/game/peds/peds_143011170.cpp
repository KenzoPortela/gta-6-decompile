#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011170.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/peds/peds_1430110a0.h"

int8_t class_1463b8d10::vf1(struct s_1416e7d00_34 *a2)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6, v7;

    v1 = a2->f0x0_32;
    v2 = ((uint64_t)((int64_t)(int32_t)(v1 + 6) * -1840700269) >> 32) + v1 + 6;
    v3 = ((int32_t)v2 >> 2) + (v2 >> 31);
    v4 = v1 + (uint64_t)(v3 - (v3 << 3)) + 6;
    if (__builtin_expect(!!(v4 > 6), 1)) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = this->f0x14_f32;
        v6 = as_f32(this->f0x10_32);
        break;
    case 1:
        v5 = this->f0x24_f32;
        v6 = as_f32(this->f0x20_32);
        break;
    case 2:
        v5 = this->f0x34_f32;
        v6 = as_f32(this->f0x30_32);
        break;
    case 3:
        v5 = this->f0x44_f32;
        v6 = as_f32(this->f0x40_32);
        break;
    case 4:
        v5 = this->f0x54_f32;
        v6 = as_f32(this->f0x50_32);
        break;
    case 5:
        v5 = this->f0x64_f32;
        v6 = as_f32(this->f0x60_32);
        break;
    case 6:
        v5 = this->f0x74_f32;
        v6 = as_f32(this->f0x70_32);
        break;
    default:
        __unreachable();
    }
    if (v5 == v6) {
        return 0;
    }
    v7 = f32_fma((float)(int32_t)a2->f0x18_32, 0.00027777778f, f32_fma((float)(int32_t)a2->f0x14_32, 0.01666667f, (float)(int32_t)a2->f0x10_32));
    if (!(v5 > v6)) {
        if (v5 >= v7) {
            return 1;
        }
    } else if (!(v5 >= v7)) {
        return 0;
    }
    return v7 >= v6;
}
