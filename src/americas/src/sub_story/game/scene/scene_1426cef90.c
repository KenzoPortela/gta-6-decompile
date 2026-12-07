#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cef90.h"

int8_t class_14625c0a0__vf115_off1(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b1c20;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b1c24;
    return 1;
}

uint128_t class_14625c0a0__vf116_off1(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b1c04, *(float_u *)&g_1477b1c0c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
