#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172d530.h"
#include "americas/src/sub_story/game/task/ai_1414f4a50.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"

int32_t class_146370c50::vf1(struct s_14172d530_1 *a2)
{
    v256_t v1;
    float v2, v3, v5;
    int32_t v4;
    uint32_t v6;
    uint64_t v7;
    uint8_t local_a8[147];

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 26) = *(v256_u *)(((char *)((void *)a2)) + 10);
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    this->f0x3c_64 = a2->f0x2c_64;
    v2 = a2->f0x14_f32;
    *(uint64_u *)local_a8 = 0;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)a2;
    *(float_u *)&local_a8[32] = v2;
    *(uint128_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[52] = 0xffffffff;
    *(uint16_u *)&local_a8[56] = 0xffc7;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint8_t *)&local_a8[88] = 1;
    *(uint64_u *)&local_a8[92] = 0x41200000;
    *(uint32_u *)&local_a8[100] = 0;
    *(uint32_u *)&local_a8[140] = 0;
    *(v256_u *)&local_a8[108] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[146] = 0;
    v3 = v2 * v2;
    if (v2 > 0.0f) {
        *(float_u *)&local_a8[92] = v3 * 0.049087387f;
    }
    *(uint8_t *)&local_a8[144] = (a2->f0x29_8 << 2) | (a2->f0x28_8 << 1) | 0x88;
    v4 = a2->f0x1c_32;
    if (v4 >= 1) {
        *(float_u *)&local_a8[92] = v3 * 3.1415927f / (float)v4;
    }
    *(uint8_t *)&local_a8[145] = 2;
    *(uint32_u *)&local_a8[104] = 0x3e4ccccd;
    v5 = a2->f0x18_f32;
    if (v5 >= 0.0f) {
        *(float_u *)&local_a8[104] = v5;
    }
    *(uint32_u *)&local_a8[52] = a2->f0x20_32;
    v6 = this->f0x34_32;
    if (v6 != 0) {
        if (v6 != 1) {
            v7 = v6;
            this->f0x50_32 = 1;
            return v7;
        }
        v7 = sub_143a8fcf0(((struct s_143a8fd00_0 *)(local_a8)));
    } else {
        v7 = sub_14172d6a0(((struct s_14172d6b0_0 *)(local_a8)));
    }
    this->f0xc70_32 = v7;
    this->f0x50_32 = 1;
    return v7;
}
