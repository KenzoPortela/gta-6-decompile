#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b23f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint128_t sub_1420b23f0(struct s_1420b23f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v8, v9;
    uint32_t v5;
    struct s_140079270_0 *v7;
    float v10, v11, v12;
    struct s_1420b23f0_32 *v13, *v14, *v15, *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ec37c0(&local_58);
    v1 = *(uint128_t *)((void *)a1 + 112);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v2 = v_fsub32x4(local_68, local_58);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_78, -1.0f, -1.0f,   &v4);
    v5 = a1->f0x9c_32;
    v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)(g_1499fc388 + ((uint64_t)*(uint8_t *)&g_1499fc394 << 2))), 0, 32);
    v7 = (struct s_140079270_0 *)sub_144d9f7c0(v5);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e52850(v5) != 0) {
            v6 = v4;
        } else {
            v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
            if ((uint8_t)sub_144eea730(v7, 1, 0) == 0) {
                if ((uint8_t)sub_144e637a0(v7, 1) != 0) {
                    if (*(float_u *)(g_1499fc3f8 + ((uint64_t)*(uint8_t *)&g_1499fc404 << 2)) > v12) {
                        v13 = (struct s_1420b23f0_32 *)&g_1499fc3a8;
                        v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)((void *)v13 + ((uint64_t)v13->f0xc_8 << 2))), 0, 32);
                    }
                } else {
                    if ((uint8_t)sub_144e637b0(v7, 1) == 0) {
                        if ((uint8_t)sub_144e63790(v7, 1) == 0) {
                            if ((uint8_t)sub_144eea720(v7, 1, 0) == 0 || !(*(float_u *)(g_1499fc418 + ((uint64_t)*(uint8_t *)&g_1499fc424 << 2)) > v12)) goto L_b4;
                            v14 = (struct s_1420b23f0_32 *)&g_1499fc3c8;
                            v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)((void *)v14 + ((uint64_t)v14->f0xc_8 << 2))), 0, 32);
                            goto L_b4;
                        }
                    }
                    if (*(float_u *)(g_1499fc408 + ((uint64_t)*(uint8_t *)&g_1499fc414 << 2)) > v12) {
                        v15 = (struct s_1420b23f0_32 *)&g_1499fc3b8;
                        v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)((void *)v15 + ((uint64_t)v15->f0xc_8 << 2))), 0, 32);
                    }
                }
            } else if (*(float_u *)(g_1499fc3e8 + ((uint64_t)*(uint8_t *)&g_1499fc3f4 << 2)) > v12) {
                v16 = (struct s_1420b23f0_32 *)&g_1499fc398;
                v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)((void *)v16 + ((uint64_t)v16->f0xc_8 << 2))), 0, 32);
            }
        }
    }
L_b4:
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)(g_1499fc3d8 + ((uint64_t)*(uint8_t *)&g_1499fc3e4 << 2))), 0, 32);
    }
    return v6;
}
