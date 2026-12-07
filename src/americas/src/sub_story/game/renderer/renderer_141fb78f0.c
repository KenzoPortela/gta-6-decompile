#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb78f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"

void sub_141fb78f0(struct s_141fb78f0_0 *a1, uint128_t a2, float a3)
{
    uint64_t v1;
    struct s_141fb78f0_32 *v2;
    uint128_t v3, v4, v6;
    float v5, v7, v8;
    bool v9;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0 || a1->f0xc8_8 != 0) {
        return;
    }
    v2 = (struct s_141fb78f0_32 *)sub_1450ea6d0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_14694b0a0, (uint128_t)*(uint32_u *)&g_14694b098, 0, 4, 2, 3);
    v4 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4((uint128_t)v2->f0x68_32, a2, 0, 4, 2, 3), v3), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_14694b0a4, (uint128_t)*(uint32_u *)&g_14694b09c, 0, 4, 2, 3), v3));
    v5 = a1->f0xc4_f32;
    v6 = v_fcmp_uge32x4(v4, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v7 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 1.0f) * *(float_u *)&g_146dd58b4;
    if (v7 > v5) {
        v8 = f32_fma(a3, *(float_u *)&g_14694b0a8, v5);
        v9 = !(v8 > v7);
    } else {
        if (!(v5 > v7)) {
            return;
        }
        v8 = f32_fma(-a3, *(float_u *)&g_14694b0ac, v5);
        v9 = !(v7 > v8);
    }
    a1->f0xc4_f32 = v8;
    if (!v9) {
        a1->f0xc4_f32 = v7;
    }
    return;
}
