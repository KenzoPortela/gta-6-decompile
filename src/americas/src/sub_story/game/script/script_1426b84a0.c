#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1426b84a0.h"

void *sub_1426b84a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -1.0f), 0xbf800000, insert128(0x42480000, as_u32(f32_min_x86(50.0f, v2)), 0, 32));
    v3 = *(float_u *)a2;
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < -1.0f), 0xbf800000, insert128(0x42480000, as_u32(f32_min_x86(50.0f, v3)), 0, 32));
    v4 = *(float_u *)v1;
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < -1.0f), 0xbf800000, insert128(0x42480000, as_u32(f32_min_x86(50.0f, v4)), 0, 32));
    v5 = *(float_u *)a3;
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < -1.0f), 0xbf800000, insert128(0x41f00000, as_u32(f32_min_x86(30.0f, v5)), 0, 32));
    v6 = *(float_u *)a4;
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < -1.0f), 0xbf800000, insert128(0x41f00000, as_u32(f32_min_x86(30.0f, v6)), 0, 32));
    return v1;
}
