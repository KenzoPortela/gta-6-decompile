#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a510.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"

void sub_144c1a510(void *a1, uint128_t a2)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(*(uint128_t *)a1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41f00000, as_u32(f32_min_x86(30.0f, as_f32((uint32_t)a2))), 0, 32)), 0, 1, 2, 4);
    sub_140117350(&local_18, 1, 0);
    return;
}
