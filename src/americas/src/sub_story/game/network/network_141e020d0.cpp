#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e020d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/network/network_141e014a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145b33770.h"

void sub_141e020d0(struct s_141e020d0_0 *a1, struct s_141e020d0_1 *a2)
{
    void *v1, *v69, *v72;
    struct s_141e020d0_33 *v2;
    uint32_t v3;
    uint64_t v4, v17, v25, v68, v73;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v70, v74;
    struct s_141e020d0_37 *v9;
    struct s_141e020d0_39 *v10;
    uint16_t v15, v16;
    struct s_144f62a80_2 *v71;
    uint8_t v75, v76, v77;
    uint8_t local_3c78[8];
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint8_t local_3c38[16];
    uint8_t local_3c28[15168];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v1 = 0;
    v2 = ((struct class_146699020 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))) != 0) {
        if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))) != 0) {
            if (*(uint32_u *)(sub_1448e7080(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))) + 16) != 0) {
                sub_144e43930(((struct s_14002cd70_0 *)(sub_1448e7080(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))))), ((struct s_14016a100_0 *)(local_3c78)));
                v3 = *(uint32_u *)local_3c78;
                v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
                if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                    v5 = 0;
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                } else {
                    v9 = ((struct s_141e020d0_37 *)(*(ptr_u *)v4));
                    if (v9 == NULL) {
                        v5 = 0;
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                    } else {
                        v10 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
                        if (v10 == NULL) {
                            v11 = 0x3f800000;
                            v12 = 0x3f80000000000000;
                            v13 = u128(0x3f800000, 0x0);
                            v14 = 0;
                        } else if (v10->f0x10_8 != 6) {
                            v11 = 0x3f800000;
                            v12 = 0x3f80000000000000;
                            v13 = u128(0x3f800000, 0x0);
                            v14 = 0;
                        } else {
                            v15 = *(uint16_u *)&local_3c78[4];
                            if (v15 == 0xfffe) {
                                v11 = 0x3f800000;
                                v12 = 0x3f80000000000000;
                                v13 = u128(0x3f800000, 0x0);
                                v14 = 0;
                            } else {
                                v16 = (uint16_t)sub_1403dc2f0(v9, v15);
                                if (v16 == 0xffff) {
                                    v11 = 0x3f800000;
                                    v12 = 0x3f80000000000000;
                                    v13 = u128(0x3f800000, 0x0);
                                    v14 = 0;
                                } else if (v16 >= v10->f0x9a_16) {
                                    v11 = 0x3f800000;
                                    v12 = 0x3f80000000000000;
                                    v13 = u128(0x3f800000, 0x0);
                                    v14 = 0;
                                } else {
                                    v17 = v10->f0x78_64 + ((uint32_t)v16 << 6);
                                    v11 = *(uint128_t *)v17;
                                    v12 = *(uint128_t *)(v17 + 16);
                                    v13 = *(uint128_t *)(v17 + 32);
                                    v14 = *(uint128_t *)(v17 + 48);
                                }
                            }
                        }
                        v18 = *(uint128_t *)(((char *)((void *)v9)) + 128);
                        v19 = *(uint128_t *)(((char *)((void *)v9)) + 80);
                        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
                        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
                        v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
                        v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                        v26 = ((uint128_t)v25 << 64) | v25;
                        v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
                        v28 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
                        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
                        v34 = rcpps(v33);
                        v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
                        v36 = v_fmul32x4(v11, v35);
                        v37 = v_fmul32x4(v12, v35);
                        v38 = v_fmul32x4(v13, v35);
                        v39 = (uint32_t)v36;
                        v40 = (uint32_t)v37;
                        v41 = (uint32_t)v38;
                        v42 = (uint32_t)v14;
                        v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
                        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
                        v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
                        v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
                        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                        v5 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                        v6 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
                        v7 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                        v8 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                    }
                }
                v48 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
                v51 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
                v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
                v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v55 = rsqrtps(v54);
                v56 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
                v57 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
                v58 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
                v59 = (uint32_t)v6;
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = v_fadd32x4(v50, v58);
                v62 = v_fsub32x4(v58, v50);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
                v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
                v66 = (uint32_t)v63;
                v67 = (uint32_t)v_fcmp_olt32x4(0, v53);
                *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v57) & v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v56), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v54, 4, 1, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0)))));
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v5);
                v68 = *(uint64_u *)local_3c78;
                v69 = *(ptr_u *)(v2->f0x3b30_64 + 16);
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v70);
                sub_140851520(local_3c38, ((struct s_14002cd70_0 *)(sub_1448e7080(v69))), v68, (uint32_t)(uint16_t)v70 | 0x10000);
                *(uint128_t *)v1 = *(uint128_t *)local_3c38;
                return;
            }
        }
    }
    v71 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152))));
    ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->ctor_2(((struct class_146696f80 *)(v2->f0x3b30_64)), v71);
    v72 = *(ptr_u *)(a2->f0x0_64 + 32);
    v73 = sub_140276e60(((struct s_140034e90_1 *)(a2->f0x18_64)), 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_3c78)), 1);
    v74 = a2->f0x24_32;
    v75 = *(uint8_t *)(((char *)(v72)) + 40);
    v76 = *(uint8_t *)(((char *)(v72)) + 41);
    v77 = a1->f0x41_8;
    local_3c58 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    sub_145b33770(&local_3c48, ((struct s_140815470_1 *)(a1)), ((char *)((void *)a1)) + 32, v2, ((uint64_t)(local_3c38)), (uint8_t)v73 != 0 ? (uint64_t)local_3c78 : 0, ((uint64_t)(&local_3c58)), v77, v75, v76);
    *(uint128_t *)v1 = local_3c48;
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}
