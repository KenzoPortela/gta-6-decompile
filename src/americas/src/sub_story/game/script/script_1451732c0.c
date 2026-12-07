#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451732c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_1451732c0(void *a1, uint32_t a2, uint128_t a3)
{
    float v1;

    if (!(as_f32((uint32_t)a3) > 24.0f)) {
        if (!(-100.0f > as_f32((uint32_t)a3))) {
            v1 = as_f32((uint32_t)a3);
            *(float_u *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + ((uint64_t)a2 << 4) + 860) = v1;
            return;
        }
    }
    v1 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a3))), 0, 32)));
    *(float_u *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + ((uint64_t)a2 << 4) + 860) = v1;
    return;
}
