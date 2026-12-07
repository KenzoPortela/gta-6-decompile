#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"

uint128_t sub_1454ea160(float a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1;
    uint128_t v2;

    v1 = f32_fma(a1, as_f32((uint32_t)a3) - as_f32((uint32_t)a2), as_f32((uint32_t)a2));
    v2 = insert128(a3, as_u32(v1), 0, 32);
    if ((v1 > as_f32((uint32_t)a3) || as_f32((uint32_t)a2) > v1 || a4 == 0) && a4 != 0) {
        v2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v1)), 0, 32));
    }
    return v2;
}
