#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141448f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/task/ai_1414493b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"

void sub_141448f40(struct s_141448f40_0 *a1)
{
    uint64_t v1, v3, v29, v32, v48;
    void *v2, *v19, *v25;
    struct s_141448f40_32 *v4;
    struct s_141448f40_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v24, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint16_t v17, v18, v26;
    uint32_t v22, v23, v28;
    struct s_141448f40_34 *v27;
    struct s_1414493b0_1 *v30;
    struct s_141448f40_36 *v31;
    struct s_141448f40_37 *v47;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[72];
    uint8_t local_128[64];

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 << 5;
        v4 = *(ptr_u *)(v2 + v3);
        v5 = (struct s_141448f40_33 *)v4->f0x8_64;
        if ((v5->f0x1f_8 & 0x10) != 0) {
            v6 = *(uint128_t *)((void *)v4 + 480);
            v7 = v4->f0x140_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)((void *)v4 + 192);
            v10 = v4->f0x144_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v4->f0x148_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            local_180 = (uint64_t)v2;
            local_178 = (uint64_t)a1;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v9);
            v16 = v_fsub32x4(v_fmuladd32x4(v13, *(uint128_u *)((void *)v4 + 512), v_fmuladd32x4(v11, *(uint128_u *)((void *)v4 + 496), v_fmuladd32x4(v8, v6, *(uint128_u *)((void *)v4 + 528)))), v15);
            sub_144ff4fe0(v5, local_170);
            v17 = *(uint16_u *)*(uint64_u *)&local_170[16];
            v18 = *(uint16_u *)*(uint64_u *)&local_170[8];
            if ((v18 | v17) != 0) {
                v19 = *(ptr_u *)local_170;
                v20 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v18;
                v23 = v17;
                v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                do {
                    v25 = v19 + (((uint16_t)v22 == 0 ? v23 : v22) & 0xffff) * 144;
                    v26 = *(uint16_u *)(v25 + 92);
                    if (v26 != 0xffff) {
                        v27 = (struct s_141448f40_34 *)sub_1401bd7d0();
                        v28 = *(uint32_u *)(v25 + ((uint64_t)(*(uint32_u *)(v27->f0x8_64 + v27->f0x14_32 * v26 + 28) >> 31) << 2));
                        v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
                        if (*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16)) {
                            *(uint128_t *)&local_170[40] = v13;
                            *(uint128_t *)&local_170[24] = v24;
                            *(uint128_t *)&local_170[56] = v11;
                            v30 = *(ptr_u *)v29;
                            if (v30 == NULL) {
                                v13 = *(uint128_t *)&local_170[40];
                                v24 = *(uint128_t *)&local_170[24];
                                v11 = *(uint128_t *)&local_170[56];
                            } else {
                                v31 = (struct s_141448f40_36 *)sub_1401bd7d0();
                                v32 = v31->f0x8_64 + v31->f0x14_32 * v26;
                                v33 = *(uint128_t *)v32;
                                v34 = *(uint32_u *)(v32 + 12);
                                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                                v36 = *(uint32_u *)(v32 + 20);
                                v37 = *(uint32_u *)(v32 + 24);
                                v38 = v_fadd32x4(v33, v33);
                                v39 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                                v40 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                                v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                                v42 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                                v43 = *(uint32_u *)(v32 + 16);
                                v44 = v_fmuladd32x4(v_fneg32x4(v35), v42, v_fmul32x4(v39, v38));
                                v45 = v_fmuladd32x4(v40, v38, v_fmul32x4(v41, v35));
                                v46 = v_fmuladd32x4(v_fneg32x4(v42), v40, v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v47 = (struct s_141448f40_37 *)sub_1401bd7d0();
                                v48 = sub_1401c0010(v30, *(uint16_u *)(v47->f0x8_64 + v26 * v47->f0x14_32 + 28));
                                sub_1414493b0((uint32_t)v48, v30, local_128);
                                v49 = *(uint128_t *)local_128;
                                v50 = *(uint128_t *)&local_128[16];
                                v51 = (uint32_t)v46;
                                v52 = (uint32_t)v44;
                                v11 = *(uint128_t *)&local_170[56];
                                v53 = (uint32_t)v45;
                                v54 = *(uint128_t *)&local_128[32];
                                v13 = *(uint128_t *)&local_170[40];
                                v55 = *(uint128_t *)&local_170[24];
                                v56 = v_fsub32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v54, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0)))), v_fmuladd32x4(v11, v_fmuladd32x4(v54, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), v_fmuladd32x4(v8, v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0)))), v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_128[48])))))), v15);
                                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v24 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(v55, v24) == 0) {
                                    v24 = v55;
                                    v56 = v16;
                                }
                                v16 = v56;
                            }
                        }
                    }
                    if ((uint16_t)v22 != 0) {
                        v22 = *(uint16_u *)(v19 + ((uint32_t)((uint64_t)(uint16_t)v22 * 9) << 4) + 82);
                    } else {
                        v22 = 0;
                        v23 = *(uint16_u *)(v19 + ((uint32_t)((uint64_t)(uint16_t)v23 * 9) << 4) + 86);
                    }
                } while (((uint16_t)v22 | (uint16_t)v23) != 0);
            }
            a1 = (struct s_141448f40_0 *)local_178;
            *(uint128_t *)(local_180 + v3 + 16) = v16;
        }
        v1 = v1 + 1;
        if (v1 >= (uint16_t)a1->f0x14_32) break;
    }
    return;
}
