#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144607850.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446077f0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"

int8_t class_146644c60::vf4()
{
    struct s_144607850_32 *v1;
    float v2, v3;
    uint128_t v4, v5;
    uint8_t v6;

    v1 = (struct s_144607850_32 *)sub_145220e30();
    v2 = v1->f0x78_f32;
    v3 = v1->f0x88_f32;
    if (this->f0x10_8 != 1) {
        v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v2), 0, 4, 2, 3);
        v5 = v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v4, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = as_f32((uint32_t)v5) != as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    } else if (!(-1e-6f > v3)) {
        v6 = 0;
    } else {
        v6 = v2 > 1e-6f;
    }
    return v6;
}
