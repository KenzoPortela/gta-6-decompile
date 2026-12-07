#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bbc20.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"

int32_t class_1466d2250::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1450bbc20_32 *v2;
    uint128_t v3, v4;
    float v5;
    uint32_t v6;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = sub_1452295f0(this->f0x18_16);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1450bbc20_32 *)a5;
        sub_144f8f9e0(v2, 11);
        v3 = *(uint128_u *)(((char *)((void *)this)) + 84);
        v4 = this->f0x50_32;
        local_68 = v3;
        sub_1450bbcf0(v4, &local_68, local_58);
        v5 = 1.0f / *(float_u *)&local_58[8];
        v2->f0xfc_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)local_58);
        v2->f0x104_f32 = v5;
        v2->f0x108_32 = this->f0x5c_32;
        v6 = this->f0x48_32;
        v2->f0x10c_32 = v6;
        v2->f0x110_32 = (uint8_t)(v3 >> 104);
        if ((v3 >> 96) & 1) {
            v1 = sub_144f8f9e0(v2, 12);
        } else {
            v1 = v6;
        }
    }
    return v1;
}

void sub_1450bbcf0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(a1, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), a1, 0, 1, 2, 4);
    return;
}
