#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0d790.h"

int8_t class_1463df8d0::vf4()
{
    sub_141a0d7a0(this);
    return 1;
}

void sub_141a0d7a0(struct class_1463df8d0 *a1)
{
    struct class_1463df880 *v1;
    uint128_t v2;

    v1 = (struct class_1463df880 *)a1->f0x10_64;
    __unknown("unlifted vcvtps2ph",   v1->f0xc_32,   &v2);
    a1->f0x28_32 = ((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x18_f32) << 24) | ((uint32_t)(uint8_t)f32_to_i64_trunc(255.0f * v1->f0x14_f32) << 16) | (uint16_t)v2;
    return;
}
