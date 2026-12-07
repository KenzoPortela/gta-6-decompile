#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb6980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/network/network_143b4a6e0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/script/script_143eb7060.h"
#include "americas/src/sub_story/game/network/network_143eb7230.h"
#include "americas/src/sub_story/game/renderer/renderer_143eb72a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"

uint64_t sub_143eb6980(uint32_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v7, v8, v9, v11, v13, v15, v17, v24, v25, v49, v52, v55, v59, v62, v63, v74,
        v76, v78;
    uint64_t v2, v10, v26, v53, v60, v65, v68, v70, v72, v73;
    struct s_143eb6980_32 *v3;
    bool v6, v12, v14, v19, v23, v75, v80, v84;
    int64_t v16, v18, v20, v21, v22, v77, v79, v81, v82, v83;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    uint8_t v50;
    struct s_1458925a0_0 *v51;
    void *v54, *v56, *v57, *v58, *v69, *v71;
    struct s_143eb6980_33 *v61, *v66;
    struct s_140d95680_0 *v64, *v67;
    uint8_t local_1c1;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[17];
    uint8_t local_188[64];
    uint8_t local_140[24];
    uint8_t local_128[36];
    uint8_t local_104[9];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = a6;
    v2 = a5;
    local_1bc = a1;
    local_1b8 = v2;
    if (a1 != 0) {
        v3 = *(ptr_u *)&g_14aae3868;
        local_1c1 = a4;
        local_1c0 = v1;
        v4 = v3->f0x0_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)v3, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                v7 = v3->f0x18_32;
                v8 = v3->f0x1c_32;
                sub_140323580(v3);
                if (v7 == v8) {
                    sub_143b4a6e0(v3);
                    v9 = v3->f0x0_32;
                    for (;;) {
                        v10 = v9;
                        if ((v9 & 0x1ff0000) == 0) {
                            v11 = atomic_cas32((uint64_t)v3, v9, v9 + 1);
                            v12 = v9 == v11;
                            if (v9 == v11) break;
                            v9 = v12 ? v10 : (uint64_t)v11;
                        } else {
                            v13 = atomic_cas32((uint64_t)v3, v9, v9 + 256);
                            v14 = v9 == v13;
                            if (v9 != v13) {
                                v9 = v14 ? v10 : (uint64_t)v13;
                                continue;
                            }
                            v15 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                            if (v15 != 0) {
                                v16 = v3->f0x8_64;
                                v17 = v15;
                                for (;;) {
                                    if (v16 < 4294967296) {
                                        pause();
                                        v16 = v3->f0x8_64;
                                    } else {
                                        v18 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                        v19 = v16 == v18;
                                        v20 = v19 ? v16 : v18;
                                        if (v16 == v20) goto L_b36;
                                        v16 = v20;
                                    }
                                    if (v17 == 1) break;
                                    v17 = v17 - 1;
                                }
                            }
                            v21 = v3->f0x8_64;
                            do {
                                *(uint64_u *)local_188 = v21;
                                for (; v21 <= 4294967295; v21 = *(uint64_u *)local_188) {
                                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_188) != 0) goto L_b36;
                                }
                                v22 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                v23 = v21 == v22;
                                v21 = v23 ? v21 : v22;
                            } while (*(uint64_u *)local_188 != (uint64_t)v21);
                        L_b36:
                            v9 = v10;
                        }
                    }
                    v24 = v3->f0x18_32;
                    v25 = v3->f0x1c_32;
                    sub_140323580(v3);
                    if (v24 == v25) {
                        v26 = local_1c0;
                        return sub_143eb7060(v26);
                    }
                }
                *(uint128_t *)&local_188[48] = *(uint128_t *)a2;
                v27 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
                v28 = v_fmul32x4(v27, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
                v31 = v_sitof32x4(v30);
                v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v27));
                v33 = v_fmul32x4(v32, v32);
                v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                v35 = v30 & u128(0x100000001, 0x100000001);
                v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
                v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
                v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                v42 = v_shuffle32x4(v40, v39, 2, 6, 3, 7);
                v43 = (uint32_t)v39;
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = (uint32_t)v40;
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = v_fmul32x4(v42, v_shuffle32x4(v39, v40, 1, 1, 5, 4));
                v48 = v_shuffle32x4(v_shuffle32x4(v41, v40, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                *(uint128_t *)local_188 = v_fmul32x4(v42, v_shuffle32x4(v40, v41, 1, 1, 5, 4));
                *(uint128_t *)&local_188[16] = v_fmuladd32x4(v48, v46, v_fmul32x4(v47, v44));
                *(uint128_t *)&local_188[32] = v_fmuladd32x4(v_fneg32x4(v44), v48, v_fmul32x4(v47, v46));
                sub_144f61e80(&local_1a4);
                v49 = local_1a4;
                v50 = local_1c1;
                v51 = *(ptr_u *)&g_14ab56d70;
                v52 = local_1bc;
                *(ptr_u *)local_b8 = &local_1ac;
                *(ptr_u *)&local_b8[8] = (void *)sub_143eb7230;
                *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)local_d8 = &local_1a8;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)&local_d8[8] = (void *)sub_143eb72a0;
                *(ptr_u *)&local_d8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                local_1ac = v49;
                local_1a8 = v52;
                *(uint32_u *)local_104 = v52;
                *(uint32_u *)&local_104[4] = v49;
                *(uint8_t *)&local_104[8] = v50;
                *(ptr_u *)local_f8 = local_104;
                *(ptr_u *)&local_f8[8] = (void *)sub_143eb7400;
                *(ptr_u *)&local_f8[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1427ac990(v51, v52, local_188, 5, 0, v50, local_f8, local_d8, local_b8, v49, 1, 0);
                sub_14192d3c0(local_140, &local_1b8, local_1c0);
                sub_140004b40(&g_1498f77a8);
                sub_143eb7640(local_1a0, &local_1bc);
                if (*(uint8_t *)&local_1a0[16] == 0) {
                    v53 = *(uint32_u *)&local_1a0[12];
                    v54 = *(ptr_u *)local_1a0;
                    v55 = *(uint32_u *)(v54 + v53 * 24 + 8);
                } else {
                    v53 = *(uint32_u *)&local_1a0[12];
                    v54 = *(ptr_u *)local_1a0;
                    *(uint128_u *)(v54 + v53 * 24 + 8) = 0;
                    v55 = 0;
                }
                v56 = v54 + v53 * 24;
                v57 = v56 + 8;
                v58 = v56 + 12;
                v59 = *(uint32_u *)v58;
                if (v59 != v55) {
                    v60 = v59;
                    v61 = *(ptr_u *)(v56 + 16);
                } else {
                    v62 = (v55 > 1 ? v55 >> 1 : 1) + v55;
                    v61 = (struct s_143eb6980_33 *)sub_144d9c140(8, (uint64_t)v62 << 5);
                    v63 = *(uint32_u *)v58;
                    if (v63 != 0) {
                        v64 = *(ptr_u *)(v56 + 16);
                        v65 = (uint64_t)v63 << 5;
                        v66 = v61;
                        v67 = v64;
                        v68 = v65;
                        do {
                            if (v66 != NULL) {
                                v66->f0x8_8 = 0;
                                v66->f0x0_64 = 0;
                                *(uint128_u *)((void *)v66 + 16) = 0;
                                sub_14192d780(v66, v67);
                            }
                            v66 = (void *)v66 + 32;
                            v67 = (void *)v67 + 32;
                            v68 = v68 - 32;
                        } while (v68 != 0);
                        do {
                            sub_140d95680(v64);
                            v64 = (void *)v64 + 32;
                            v65 = v65 - 32;
                        } while (v65 != 0);
                    }
                    v69 = v56 + 16;
                    v70 = *(uint64_u *)v69;
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                    *(ptr_u *)v69 = v61;
                    *(uint32_u *)v57 = v62;
                    v60 = *(uint32_u *)v58;
                }
                *(uint32_u *)v58 = v60 + 1;
                if (v61 != NULL) {
                    v71 = (void *)v61 + ((uint64_t)(uint32_t)v60 << 5);
                    *(uint8_t *)(v71 + 8) = 0;
                    *(uint64_u *)v71 = 0;
                    *(uint128_u *)(v71 + 16) = 0;
                    sub_14192d780(v71, local_128);
                }
                v72 = *(uint64_u *)&local_140[16];
                sub_144d9dab0(&g_1498f77a8);
                sub_140d95680(local_128);
                if (*(uint64_u *)local_140 != 0) {
                    sub_145171ef0(*(uint32_u *)&local_140[8]);
                }
                return v72;
            }
            v73 = v4;
            v74 = atomic_cas32((uint64_t)v3, v4, v4 + 256);
            v75 = v4 == v74;
            if (v4 != v74) {
                v4 = v75 ? v73 : (uint64_t)v74;
                continue;
            }
            v76 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
            if (v76 != 0) {
                v77 = v3->f0x8_64;
                v78 = v76;
                for (;;) {
                    if (v77 < 4294967296) {
                        pause();
                        v77 = v3->f0x8_64;
                    } else {
                        v79 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                        v80 = v77 == v79;
                        v81 = v80 ? v77 : v79;
                        if (v77 == v81) goto L_b18;
                        v77 = v81;
                    }
                    if (v78 == 1) break;
                    v78 = v78 - 1;
                }
            }
            v82 = v3->f0x8_64;
            do {
                *(uint64_u *)local_188 = v82;
                for (; v82 <= 4294967295; v82 = *(uint64_u *)local_188) {
                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_188) != 0) goto L_b18;
                }
                v83 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
                v84 = v82 == v83;
                v82 = v84 ? v82 : v83;
            } while (*(uint64_u *)local_188 != (uint64_t)v82);
        L_b18:
            v4 = v73;
        }
    }
    v26 = v1;
    return sub_143eb7060(v26);
}
