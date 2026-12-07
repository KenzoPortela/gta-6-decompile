#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412ebd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd6250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478360.h"

void sub_1412ebd70(struct s_1412ebe20_0 *a1)
{
    struct s_1412ebd70_32 *v1;
    uint32_t v2, v3;
    float v4, v5, v6;

    sub_144ec8b40();
    v1 = (struct s_1412ebd70_32 *)sub_144ec8b50();
    v2 = (uint32_t)sub_1402eb050();
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)&g_147658b7c = v3;
        return;
    }
    if ((uint8_t)sub_1400e87b0(v1->f0x20_64, v1->f0x28_16, 0x1c46ad2) != 0) {
        v3 = 0;
    } else {
        v4 = *(float_u *)(g_1461633a0 + ((uint64_t)(v2 - 3 < 2) << 2));
        if (*(uint32_u *)&g_147658b94 != 0) {
            sub_1412ebe20(a1);
        }
        v5 = *(float_u *)&g_147658b7c;
        v6 = as_f32((uint32_t)sub_145478a10()) + v5;
        v3 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(v4, v6));
    }
    *(uint32_u *)&g_147658b7c = v3;
    return;
}

void sub_1412ebe20(struct s_1412ebe20_0 *a1)
{
    uint32_t v1, v14, v15, v18;
    struct s_1412ebe20_32 *v2;
    struct s_1412ebe20_33 *v3;
    uint64_t v4, v12, v13;
    struct s_1412ebe20_34 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9;
    float v10, v11;
    struct s_1412ebe20_35 *v16;
    struct s_1412ebe20_36 *v17;
    struct s_1412ebe20_37 *v19;
    struct s_1412ebe20_38 *v20;
    uint128_t local_28;

    if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1412ebe20_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1412ebe20_33 *)v2->f0x1078_64;
    if (v3 == NULL || v3->f0x1b8_32 == 0) {
        return;
    }
    v4 = sub_144f3aef0(v1);
    v5 = (struct s_1412ebe20_34 *)sub_144e58980(v1);
    if (v5 != NULL) {
        v6 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
        if (v6 != NULL) {
            sub_144e40a00(v6, &local_28);
            v7 = local_28;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) > 10.0f) {
                return;
            }
        }
    } else {
        v12 = sub_1450e52e0(v4 + 16, 45);
        v13 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v12, 45);
        v14 = a1->f0x9c_32;
        v15 = v13;
        v16 = (struct s_1412ebe20_35 *)sub_144da6540(v14);
        if (v16 != NULL) {
            v17 = (struct s_1412ebe20_36 *)v16->f0x10b8_64;
            if (v17 != NULL) {
                v18 = (uint32_t)sub_144dc06c0(v17->f0xe24_32);
                v15 = (uint32_t)v13 >= v18 ? v18 : (uint32_t)v13;
            }
        }
        if (v15 < 3000) {
            return;
        }
        v19 = (struct s_1412ebe20_37 *)sub_144da6540(v14);
        if (v19 != NULL) {
            v20 = (struct s_1412ebe20_38 *)v19->f0x10b8_64;
            if (v20 != NULL) {
                if ((v20->f0xe0e_8 & 0xfe) == 4) {
                    return;
                }
            }
        }
    }
    sub_1450e52e0(v4 + 16, 152);
    return;
}
