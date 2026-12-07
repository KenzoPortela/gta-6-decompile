#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ca0f00.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

void sub_145ca0f00(struct s_145ca0f00_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    v1 = v_fmul32x4((uint128_t)a1->f0x238_64, 0x3c8efa353c0efa35);
    a1->f0x2d0_64 = v1;
    a1->f0x2d8_f32 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - as_f32((uint32_t)v1);
    v2 = sub_140591f60(*(uint64_u *)&g_14999abf0, a1->f0x250_32);
    if (v2 != 0) {
        a1->f0x2c8_32 = f32_to_i32_trunc(*(float_u *)v2 * 1000.0f);
    }
    return;
}
