#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145070000.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_145070000(struct s_145070000_0 *a1, struct s_145070000_1 *a2, uint128_t a3, float a4)
{
    uint64_t v1, v3;
    float v2;
    uint128_t v4, v5, v6, v7;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0;
        v2 = 0.0f;
    } else if (as_f32((uint32_t)a3) > 0.0f) {
        v3 = a2->f0x174_64;
        v4 = a2->f0xbc_64;
        v5 = a2->f0xf4_64;
        v6 = powf(a3, (uint32_t)v3);
        v7 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v6, as_u128(powf(a3, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3))), 0, 4, 2, 3), v4), v_fsub32x4(v5, v4));
        a1->f0x2b0_f32 = a4 * a2->f0x68_f32;
        a1->f0x2b8_f32 = a4 * a2->f0x70_f32;
        v1 = (uint64_t)v_fcmp_uge32x4(v7, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v2 = as_f32((uint32_t)a3);
    } else {
        v1 = 0;
        v2 = 0.0f;
    }
    a1->f0x1d8_64 = v1;
    a1->f0x2d4_f32 = v2;
    sub_1450b6bd0(a1); return;
}
