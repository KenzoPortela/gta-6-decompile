#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341b60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/audio/audio_142341940.h"

int8_t class_1461b5680__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142341c70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6a70__vf3(((uint64_t)((struct class_1461b6a70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5680__vf4(uint64_t a1, void *a2)
{
    sub_142341c70(a2);
    return a2;
}

uint128_t class_1461b5680::vf13()
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = this->f0x64_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), v1);
    v4 = insert128(v2, as_u32(v3), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, v3), 0.0f) * 0.001f >= v3) {
        return this->vf19();
    }
    return v4;
}

uint64_t class_1461b5680::vf19()
{
    float v1, v4, v6, v7;
    uint64_t v2, v3, v5;

    v1 = this->f0x58_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v2 >> 32;
    v4 = (this->f0x5c_f32 - v1) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + v3;
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v4 * (float)(int32_t)((uint32_t)v5 & 0x7fff);
    v7 = this->f0x60_f32;
    this->f0x64_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7 * f32_round_trunc(v6 / v7)), (uint128_t)as_u32(v6))) + v1;
    return v3;
}

void sub_142341c70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864910;
    return;
}
