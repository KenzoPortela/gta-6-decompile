#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143549a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_143549a80(struct s_143549a80_0 *a1, struct s_143549a80_1 *a2)
{
    uint32_t v1, v28, v30;
    uint64_t v2, v16;
    void *v3, *v4, *v18;
    uint128_t v5, v6, v7, v8, v11, v14, v19, v20, v21, v22, v23, v24, v25, v26, v31;
    float v9, v10, v12, v13;
    struct s_143549a80_33 *v15;
    uint8_t v17;
    struct s_143549a80_34 *v27, *v29;
    struct s_141a7d940_0 *v32;
    uint8_t local_e8[29];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = sub_144ec2d10(v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140512e20(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        if ((uint8_t)sub_140e8d610(a1) == 0) {
            return;
        }
    }
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, local_e8);
    v4 = v3 + 112;
    local_a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_a8, &local_78);
    v5 = v_fsub32x4(*(uint128_t *)local_e8, local_78);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v8) + -400.0f;
    if (v9 != 0.0f) {
        v10 = v9 * 0.00083333335f;
        v11 = ~insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
    } else {
        v11 = 0;
    }
    v12 = as_f32((uint32_t)v8) + -144.0f;
    if (v12 != 0.0f) {
        v13 = v12 * 0.0006868132f;
        v14 = ~insert128(v8, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    } else {
        v14 = 0;
    }
    v15 = (struct s_143549a80_33 *)sub_1450572a0(v1);
    if (v15 == NULL) {
        v16 = sub_140077e40(a2);
    } else if (v15->f0xec_32 != 0) {
        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    } else {
        v16 = sub_140077e40(a2);
    }
    v17 = a2->f0xfa_8 & 0xfe;
    if ((((uint8_t)v16 ^ 1) | !(as_f32((uint32_t)v11) > 0.0f) | (v17 == 10)) == 0) {
        v18 = (void *)(v2 + 120);
        *(uint128_u *)&local_e8[13] = 0;
        *(uint128_t *)local_e8 = 0;
        sub_14515da50(v18, local_e8);
        *(uint32_u *)local_e8 = (uint32_t)sub_14541e760(v11, 0.0f, 1.0f, 1.5f, 0x40400000, 0);
        sub_1410488a0(v18, local_e8);
    }
    if (v17 == 10) {
        local_b8 = *(uint128_t *)v4;
        sub_144dc3790(&local_b8, local_e8);
        local_c8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_c8, &local_88);
        v19 = v_fsub32x4(*(uint128_t *)local_e8, local_88);
        sub_1406d8a30(local_e8, a1->f0x9c_32);
        if (as_f32((uint32_t)v8) > 4.0f) {
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, *(uint128_u *)local_e8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.3f) {
                v26 = sub_14541e760(v8, 4.0f, 100.0f, 1.2f, 0x40800000, 0);
                v27 = (struct s_143549a80_34 *)sub_14528a7b0(a2->f0x9c_32);
                if (v27 != NULL) {
                    v28 = v26;
                    v27->f0xb4_32 = v28;
                    goto L_b23;
                }
                goto L_b23;
            }
        }
        v29 = (struct s_143549a80_34 *)sub_14528a7b0(a2->f0x9c_32);
        if (v29 != NULL) {
            v30 = 0x3f800000;
            v29->f0xb4_32 = v30;
        }
    }
L_b23:
    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        v31 = sub_14541e760(v14, 0.0f, 1.0f, 25.0f, 0x42480000, 0);
    } else {
        v31 = 0x42480000;
    }
    v32 = (struct s_141a7d940_0 *)sub_144db7a10(a2->f0x9c_32);
    if (v32 != NULL) {
        sub_141a7d940(v32, v31); return;
    }
    return;
}
