#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eba090.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143b4a6e0.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"

int32_t sub_143eba090(struct s_143eba090_0 *a1)
{
    struct s_143eba090_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v13, v15, v22, v23, v24, v49, v51, v53, v55;
    bool v4, v9, v12, v17, v21, v52, v57, v61;
    uint64_t v10, v50;
    int64_t v14, v16, v18, v19, v20, v54, v56, v58, v59, v60;
    struct s_1458925a0_0 *v25;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    uint8_t v48;
    uint8_t local_138[64];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14aae3868;
    v2 = v1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x18_32;
            v6 = v1->f0x1c_32;
            sub_140323580(v1);
            if (v5 == v6) {
                sub_143b4a6e0(v1);
                v7 = v1->f0x0_32;
                for (;;) {
                    if ((v7 & 0x1ff0000) == 0) {
                        v8 = atomic_cas32((uint64_t)v1, v7, v7 + 1);
                        v9 = v7 == v8;
                        if (v7 == v8) break;
                        v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    } else {
                        v10 = v7;
                        v11 = atomic_cas32((uint64_t)v1, v7, v7 + 256);
                        v12 = v7 == v11;
                        if (v7 != v11) {
                            v7 = v12 ? v10 : (uint64_t)v11;
                            continue;
                        }
                        v13 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
                        if (v13 != 0) {
                            v14 = v1->f0x8_64;
                            v15 = v13;
                            for (;;) {
                                if (v14 < 4294967296) {
                                    pause();
                                    v14 = v1->f0x8_64;
                                } else {
                                    v16 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                    v17 = v14 == v16;
                                    v18 = v17 ? v14 : v16;
                                    if (v14 == v18) goto L_b36;
                                    v14 = v18;
                                }
                                if (v15 == 1) break;
                                v15 = v15 - 1;
                            }
                        }
                        v19 = v1->f0x8_64;
                        do {
                            *(uint64_u *)local_138 = v19;
                            for (; v19 <= 4294967295; v19 = *(uint64_u *)local_138) {
                                if ((uint8_t)sub_140006180((void *)v1 + 8, 1, local_138) != 0) goto L_b36;
                            }
                            v20 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                        } while (*(uint64_u *)local_138 != (uint64_t)v19);
                    L_b36:
                        v7 = v10;
                    }
                }
                v22 = v1->f0x18_32;
                v23 = v1->f0x1c_32;
                sub_140323580(v1);
                if (v22 == v23) {
                    v24 = 0xffffffff;
                    break;
                }
            }
            v25 = *(ptr_u *)&g_14ab56d70;
            *(uint128_t *)&local_138[48] = *(uint128_t *)((void *)a1 + 16);
            v26 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
            v27 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
            v30 = v_sitof32x4(v29);
            v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
            v34 = v29 & u128(0x100000001, 0x100000001);
            v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
            v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
            v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            v40 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_shuffle32x4(v39, v38, 2, 6, 3, 7);
            v42 = v_shuffle32x4(v_shuffle32x4(v40, v39, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v43 = (uint32_t)v38;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = (uint32_t)v39;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_fmul32x4(v41, v_shuffle32x4(v38, v39, 1, 1, 5, 4));
            *(uint128_t *)local_138 = v_fmul32x4(v41, v_shuffle32x4(v39, v40, 1, 1, 5, 4));
            *(uint128_t *)&local_138[16] = v_fmuladd32x4(v42, v46, v_fmul32x4(v47, v44));
            *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_fneg32x4(v44), v42, v_fmul32x4(v47, v46));
            v48 = a1->f0x94_8;
            v49 = a1->f0x90_32;
            *(v256_u *)local_b8 = *(v256_u *)((void *)a1 + 112);
            *(v256_u *)local_d8 = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_f8 = *(v256_u *)((void *)a1 + 48);
            v24 = (uint32_t)sub_1427ac990(v25, a1->f0x0_32, local_138, 5, 0, 1, local_f8, local_d8, local_b8, v49, v48, 0);
            break;
        }
        v50 = v2;
        v51 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v52 = v2 == v51;
        if (v2 != v51) {
            v2 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v53 != 0) {
            v54 = v1->f0x8_64;
            v55 = v53;
            for (;;) {
                if (v54 < 4294967296) {
                    pause();
                    v54 = v1->f0x8_64;
                } else {
                    v56 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                    v57 = v54 == v56;
                    v58 = v57 ? v54 : v56;
                    if (v54 == v58) goto L_b18;
                    v54 = v58;
                }
                if (v55 == 1) break;
                v55 = v55 - 1;
            }
        }
        v59 = v1->f0x8_64;
        do {
            *(uint64_u *)local_138 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_138) {
                if ((uint8_t)sub_140006180((void *)v1 + 8, 1, local_138) != 0) goto L_b18;
            }
            v60 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_138 != (uint64_t)v59);
    L_b18:
        v2 = v50;
    }
    return v24;
}
