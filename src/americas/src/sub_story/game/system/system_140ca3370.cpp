#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/peds/peds_14038d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/script/script_1406ed1a0.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69530.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"

void sub_140ca3370(void)
{
    struct s_140ca3370_33 *v1;
    uint32_t v2;

    if (*(uint8_t *)(((char *)(sub_144d9eda0())) + 0x16914) != 0) {
        *(uint8_t *)&g_147455e70 = 1;
        v1 = (struct s_140ca3370_33 *)sub_144d9eda0();
        v2 = v1->f0x168f0_32;
        v1->f0x168f0_32 = v2 + 1;
        sub_1409dad30(((struct s_140054df0_0 *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 0x168f4)), 32, 0);
        v1->f0x16914_8 = 0;
    }
    ((struct class_14619bac0 *)(*(uint64_u *)&g_147455e68))->sub_140ca33e0(); return;
}

void class_14619bac0::sub_140ca33e0()
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint8_t v7, v8;
    uint128_t local_38;

    this->sub_142279a30();
    sub_1409d9bb0(((struct s_1400e9520_0 *)(sub_144d9eda0())));
    sub_144f8c5c0(&local_38);
    v1 = local_38;
    v2 = v_fsub32x4(*(uint128_t *)&g_147455b40, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 300.0f) {
        sub_141f69530();
    }
    v7 = *(uint8_t *)&g_14ab44324 & 2;
    *(uint128_t *)&g_147455b40 = v1;
    if (v7 == 0) {
        v8 = 1;
        if ((uint8_t)sub_144f862f0() == 0) {
            sub_144ec8b40();
            if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 0) {
                if ((uint8_t)sub_145220e10() != 0) {
                    if ((uint8_t)sub_1403699e0() == 0) {
                        if ((uint8_t)sub_1403699f0() == 0) {
                            if ((uint8_t)sub_140f2d860() == 0) {
                                v8 = 0;
                            } else {
                                v8 = !(*(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830);
                            }
                        }
                    }
                }
            }
        }
        sub_1406ed1a0(v8);
    }
    sub_142753410();
    if ((uint8_t)sub_144f862f0() == 0) {
        if ((uint8_t)sub_144f862d0() == 0) {
            sub_144ec8b40();
            sub_145245a00(sub_1452459f0());
        }
    }
    this->f0x480_8 = 1;
    sub_14038d7f0(((struct class_146186550 *)(this))); return;
}
