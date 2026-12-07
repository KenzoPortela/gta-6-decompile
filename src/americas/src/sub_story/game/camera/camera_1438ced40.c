#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ced40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_141fea8f0.h"

uint128_t sub_1438ced40(struct s_1438ced40_0 *a1, uint128_t a2)
{
    float v1, v2;

    v1 = a1->f0x2a0_f32;
    if (v1 >= 0.0f) {
        if (as_f32((uint32_t)a2) > 0.0f) {
            v2 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)&g_149e38da0, v1);
            a1->f0x2a0_32 = v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < v2), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v2));
        }
        a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v1)), 0, 32);
    }
    return a2;
}
