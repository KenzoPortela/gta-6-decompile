#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4810.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"

void sub_1415f4590(struct s_1415f4590_0 *a1, struct s_1415f4590_1 *a2)
{
    struct s_1415f4590_32 *v1;
    uint64_t v2, v3, v13;
    struct s_1415f4590_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16;
    uint8_t local_b8[48];

    v1 = (struct s_1415f4590_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = a1->f0x8_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_140178040(local_b8, &g_14a020cb0, v3 & 0xfffffffffffffff0, v2);
    v4 = (struct s_1415f4590_33 *)((void * (*)(FD_ANYARGS))sub_14502fdc0)(local_b8, 176);
    if (v4 == NULL) {
        return;
    }
    if (*(uint8_t *)sub_14502f880(&g_149e48890, local_b8) != 0) {
        return;
    }
    v5 = v4->f0x10_f32;
    v6 = *(float_u *)sub_144fb42c0(&g_149e48310, local_b8);
    if (v6 > 0.0f && v5 >= v6) {
        return;
    }
    v7 = *(float_u *)sub_144fb42c0(&g_149e488d0, local_b8);
    if (!(0.0f > v7) && !(v7 > v5)) {
        v8 = *(float_u *)sub_144fb42c0(&g_149e48950, local_b8);
        if (!(0.0f > v8)) {
            v9 = *(float_u *)sub_144fb42c0(&g_149e488d8, local_b8);
            v10 = *(float_u *)sub_144fb42c0(&g_149e488e0, local_b8);
            v11 = *(float_u *)sub_144fb42c0(&g_149e488e8, local_b8);
            v12 = *(float_u *)sub_144fb42c0(&g_149e488f0, local_b8);
            v13 = sub_144fb42c0(&g_149e488f8, local_b8);
            if ((v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v10), 0, 4, 2, 3), (uint128_t)as_u32(v11), 0, 1, 4, 3), (uint128_t)as_u32(v12), 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = f32_max_x86(v11, v12);
                v15 = (v5 - v7) / (v8 - v7);
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                sub_1415f4810(a2, f32_fma(v16, f32_max_x86(v9, v10) - v9, v9), f32_fma(v16, v11 - v14, v14), *(uint32_u *)v13); return;
            }
        }
    }
    return;
}
