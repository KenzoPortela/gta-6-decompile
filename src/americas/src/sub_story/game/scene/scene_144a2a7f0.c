#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a2a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_141125740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_144a2a7f0(struct s_144a2a7f0_0 *a1)
{
    uint64_t v1;
    struct s_144a2a7f0_33 *v2;
    uint16_t v3, v7;
    uint128_t v4, v8;
    uint32_t v5;
    struct s_144a2a7f0_35 *v6;
    uint8_t local_58[32];

    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_58);
    if (0.5f * *(float_u *)&g_14a02d048 > (*(float_u *)&local_58[24] - *(float_u *)&local_58[8]) * 0.5f) {
        return 0;
    }
    v1 = sub_144fbbe70(a1->f0x9c_32) + 64;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v3,   &v4);
    if (0.0f > as_f32((uint32_t)v4)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v4))) {
        return 1;
    }
    if (sub_140c82270(v2->f0x18_64) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(sub_140c82270(*(uint64_u *)(*(uint64_u *)v1 + 24)) + 156);
    v6 = (struct s_144a2a7f0_35 *)sub_144fbbe70(v5);
    if (v6 != NULL) {
        v7 = *(uint16_u *)(v6->f0x40_64 + 234);
        __unknown("unlifted vcvtph2ps",   v7,   &v8);
        if (0.0f > as_f32((uint32_t)v8)) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        return 0.005f > as_f32((uint32_t)v8);
    }
    return 0;
}
