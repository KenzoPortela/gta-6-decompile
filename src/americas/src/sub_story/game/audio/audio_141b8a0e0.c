#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_141b8a0e0(struct s_141b8a0e0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint32_t v4, v10;
    struct s_141b8a0e0_32 *v5, *v11, *v13;
    struct s_141b8a0e0_33 *v12;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint128_t *)a2 = 0;
    if (a1 == NULL) {
        v1 = 0;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f;
    }
    if (a1->f0x30_8 != 3) {
        v1 = 0;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f;
    }
    v4 = a1->f0x9c_32;
    if (a3 != 0) {
        if ((uint8_t)sub_144e52850(v4) != 0) {
            sub_141083330(&local_e8, a1, 1);
            *(uint128_t *)a2 = local_e8;
            v1 = *(uint128_t *)a2;
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f;
        }
    }
    v5 = (struct s_141b8a0e0_32 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144fb81a0(sub_144edcb10(v5), &local_e8, 1);
        v7 = v5->f0x1490_32;
        v6 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_e8);
        *(uint128_t *)a2 = v6;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        v10 = a1->f0x9c_32;
        v11 = (struct s_141b8a0e0_32 *)sub_144dd79f0(v10);
        if (v11 != NULL) {
            v12 = (struct s_141b8a0e0_33 *)sub_1450da490(v10);
            if (v12 != NULL) {
                if ((uint8_t)sub_1451565c0(v12->f0x1198_32, v12->f0x11b0_32) != 0) {
                    if ((uint8_t)sub_140d49890(v11, (void *)v12 + 4440) != 0) goto L_b12;
                }
            }
            if ((uint8_t)sub_1404cb630(v11) != 0) {
                sub_141b8a400(v11, &local_e8);
                v13 = (struct s_141b8a0e0_32 *)sub_145091b60(v11, &local_e8);
                if (v13 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 7))(v13)   != 0) {
                        VCALL(v13, 6)(v13, &local_e8);
                        local_118 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_118, &local_f8);
                        v14 = v_shuffle32x4(v_fsub32x4(local_e8, local_f8), 0, 0, 1, 6, 3);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v17) > 1e-6f) {
                            v18 = rsqrtps(v17);
                            v19 = *(uint32_u *)&g_14a954e40;
                            *(uint128_t *)a2 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
                        }
                    }
                }
            }
        }
    }
L_b12:
    v1 = *(uint128_t *)a2;
    v20 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        sub_141b8a420(&local_e8, a1);
        local_128 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_128, &local_108);
        v22 = v_fsub32x4(local_e8, local_108);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v1 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        *(uint128_t *)a2 = v1;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f;
}
