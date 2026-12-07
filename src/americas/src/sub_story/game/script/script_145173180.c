#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_145173180(void *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 100.0f), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 10.0f || 0.07f > as_f32((uint32_t)a2)), 0)) {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.07f), 0, 32), v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f < as_f32((uint32_t)a2)), 0, 32), v1, u128(0x447a0000447a0000, 0x447a0000447a0000)), u128(0x40e0000040e00000, 0x40e0000040e00000));
    }
    *(uint16_u *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 970) = f32_to_i32_trunc(as_f32((uint32_t)v1));
    return;
}
