#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2270.h"

float class_146372070::vf1(void *a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = this->sub_1404e22b0(&local_18);
    v2 = this->f0x8_32;
    if (v2 < 1) {
        v3 = 0x3f800000;
    } else {
        v3 = as_u32(1.0f - (float)(int32_t)v1 / (float)v2);
    }
    return as_f32(v3);
}

int32_t class_146372070::sub_1404e22b0(void *a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint128_t v4;
    uint8_t v5;

    v1 = this->f0x40_32;
    v2 = v1 - 1;
    v3 = this->f0x44_32 - 1;
    v4 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 32)), *(uint128_u *)(((char *)((void *)this)) + 48)));
    v5 = movemask64x2(v_sext32to64x2((uint64_t)v4));
    return *(uint32_u *)(this->f0x10_64 + ((uint64_t)(((v5 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v4 >> 32) < v3 ? (uint32_t)(v4 >> 32) : (uint32_t)v3)) * v1 + ((v5 & 1) != 0 ? 0 : ((int32_t)v4 < v2 ? (uint32_t)v4 : (uint32_t)v2))) << 2));
}
