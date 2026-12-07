#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int8_t sub_1456d9ef0(struct s_1456d9ef0_0 *a1, void *a2)
{
    struct s_1456d9ef0_32 *v1;
    uint32_t v2;
    float v3, v4, v7;
    uint128_t v5, v6;
    uint8_t local_48[32];

    v1 = (struct s_1456d9ef0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        v3 = -100000000.0f;
    } else {
        v3 = v1->f0x1c_f32;
    }
    if (v2 != 1) {
        v4 = 1.0f;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = as_f32((uint32_t)sub_140047380(a2 + 32, (uint64_t)v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5))) + 1.0f;
    }
    v7 = v3 - v4;
    sub_144f412b0(a1, local_48);
    if (v7 > *(float_u *)&local_48[24]) {
        return 1;
    }
    return 0;
}
