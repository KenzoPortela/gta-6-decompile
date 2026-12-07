#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e703f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_143997ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20550.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int32_t sub_141e703f0(struct s_141e703f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141e703f0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v12, v13, v15, v18, v19, v21, v30, v32, v57, v61, v63, v65, v67;
    uint64_t v3, v17, v20, v25, v56, v59;
    bool v5, v64, v69, v73;
    uint8_t v8, v11, v22, v28, v29, v54, v55, v58;
    struct s_141e703f0_33 *v14;
    struct s_141e703f0_35 *v16;
    void *v23, *v31, *v62;
    struct s_141e703f0_37 *v24;
    struct s_141e703f0_36 *v26;
    struct s_141e703f0_38 *v27;
    v256_t v33, v34;
    float v35;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_1450cb0e0_0 *v60;
    int64_t v66, v68, v70, v71, v72;
    uint8_t local_34e;
    uint8_t local_34d;
    uint32_t local_34c;
    uint8_t local_348[20];
    uint8_t local_334[12];
    uint8_t local_328[56];
    uint8_t local_2f0[40];
    uint8_t local_2c8[80];
    uint8_t local_274[26];
    uint8_t local_244[168];
    uint8_t local_198[56];
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = *(ptr_u *)&g_14aad3cd0;
    local_34d = a2;
    local_34e = a3;
    v2 = v1->f0x0_32;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            v6 = v1->f0x18_32;
            v7 = v1->f0x1c_32;
            sub_140323580(v1);
            if (v6 == v7) {
                return 0xffffffff;
            }
            v8 = a6;
            if (v8 == 28) {
                return 0xffffffff;
            }
            if (v8 == 6) {
                v9 = (v3 & 0xffffffffffff0000) | 1;
            } else {
                v9 = ((uint64_t)(v8 == 33) << 2) + 1;
                if (a4 == 0) {
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    goto L_b25;
                }
            }
            sub_144f61e80(local_2c8);
            v13 = *(uint32_u *)local_2c8;
            if (v13 == 0) {
                return 0xffffffff;
            }
            v14 = (struct s_141e703f0_33 *)sub_144f61f30(v13);
            if (v14 == NULL || v14->f0x344_8 == 7) {
                return 0xffffffff;
            }
            v12 = *(uint32_u *)(sub_144f61f30(*(uint32_u *)local_2c8) + 840);
            v10 = ((uint64_t)local_2c8 & 0xffffffffffffff00) | 1;
            v11 = 1;
        L_b25:
            v15 = a1->f0x9c_32;
            *(uint32_u *)&local_348[16] = v9;
            v16 = (struct s_141e703f0_35 *)sub_1450a16e0(v15);
            *(uint32_u *)&local_348[12] = v10;
            if (v16 == NULL) {
                sub_1451e87f0(local_348);
                local_34c = 0xffff;
            } else {
                v17 = sub_140abf950(v16);
                sub_1451e87f0(local_348);
                local_34c = 0xffff;
                if ((uint8_t)v17 != 0) {
                    sub_141ad8d40(local_2c8, local_328, v8);
                    sub_141d4ee70(&local_34c, local_2c8);
                    sub_141aab2b0(local_34c);
                    if ((uint8_t)sub_141ad8a60(a1, local_34c) == 0) {
                        return 0xffffffff;
                    }
                    v18 = local_34c;
                    *(v256_u *)local_108 = v256(0, 0, 0, 0);
                    *(v256_u *)local_128 = v256(0, 0, 0, 0);
                    if ((uint8_t)sub_1427993d0(v18, v8, local_128, local_108) == 0) {
                        return 0xffffffff;
                    }
                    sub_142778aa0(local_2c8, local_34c);
                    v19 = *(uint32_u *)&local_2c8[8];
                    v20 = *(uint64_u *)local_2c8;
                    v21 = local_34c;
                    v22 = 1;
                    v23 = (void *)a8;
                    goto L_b38;
                }
            }
            if ((uint8_t)sub_140006170(v16->f0x154_32) == 0) {
                v24 = (struct s_141e703f0_37 *)a1->f0x20_64;
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v25 = v24->f0x60_64;
                }
                v23 = (void *)a8;
                sub_142794650(local_2c8, v25);
            } else {
                v26 = (struct s_141e703f0_36 *)sub_143997ea0(v16->f0x158_64, 0);
                v23 = (void *)a8;
                *(uint64_u *)local_2c8 = v26->f0x0_64;
                *(uint32_u *)&local_2c8[8] = v26->f0x8_32;
            }
            v19 = *(uint32_u *)&local_2c8[8];
            v20 = *(uint64_u *)local_2c8;
            v21 = 0xffff;
            v22 = 0;
        L_b38:
            *(uint32_u *)&local_348[8] = v19;
            *(uint64_u *)local_348 = v20;
            v27 = *(ptr_u *)&g_14abb6918;
            v28 = local_34e;
            v29 = a5;
            v30 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v31 = (void *)a7;
            v32 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            *(uint32_u *)local_328 = v32;
            *(uint32_u *)&local_328[4] = v21;
            *(uint8_t *)&local_328[8] = v28;
            *(uint8_t *)&local_328[9] = v11;
            *(uint8_t *)&local_328[10] = a4;
            *(uint8_t *)&local_328[11] = v29;
            *(uint8_t *)&local_328[12] = v22;
            *(uint32_u *)&local_328[16] = v12;
            v33 = *(v256_u *)v31;
            *(uint32_u *)local_2f0 = v21;
            *(uint8_t *)&local_2f0[4] = v11;
            *(uint8_t *)&local_2f0[5] = v22;
            *(v256_u *)&local_328[24] = v33;
            v34 = *(v256_u *)v23;
            *(uint32_u *)local_334 = v32;
            *(uint8_t *)&local_334[4] = v11;
            *(uint8_t *)&local_334[5] = a4;
            *(uint32_u *)&local_334[8] = v12;
            *(v256_u *)&local_2f0[8] = v34;
            v35 = as_f32((uint32_t)sub_140440d80(a1));
            v36 = (uint128_t)as_u32(v35 * 0.63661975f);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
            v40 = v_sitof32x4(v39);
            v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
            v44 = v39 & u128(0x100000001, 0x100000001);
            v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
            v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
            v48 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
            v49 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
            v50 = v_shuffle32x4(v_shuffle32x4(0, v49, 4, 1, 2, 3), v48, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v_shuffle32x4(0, v48 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v49, 0, 4, 1, 5);
            v52 = v_fmul32x4(v50, 0);
            local_158 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_158, local_2c8);
            v53 = *(uint128_t *)local_2c8;
            *(uint8_t *)&local_2c8[9] = *(uint8_t *)&local_2c8[9] & 0xfc;
            *(uint32_u *)&local_2c8[12] = 0x3fffff;
            sub_1451e87f0(local_274);
            sub_14055fef0(local_244);
            *(uint64_u *)&local_244[28] = 0x1000000000;
            *(uint32_u *)&local_244[36] = 0;
            *(uint64_u *)&local_244[116] = 0;
            *(uint32_u *)&local_244[128] = 0;
            *(uint32_u *)&local_244[136] = 0x1ffff;
            *(uint64_u *)&local_244[140] = 0;
            *(uint64_u *)&local_244[156] = 0;
            *(uint32_u *)&local_244[164] = 0x1ffff;
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_198[32] = 0;
            *(uint64_u *)&local_198[44] = 0x1ffff;
            *(uint32_u *)&local_198[52] = 0x1ffff;
            sub_14087f790(local_2c8);
            v54 = a6;
            v55 = *(uint8_t *)&local_348[12];
            v56 = *(uint64_u *)local_348;
            v57 = *(uint32_u *)&local_348[8];
            *(uint16_u *)local_2c8 = *(uint32_u *)&local_348[16];
            *(uint8_t *)&local_2c8[8] = v54;
            *(uint128_t *)&local_2c8[16] = v_fmuladd32x4(v51, 0, v50);
            *(uint128_t *)&local_2c8[32] = v_fadd32x4(v51, v52);
            *(uint128_t *)&local_2c8[48] = v_fadd32x4(v_fmuladd32x4(v51, 0, v52), u128(0x3f8000003f800000, 0x0));
            *(uint128_t *)&local_2c8[64] = v53;
            v58 = local_34d;
            *(uint32_u *)&local_2c8[12] = *(uint32_u *)(a1->f0x20_64 + 92);
            *(uint8_t *)&local_2c8[9] = v28;
            *(uint64_u *)local_274 = v56;
            *(uint32_u *)&local_274[8] = v57;
            *(uint8_t *)&local_274[12] = v28;
            *(uint8_t *)&local_274[13] = 1;
            *(uint8_t *)&local_274[16] = v11;
            *(uint8_t *)&local_274[14] = v58;
            *(uint8_t *)&local_274[15] = v58;
            *(uint8_t *)&local_274[25] = 1;
            if (v55 != 0) {
                *(uint32_u *)&local_2c8[4] = 7;
                *(uint32_u *)&local_198[36] = v12;
                *(uint8_t *)&local_198[40] = a4;
            }
            *(ptr_u *)local_a8 = local_334;
            *(ptr_u *)&local_a8[8] = (void *)sub_1424a5f90;
            *(ptr_u *)&local_a8[16] = (void *)sub_145eb33a0;
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_a8[24] = (void *)sub_145955790;
            *(ptr_u *)local_c8 = local_2f0;
            *(ptr_u *)&local_c8[8] = (void *)sub_145b20550;
            *(ptr_u *)&local_c8[16] = (void *)sub_145eb33c0;
            *(ptr_u *)&local_c8[24] = (void *)sub_145955790;
            *(ptr_u *)local_e8 = local_328;
            *(ptr_u *)&local_e8[8] = (void *)sub_1424a60b0;
            *(ptr_u *)&local_e8[16] = (void *)sub_145eb33e0;
            *(ptr_u *)&local_e8[24] = (void *)sub_145955790;
            v59 = sub_140c4ff40(local_e8, local_c8, local_a8, local_2c8, 1, local_148);
            v60 = *(ptr_u *)local_198;
            v61 = v59;
            if (v60 != NULL) {
                sub_1450cb0e0(v60, local_198);
            }
            *(uint64_u *)local_198 = 0;
            v62 = *(ptr_u *)&local_244[140];
            if (v62 != NULL) {
                VCALL(v62, 2)(v62);
            }
            return v61;
        }
        v63 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v64 = v2 == v63;
        if (v2 != v63) {
            v2 = v64 ? v3 : (uint64_t)v63;
            continue;
        }
        v65 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v65 != 0) {
            v66 = v1->f0x8_64;
            v67 = v65;
            for (;;) {
                if (v66 < 4294967296) {
                    pause();
                    v66 = v1->f0x8_64;
                } else {
                    v68 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                    v69 = v66 == v68;
                    v70 = v69 ? v66 : v68;
                    if (v66 == v70) goto L_b17;
                    v66 = v70;
                }
                if (v67 == 1) break;
                v67 = v67 - 1;
            }
        }
        v71 = v1->f0x8_64;
        do {
            *(uint64_u *)local_2c8 = v71;
            for (; v71 <= 4294967295; v71 = *(uint64_u *)local_2c8) {
                if ((uint8_t)sub_140006180((void *)v1 + 8, 1, local_2c8) != 0) goto L_b17;
            }
            v72 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
            v73 = v71 == v72;
            v71 = v73 ? v71 : v72;
        } while (*(uint64_u *)local_2c8 != (uint64_t)v71);
    L_b17:
        v2 = v3;
    }
}
