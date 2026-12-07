#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142061710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"

uint64_t sub_142061710(struct s_144f80cf0_0 *a1)
{
    struct s_142061710_32 *v1;
    float v2;
    uint64_t v3;

    v1 = (struct s_142061710_32 *)sub_144f80cf0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8_f32;
        v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v2), 0) | v_fcmp_oeq32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), 0));
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
