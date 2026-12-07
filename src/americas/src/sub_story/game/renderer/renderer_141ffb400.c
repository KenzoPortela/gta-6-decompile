#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"

int32_t sub_141ffb400(struct s_141ffb400_0 *a1)
{
    struct s_141ffb400_33 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v14;
    uint64_t v10, v11, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_88);
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        v1 = (struct s_141ffb400_33 *)sub_144f4a070(1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (void *)v1 + ((v1->f0x29c_8 & 2) == 0 ? (uint64_t)32 : 208);
        v3 = *(uint128_t *)(v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_88);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1600.0f) {
            v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 16)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > *(float_u *)(a1->f0x20_64 + 44)) {
                v10 = *(uint64_u *)&g_14a94d9f0;
                if (v10 != 0) {
                    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(a1, local_38);
                    v11 = sub_144e3bfa0(v10);
                    v12 = *(uint128_t *)local_38;
                    local_78 = *(uint128_t *)&local_38[16];
                    local_68 = v12;
                    v13 = sub_144f87e50(&local_68, &local_78, v11 + 1472);
                    return v13;
                }
            }
        }
        return 0;
    }
    v14 = *(uint32_u *)(a1->f0x20_64 + 44);
    local_58 = local_88;
    v13 = sub_140b72550(&local_58, v14, 9999.0f, 20.0f);
    return v13;
}
