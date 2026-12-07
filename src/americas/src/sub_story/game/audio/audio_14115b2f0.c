#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115b2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/audio/audio_143b4b230.h"
#include "americas/src/sub_story/game/task/ai_144bec380.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_14115b2f0(uint64_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint32_t a14)
{
    uint64_t v1, v12, v30, v64, v72, v78, v83;
    struct s_14115b2f0_32 *v2;
    uint8_t v3, v28, v29, v31, v36, v63;
    uint32_t v4, v5, v7, v8, v9, v10, v13, v15, v17, v24, v25, v26, v35, v67, v68, v69, v70, v71, v73,
        v74, v75, v76, v82, v84, v86, v88;
    bool v6, v11, v14, v19, v23, v85, v90, v94;
    int64_t v16, v18, v20, v21, v22, v87, v89, v91, v92, v93;
    struct s_14115b2f0_33 *v27;
    struct s_14115b2f0_34 *v32;
    uint128_t v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_14115b2f0_35 *v65;
    struct s_14115b2f0_36 *v66;
    struct s_140dd2cf0_0 *v77;
    void *v79, *v81;
    struct s_1450cb0e0_0 *v80;
    uint8_t local_3a8[63];
    uint8_t local_369[1];
    uint8_t local_368[7];
    uint32_t local_360;
    uint32_t local_35c;
    uint8_t local_358[16];
    uint64_t local_348;
    uint8_t local_340[17];
    uint8_t local_328[24];
    uint8_t local_310[40];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[8];
    uint8_t local_2b8[280];
    uint8_t local_188[41];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = a13;
    v2 = *(ptr_u *)&g_14aad3cd0;
    *(uint8_t *)&local_3a8[62] = a4;
    *(uint64_u *)&local_358[8] = a1;
    v3 = a7;
    local_348 = v1;
    v4 = v2->f0x0_32;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)v2, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = v2->f0x18_32;
            v8 = v2->f0x1c_32;
            sub_140323580(v2);
            if (v7 == v8) {
                sub_143b4b230(v2);
                v9 = v2->f0x0_32;
                for (;;) {
                    if ((v9 & 0x1ff0000) == 0) {
                        v10 = atomic_cas32((uint64_t)v2, v9, v9 + 1);
                        v11 = v9 == v10;
                        if (v9 == v10) break;
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                    } else {
                        v12 = v9;
                        v13 = atomic_cas32((uint64_t)v2, v9, v9 + 256);
                        v14 = v9 == v13;
                        if (v9 != v13) {
                            v9 = v14 ? v12 : (uint64_t)v13;
                            continue;
                        }
                        v15 = ((uint32_t)v2->f0x8_64 >> 7) & 0xffffff;
                        if (v15 != 0) {
                            v16 = v2->f0x8_64;
                            v17 = v15;
                            for (;;) {
                                if (v16 < 4294967296) {
                                    pause();
                                    v16 = v2->f0x8_64;
                                } else {
                                    v18 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                    v19 = v16 == v18;
                                    v20 = v19 ? v16 : v18;
                                    if (v16 == v20) goto L_b35;
                                    v16 = v20;
                                }
                                if (v17 == 1) break;
                                v17 = v17 - 1;
                            }
                        }
                        v21 = v2->f0x8_64;
                        do {
                            *(uint64_u *)local_2b8 = v21;
                            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_2b8) {
                                if ((uint8_t)sub_140006180((void *)v2 + 8, 1, local_2b8) != 0) goto L_b35;
                            }
                            v22 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                            v23 = v21 == v22;
                            v21 = v23 ? v21 : v22;
                        } while (*(uint64_u *)local_2b8 != (uint64_t)v21);
                    L_b35:
                        v9 = v12;
                    }
                }
                v24 = v2->f0x18_32;
                v25 = v2->f0x1c_32;
                sub_140323580(v2);
                if (v24 == v25) goto L_14115ba2e;
            }
            sub_144f61e80(&local_35c);
            v26 = local_35c;
            if (v26 != 0) {
                v27 = (struct s_14115b2f0_33 *)sub_144f61f30(v26);
                if (v27 != NULL && v27->f0x344_8 != 7) {
                    v28 = a6;
                    v29 = a8;
                    v30 = *(uint64_u *)&local_358[8];
                    *(uint32_u *)local_2c8 = 0x3fffff;
                    v31 = v3 & v28;
                    local_2e8 = *(uint128_t *)a2;
                    if ((uint8_t)sub_144bed600(&local_2e8, v31, v30, a3, &local_2d8, v29) != 0) {
                        v32 = (struct s_14115b2f0_34 *)sub_144f61f30(local_35c);
                        v33 = *(uint32_u *)&local_2c8[4];
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = v32->f0x348_32;
                        v36 = a5;
                        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_368 = v35;
                        *(uint8_t *)&local_368[4] = v31;
                        *(uint8_t *)&local_368[5] = v28;
                        *(uint8_t *)&local_368[6] = v36;
                        *(uint32_u *)local_358 = v35;
                        *(uint8_t *)&local_358[4] = v31;
                        *(uint32_u *)local_c8 = 0x3f800000;
                        *(uint32_u *)&local_c8[20] = 0x3f800000;
                        *(uint32_u *)&local_c8[40] = 0x3f800000;
                        v37 = (uint128_t)as_u32(as_f32((uint32_t)v34) * 0.63661975f);
                        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                        v39 = (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, v39));
                        v41 = v_sitof32x4(v40);
                        v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v34));
                        v43 = v_fmul32x4(v42, v42);
                        v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
                        v45 = v40 & u128(0x100000001, 0x100000001);
                        v46 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v47 = *(uint32_u *)&local_c8[40];
                        v48 = v_select32x4(v_eq32x4(v45, 0), v44, v46);
                        v49 = v_select32x4(v_sub32x4(0, v45), v44, v46);
                        v50 = *(uint32_u *)&local_c8[36];
                        v51 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v52 = *(uint32_u *)&local_c8[24];
                        v53 = v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v54 = *(uint32_u *)&local_c8[20];
                        v55 = *(uint32_u *)&local_c8[8];
                        v56 = v_shuffle32x4(v_shuffle32x4(0, v51 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v53, 0, 4, 1, 5);
                        v57 = *(uint32_u *)local_c8;
                        v58 = v_shuffle32x4(v_shuffle32x4(0, v53, 4, 1, 2, 3), v51, 0, 4, 1, 5);
                        v59 = *(uint32_u *)&local_c8[4];
                        v60 = *(uint32_u *)&local_c8[16];
                        v61 = *(uint32_u *)&local_c8[32];
                        *(uint128_t *)local_c8 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                        *(uint128_t *)&local_c8[16] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                        v62 = local_2d8;
                        *(uint128_t *)&local_c8[32] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                        *(uint128_t *)&local_c8[48] = v62;
                        sub_1409ac2e0(local_2b8, local_2c8, local_c8);
                        v63 = *(uint8_t *)&local_3a8[62];
                        *(uint16_u *)local_2b8 = 1;
                        *(uint32_u *)&local_2b8[4] = 7;
                        *(uint8_t *)&local_2b8[8] = 6;
                        *(uint8_t *)&local_2b8[96] = v28;
                        v64 = a10;
                        v65 = (struct s_14115b2f0_35 *)a12;
                        *(uint8_t *)&local_2b8[97] = 1;
                        *(uint8_t *)&local_2b8[98] = v63;
                        v66 = (struct s_14115b2f0_36 *)a9;
                        *(uint16_u *)&local_2b8[99] = 257;
                        *(uint8_t *)&local_2b8[109] = 1;
                        *(uint8_t *)&local_2b8[115] = 1;
                        *(uint64_u *)&local_2b8[84] = v66->f0x0_64;
                        v67 = a11;
                        *(uint32_u *)&local_2b8[92] = v66->f0x8_32;
                        *(uint64_u *)&local_2b8[152] = v64;
                        *(uint32_u *)&local_2b8[160] = v67;
                        *(uint32_u *)&local_188[36] = v35;
                        *(uint8_t *)&local_188[40] = v31;
                        if (v65 != NULL) {
                            v68 = v65->f0x8_32;
                            if (v68 - 1 <= 15) {
                                v69 = v65->f0x10_32;
                                v70 = 0;
                                v71 = *(uint32_u *)&local_2b8[168];
                                v72 = v68;
                                do {
                                    v73 = *(uint32_u *)((void *)v65 + v70 + 40);
                                    if (v73 != 0) {
                                        v74 = v71 + 1;
                                        *(uint32_u *)&local_2b8[168] = v74;
                                        *(uint32_u *)(local_3a8 + ((uint64_t)v71 << 2) + 412) = v73;
                                        v71 = v74;
                                    }
                                    v70 = v70 + v69;
                                    v72 = v72 - 1;
                                } while (v72 != 0);
                            }
                        }
                        *(ptr_u *)local_e8 = local_358;
                        *(ptr_u *)&local_e8[8] = (void *)sub_144bed7e0;
                        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
                        *(v256_u *)local_148 = v256(0, 0, 0, 0);
                        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                        *(ptr_u *)local_108 = local_369;
                        *(ptr_u *)&local_108[8] = (void *)sub_144bed860;
                        *(ptr_u *)&local_108[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                        *(ptr_u *)local_128 = local_368;
                        *(ptr_u *)&local_128[8] = (void *)sub_144bed9c0;
                        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                        v75 = (uint32_t)sub_140c4ff40(local_128, local_108, local_e8, local_2b8, 1, local_148);
                        local_360 = v75;
                        if (v75 == -1) {
                            v76 = a14;
                            *(uint128_t *)local_328 = 0;
                            v77 = (struct s_140dd2cf0_0 *)sub_144bec380(local_328, v76);
                        } else {
                            sub_14192d3c0(local_328, &local_348, a14);
                            sub_141dfada0(*(uint64_u *)&g_14aad3cd0 + 96, local_340, &local_360);
                            if (*(uint8_t *)&local_340[16] == 1) {
                                v78 = *(uint64_u *)local_340 + (uint64_t)*(uint32_u *)&local_340[12] * 40;
                                v79 = (void *)(v78 + 8);
                                *(uint8_t *)(v78 + 16) = 0;
                                *(uint64_u *)v79 = 0;
                                *(uint128_u *)(v78 + 24) = 0;
                                sub_14192d780(v79, local_310);
                            }
                            v77 = *(ptr_u *)&local_328[16];
                            sub_140d95680(local_310);
                            if (*(uint64_u *)local_328 != 0) {
                                sub_145171ef0(*(uint32_u *)&local_328[8]);
                            }
                        }
                        v80 = *(ptr_u *)local_188;
                        if (v80 != NULL) {
                            sub_1450cb0e0(v80, local_188);
                        }
                        *(uint64_u *)local_188 = 0;
                        v81 = *(ptr_u *)&local_2b8[272];
                        if (v81 == NULL) {
                            return (uint64_t)v77;
                        }
                        VCALL(v81, 2)(v81);
                        return (uint64_t)v77;
                    }
                }
            }
        L_14115ba2e:
            v82 = a14;
            *(uint128_t *)local_2b8 = 0;
            v77 = (struct s_140dd2cf0_0 *)sub_144bec380(local_2b8, v82);
            return (uint64_t)v77;
        }
        v83 = v4;
        v84 = atomic_cas32((uint64_t)v2, v4, v4 + 256);
        v85 = v4 == v84;
        if (v4 != v84) {
            v4 = v85 ? v83 : (uint64_t)v84;
            continue;
        }
        v86 = ((uint32_t)v2->f0x8_64 >> 7) & 0xffffff;
        if (v86 != 0) {
            v87 = v2->f0x8_64;
            v88 = v86;
            for (;;) {
                if (v87 < 4294967296) {
                    pause();
                    v87 = v2->f0x8_64;
                } else {
                    v89 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v87, (uint64_t)(v87 + -4294967296));
                    v90 = v87 == v89;
                    v91 = v90 ? v87 : v89;
                    if (v87 == v91) goto L_b17;
                    v87 = v91;
                }
                if (v88 == 1) break;
                v88 = v88 - 1;
            }
        }
        v92 = v2->f0x8_64;
        do {
            *(uint64_u *)local_2b8 = v92;
            for (; v92 <= 4294967295; v92 = *(uint64_u *)local_2b8) {
                if ((uint8_t)sub_140006180((void *)v2 + 8, 1, local_2b8) != 0) goto L_b17;
            }
            v93 = atomic_cas64((uint64_t)&v2->f0x8_64, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
            v94 = v92 == v93;
            v92 = v94 ? v92 : v93;
        } while (*(uint64_u *)local_2b8 != (uint64_t)v92);
    L_b17:
        v4 = v83;
    }
}
