#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b62b40.h"

int8_t sub_141b62b40(struct s_141b62b40_0 *a1, struct s_141b62b40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10;

    if (a1->f0x0_64 != a2->f0x0_64) {
        return 0;
    }
    v1 = a2->f0x10_f32;
    v2 = a1->f0x10_f32;
    v3 = v2 - v1;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) && (v4 = a2->f0x14_f32, v5 = a1->f0x14_f32, v6 = v5 - v4, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        v7 = a2->f0x20_f32;
        v8 = a1->f0x20_f32;
        v9 = v8 - v7;
        if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
            v10 = a1->f0x24_32;
            return v10 == a2->f0x24_32;
        }
    }
    return 0;
}
