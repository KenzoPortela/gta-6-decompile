#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ccba0.h"

void sub_1456ccba0(struct s_1456ccba0_0 *a1, struct s_1456ccba0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a2->f0x0_f32 - a1->f0x0_f32;
    if (0.001f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) && (v2 = a2->f0x8_f32 - a1->f0x8_f32, 0.001f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a2->f0x10_f32 - a1->f0x10_f32, 0.001f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) && (v4 = a2->f0x18_f32 - a1->f0x18_f32, 0.001f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) && (v5 = a2->f0x20_f32 - a1->f0x20_f32, 0.001f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) && (v6 = a2->f0x4_f32 - a1->f0x4_f32, 0.001f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) && (v7 = a2->f0xc_f32 - a1->f0xc_f32, 0.001f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) && (v8 = a2->f0x14_f32 - a1->f0x14_f32, 0.001f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) && (v9 = a2->f0x1c_f32 - a1->f0x1c_f32, 0.001f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) {
        v10 = a2->f0x24_f32 - a1->f0x24_f32;
        if (0.001f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
            return;
        }
    }
    return;
}
