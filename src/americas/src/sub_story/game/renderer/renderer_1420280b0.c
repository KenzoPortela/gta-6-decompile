#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420280b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/animation/animation_145b590b0.h"

void sub_1420280b0(struct s_1420280b0_0 *a1, struct s_1420280b0_1 *a2)
{
    uint128_t v1, v3, v7, v9, v10;
    float v2, v4, v5, v6, v8;

    a2->f0x48_32 = 0;
    if ((uint8_t)sub_144f47310(a1->f0x9c_32, 0) != 0) {
        sub_140350420();
        v1 = sub_145b590b0() & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v2 = as_f32((uint32_t)v1) + -1.0f;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            v3 = sub_145b590b0();
            v4 = a2->f0x0_f32;
            v5 = f32_fma(-f32_fma(as_f32((uint32_t)v3 & 0x7fffffff), -0.25f, 1.25f), v4, v4) * -0.017453292f;
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v7 = fmodf(v6 + v5, 6.2831855f);
            v8 = as_f32((uint32_t)v7) - v6;
            v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v7, as_u32(v8 * 57.295776f), 0, 32));
            v10 = sub_145b590b0();
            a2->f0x48_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.5f), 0, 32), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
        }
    }
    return;
}
