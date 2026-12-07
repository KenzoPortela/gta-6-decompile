#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bee930.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_141bee930(struct s_141bee930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v11, v36;
    struct s_141bee930_32 *v3;
    struct s_141bee930_33 *v4;
    uint8_t v5, v29;
    uint128_t v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v31, v32, v33, v34;
    void *v9, *v10, *v12, *v35;
    uint32_t v28;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_e8 = v1;
    *(uint64_u *)&local_e8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141bee930_32 *)sub_1407ba630(local_e8);
    }
    v4 = (struct s_141bee930_33 *)sub_144f1f810(a2);
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        if ((uint8_t)sub_141beebd0(v3, a3) == 0) {
            v5 = 0;
        } else if (v4->f0x18_64 == 0) {
            v5 = 0;
        } else {
            VCALL(v3, 71)(v3, local_e8);
            v6 = *(uint128_t *)local_e8;
            v7 = *(uint128_t *)&local_e8[16];
            v8 = *(uint128_t *)((void *)v4 + 144);
            local_98 = *(uint128_t *)((void *)v4 + 160);
            local_88 = v8;
            local_a8 = v6;
            local_b8 = v7;
            if ((uint8_t)sub_144ea88c0(&local_88, &local_98, &local_a8, &local_b8) == 0) {
                v5 = 0;
            } else {
                v9 = (void *)v3 + 112;
                local_c8 = *(uint128_t *)v9;
                sub_144dc3790(&local_c8, &local_f8);
                local_78 = local_f8;
                v10 = (void *)v4->f0x18_64;
                v11 = VCALL(v10, 8)(v10, &local_78, &local_a8, &local_b8);
                if ((uint8_t)v11 == 0) {
                    v12 = (void *)v4->f0x18_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12, &local_f8, &local_108)   == 0) {
                        v5 = 0;
                    } else {
                        class_1462e6510__vf70((struct class_1462e6510 *)v3, local_68);
                        v13 = *(uint128_t *)((void *)v3 + 80);
                        v14 = *(uint128_t *)v9;
                        v15 = *(uint128_t *)((void *)v3 + 64);
                        v16 = *(uint128_t *)((void *)v3 + 96);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14);
                        v19 = v_fsub32x4(local_108, v18);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v15), 0, 0, 1, 2, 7);
                        v21 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
                        v22 = v_shuffle32x4(v_fmul32x4(v19, v16), 0, 0, 1, 2, 7);
                        v23 = *(uint128_t *)&local_68[16];
                        v24 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
                        v25 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
                        v27 = *(uint128_t *)local_68;
                        v28 = movemask32x4(v_fcmp_ole32x4(v26, v23) & v_fcmp_ole32x4(v27, v26));
                        v29 = ~(uint8_t)v28;
                        if ((v29 & 7) == 0) {
                            v5 = 1;
                        } else {
                            v30 = v_fsub32x4(v23, v27);
                            v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v23, v27));
                            v32 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v26, v31), v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v30)), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v30)), v31);
                            v33 = (uint32_t)v32;
                            v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v15, v18);
                            local_118 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v16, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v13, v34));
                            v35 = (void *)v4->f0x18_64;
                            if (v35 == NULL) {
                                v5 = 0;
                            } else {
                                v36 = VCALL(v35, 8)(v35, &local_118, v34, v18);
                                v5 = 1;
                                if ((uint8_t)v36 == 0) {
                                    v5 = 0;
                                }
                            }
                        }
                    }
                } else {
                    v5 = 1;
                }
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}
