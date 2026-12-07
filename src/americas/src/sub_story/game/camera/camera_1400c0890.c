#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c0890.h"

void sub_1400c0890(void *a1, float a2, uint128_t a3)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a3) - a2;
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 0.35f)) {
        return;
    }
    v2 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x1df2d8) + 20)));
    return;
}
