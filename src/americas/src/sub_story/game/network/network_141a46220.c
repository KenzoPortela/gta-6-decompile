#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030cf0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416998d0.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/audio/audio_14580fde0.h"

void sub_141a46220(struct s_141a46220_0 *a1, struct s_1450bc1b0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v5, v49, v57, v77, v82, v83, v85;
    void *v3, *v6, *v8, *v50, *v51, *v81;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v53, v54, v55, v60, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80;
    uint16_t v24, v25, v27, v47, v61, v78;
    struct s_141a46220_33 *v26, *v52;
    struct s_141a46220_32 *v29;
    uint64_t v30, v44, v48, v59, v79, v86;
    float v42, v43, v56, v58;
    uint8_t v45;
    bool v84;
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint8_t local_288[32];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[96];

    v1 = a1->f0x64_32;
    v2 = a1->f0x2b4_32;
    if ((uint32_t)sub_144dc06c0(v1 > v2 ? v1 : v2) > 1000) {
        sub_14094a170(a1);
        a1->f0x64_32 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)a2 + 112;
        local_218 = *(uint128_t *)v3;
        sub_144dc3790(&local_218, local_1f8);
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_1f8;
        local_228 = *(uint128_t *)v3;
        sub_144dc3790(&local_228, local_1e8);
        *(uint64_u *)local_1f8 = 0;
        *(uint32_u *)&local_1e8[16] = 0x40800000;
        *(uint64_u *)&local_1e8[20] = 0;
        *(uint32_u *)&local_1e8[36] = 0xffffffff;
        *(uint64_u *)&local_1e8[28] = 0x7f7fffff7f7fffff;
        *(uint16_u *)&local_1e8[40] = 0xffc7;
        a1->f0x30_32 = (uint32_t)sub_141699ad0(local_1f8);
    }
    v4 = a1->f0x60_32;
    v5 = a1->f0x2b0_32;
    if ((uint32_t)sub_144dc06c0(v4 > v5 ? v4 : v5) <= 1000) {
        return;
    }
    sub_14094a1e0(a1);
    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    v6 = (void *)a2 + 112;
    local_238 = *(uint128_t *)v6;
    sub_144dc3790(&local_238, local_1f8);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)local_1f8;
    v7 = *(uint128_t *)((void *)a2 + 80);
    v8 = *(ptr_u *)&g_14ab56e38;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), 0, 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    if (v8 == NULL) {
        v18 = 0x3f800000;
    } else {
        local_248 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_248, local_1f8);
        local_258 = *(uint128_t *)v6;
        sub_144dc3790(&local_258, &local_208);
        v19 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1f8, local_208), 0, 0, 1, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0x3f800000);
    }
    v24 = *(uint16_u *)&g_149e39448;
    *(uint64_u *)local_298 = 0;
    *(uint32_u *)&local_298[8] = 0;
    *(uint128_t *)&local_288[16] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = 0;
        v26 = NULL;
    } else {
        sub_14580fde0(local_298, v24, 0);
        v27 = *(uint16_u *)&g_149e39448;
        if (v27 == 0) {
            v25 = *(uint16_u *)&local_298[8];
            v26 = *(ptr_u *)local_298;
        } else {
            v28 = *(uint128_t *)&local_288[16];
            v29 = *(ptr_u *)&g_149e39440;
            v30 = ((uint32_t)v27 << 4) + (uint64_t)v29;
            v31 = v_fmul32x4(v18, v28);
            v32 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7))));
            v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v39 = v_fmul32x4(v34, v34);
            v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v40));
            v42 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v32, v32, 1, 3), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000))) + 6.2831855f;
            do {
                v43 = v29->f0x0_f32;
                v44 = v29->f0x4_64;
                v45 = v29->f0xc_8;
                *(uint8_t *)&local_1f8[2] = v29->f0xf_8;
                *(uint16_u *)local_1f8 = v29->f0xd_16;
                if (__builtin_expect(!!((v45 & 1) != 0), 0)) {
                    v46 = fmodf(v42 + v43, 6.2831855f);
                    rbp = 0;
                } else {
                    v46 = (uint128_t)as_u32(v43);
                    rbp = (rbp & 0xffffffffffffff00) | v45;
                }
                v47 = *(uint16_u *)&local_298[8];
                if (v47 == *(uint16_u *)&local_298[10]) {
                    sub_14580fde0(local_298, (uint64_t)v47 + 16, v47);
                    v48 = *(uint16_u *)&local_298[8];
                } else {
                    v48 = v47;
                }
                v26 = *(ptr_u *)local_298;
                v49 = v48 + 1;
                v29 = (void *)v29 + 16;
                *(uint16_u *)&local_298[8] = v49;
                v50 = (void *)v26 + ((uint32_t)(uint16_t)v48 << 4);
                *(uint32_u *)v50 = v46;
                *(uint64_u *)(v50 + 4) = v44;
                *(uint8_t *)(v50 + 12) = rbp;
                *(uint16_u *)(v50 + 13) = *(uint16_u *)local_1f8;
                *(uint8_t *)(v50 + 15) = *(uint8_t *)&local_1f8[2];
            } while ((uint64_t)v29 != v30);
            v25 = v49;
        }
    }
    v51 = (void *)v26 + ((uint32_t)v25 << 4);
    sub_141a46ee0(v26, v51, v25);
    if (v25 != 0) {
        v52 = v26;
        do {
            if (a1->f0x4_32 == a1->f0x0_32) break;
            if (v52->f0xc_8 != 0) {
                v53 = v18;
            } else {
                v53 = *(uint128_t *)&local_288[16];
            }
            v54 = v52->f0x0_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v52->f0x4_f32;
            v57 = v52->f0x8_32;
            v58 = as_f32((uint32_t)v55) * 0.63661975f;
            if (__builtin_expect(!!(v57 >= 2), 0)) {
                v56 = v56 / (float)(int64_t)(uint64_t)(v57 - 1);
            }
            local_268 = *(uint128_t *)v6;
            sub_144dc3790(&local_268, local_288);
            *(uint64_u *)local_2a8 = 0;
            *(uint32_u *)&local_2a8[8] = 0;
            v59 = sub_144d9c140(16, 256);
            v60 = *(uint128_t *)local_288;
            *(uint16_u *)&local_2a8[10] = 16;
            *(uint64_u *)local_2a8 = v59;
            v61 = *(uint16_u *)&local_2a8[8];
            *(uint16_u *)&local_2a8[8] = (uint64_t)v61 + 1;
            *(uint128_t *)(v59 + ((uint32_t)v61 << 4)) = v60;
            if (__builtin_expect(!!(v52->f0x8_32 >= 2), 1)) {
                v62 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
                v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v64 = v_sitof32x4(v63);
                v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v55));
                v66 = v_fmul32x4(v65, v65);
                v67 = v_fmuladd32x4(v_fmul32x4(v65, v66), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
                v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v69 = v63 & u128(0x100000001, 0x100000001);
                v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
                v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
                v72 = v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v63, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
                v74 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
                v75 = v_fadd32x4(v72, v74);
                v76 = *(uint128_t *)local_288;
                v77 = 1;
                do {
                    v78 = *(uint16_u *)&local_2a8[8];
                    v76 = v_fadd32x4(v76, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v72), v75, 0, 4, 1, 5), v_shuffle32x4(v53, v75, 2, 1, 5, 7), 2, 1, 4, 6)));
                    *(uint128_t *)local_288 = v76;
                    if (__builtin_expect(!!(v78 == *(uint16_u *)&local_2a8[10]), 0)) {
                        sub_141c3c0c0(local_2a8, (uint64_t)v78 + 16, v78);
                        v79 = *(uint16_u *)&local_2a8[8];
                    } else {
                        v79 = v78;
                    }
                    v80 = *(uint128_t *)local_288;
                    v81 = *(ptr_u *)local_2a8;
                    v82 = v77 + 1;
                    *(uint16_u *)&local_2a8[8] = v79 + 1;
                    *(uint128_t *)(v81 + ((uint32_t)(uint16_t)v79 << 4)) = v80;
                    v77 = v82;
                } while (v77 < v52->f0x8_32);
            }
            sub_141a46ac0(local_1f8);
            *(uint8_t *)&local_1e8[3] = 0;
            *(uint8_t *)&local_1f8[4] = 1;
            *(uint32_u *)&local_1e8[92] = 0x40000000;
            v83 = (uint32_t)sub_141a46bb0(a2, local_2a8, local_1f8);
            v84 = v83 == -1;
            if (!v84) {
                v85 = a1->f0x4_32;
                a1->f0x4_32 = v85 + 1;
                *(uint32_u *)((void *)a1 + ((uint64_t)v85 << 2) + 8) = v83;
            }
            if (*(uint16_u *)&local_2a8[10] != 0) {
                v86 = *(uint64_u *)local_2a8;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
            }
            if (v84) break;
            v52 = (void *)v52 + 16;
        } while (v52 != v51);
    }
    if (*(uint16_u *)&local_298[10] != 0 && v26 != NULL) {
        sub_144d9c130(v26);
    }
    return;
}

struct s_141a46ac0_0 *sub_141a46ac0(struct s_141a46ac0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14615ce00;
    v2 = *(v256_t *)&g_14615ce20;
    *(uint128_t *)a1 = 0;
    a1->f0x10_16 = 257;
    a1->f0x12_64 = 0;
    a1->f0x19_64 = 0;
    a1->f0x21_8 = 1;
    a1->f0x24_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x10001;
    *(uint64_u *)((void *)a1 + 68) = 0x42c8000043480000;
    *(uint64_u *)((void *)a1 + 76) = 0x40000000;
    a1->f0x54_16 = 2565;
    *(v256_u *)((void *)a1 + 88) = v1;
    v3 = *(v256_t *)&g_14615ce40;
    *(v256_u *)((void *)a1 + 120) = v2;
    a1->f0x98_32 = 0x40400000;
    a1->f0x9c_8 = 1;
    *(v256_u *)((void *)a1 + 160) = v3;
    *(uint64_u *)((void *)a1 + 192) = 0x40a0000040400000;
    *(uint64_u *)((void *)a1 + 200) = 0x3f73333340a00000;
    a1->f0xd0_64 = 0x4270000040400000;
    a1->f0xd8_8 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xe0_8 = 0;
    a1->f0xe4_64 = 0x40c0000040200000;
    a1->f0xec_32 = 0;
    a1->f0xf0_8 = 0;
    a1->f0xf4_64 = 0x3f00000000000000;
    a1->f0xfc_64 = 0x3f80000000000064;
    return a1;
}

int32_t sub_141a46bb0(struct s_1450bc1b0_1 *a1, struct s_141a46bb0_1 *a2, struct s_141a46bb0_2 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v14, v15, v17, v18, v20, v21;
    uint32_t v2, v19, v22;
    void *v5, *v16;
    uint16_t v10, v11, v12, v13;
    uint128_t local_38;

    sub_140004b40(&g_14763b258);
    v1 = *(uint32_u *)&g_147614320;
    v2 = 32;
    for (;;) {
        v3 = (int64_t)(int32_t)((uint32_t)v1 - (((int32_t)v1 > -1 ? (uint32_t)v1 : (uint32_t)(v1 + 31)) & 0xffffffe0)) * 4896;
        v4 = v3 + (uint64_t)g_147615645;
        if (*(uint8_t *)v4 != 0) goto continue_141a46c07;
        v5 = (void *)g_147614330 + v3;
        v6 = v3 + (uint64_t)g_147615634;
        *(uint64_u *)v6 = 0xffffffff;
        *(uint64_u *)((void *)v6 + 8) = 5000;
        *(uint8_t *)v4 = 1;
        *(uint32_u *)(g_147615628 + v3) = 0;
        v7 = v3 + (uint64_t)g_14761564e;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfc;
        *(uint32_u *)(g_147614480 + v3) = 0;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_147615260 + v3) = local_38;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_147615270 + v3) = local_38;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_1476152a0 + v3) = local_38;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_1476152b0 + v3) = local_38;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_1476152c0 + v3) = local_38;
        sub_144f7ac60(&local_38);
        *(uint128_t *)(g_1476152d0 + v3) = local_38;
        sub_140526b10(v5);
        sub_140aabc60(v5, 1);
        sub_140030cf0(v5);
        sub_141a46e30(v5, a3);
        *(uint32_u *)v6 = *(uint32_u *)&g_147614320;
        sub_1450bc1b0(v5, a1);
        v8 = v3 + (uint64_t)g_147614350;
        if (v8 != (uint64_t)a2) {
            v9 = v3 + (uint64_t)g_147614358;
            v10 = *(uint16_u *)v9;
            v11 = a2->f0x8_16;
            if (__builtin_expect(!!(v10 == v11 || *(uint16_u *)(g_14761435a + v3) == 0), 1)) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = *(uint64_u *)v8;
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = *(uint16_u *)v9;
                    v13 = a2->f0x8_16;
                }
            }
            if (v12 != v13) {
                *(uint16_u *)v9 = v13;
                *(uint16_u *)(g_14761435a + v3) = v13;
                if (v13 == 0) {
                    *(uint64_u *)v8 = 0;
                    goto L_b12;
                }
                v15 = sub_144d9c140(16, (uint32_t)v13 << 4);
                *(uint64_u *)v8 = v15;
                v13 = *(uint16_u *)v9;
            } else {
                v15 = *(uint64_u *)v8;
            }
            if (v13 != 0) {
                v16 = (void *)a2->f0x0_64;
                v17 = (uint32_t)v13 << 4;
                v18 = 0;
                do {
                    *(uint128_t *)(v15 + v18) = *(uint128_t *)(v16 + v18);
                    v18 = v18 + 16;
                } while (v17 != v18);
            }
        }
    L_b12:
        if (__builtin_expect(!!(a3->f0x13_8 == 1), 0)) {
            sub_140aabb10(v5, 0.0);
        }
        v19 = *(uint32_u *)&g_147614320;
        *(uint8_t *)&g_14763a940 = 1;
        break;
    continue_141a46c07:
        v20 = (int32_t)v1;
        v21 = v20 + ((v20 + 1) << 30) + 1;
        v22 = v1 + ((uint32_t)((int64_t)v21 >> 61) + (uint32_t)(v21 >> 63)) * 0x80000001 + 1;
        *(uint32_u *)&g_147614320 = v22;
        if (v2 == 1) {
            v19 = 0xffffffff;
            break;
        }
        v1 = v22;
        v2 = v2 - 1;
    }
    sub_144d9dab0(&g_14763b258);
    return v19;
}

void sub_141a46e30(struct s_141a46e30_0 *a1, void *a2)
{
    struct s_141a46ac0_0 *v1, *v2;

    v1 = (struct s_141a46ac0_0 *)a1->f0x12d8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memcpy(v1, a2, 272); return;
    }
    v1 = (struct s_141a46ac0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 == NULL) {
        v2 = (struct s_141a46ac0_0 *)a1->f0x12d8_64;
        a1->f0x12d8_64 = 0;
    } else {
        sub_141a46ac0(v1);
        v2 = (struct s_141a46ac0_0 *)a1->f0x12d8_64;
        if (v2 == v1) {
            v2 = v1;
        } else {
            a1->f0x12d8_64 = (uint64_t)v1;
            if (v2 == NULL) {
                memcpy(v1, a2, 272); return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    v1 = (struct s_141a46ac0_0 *)a1->f0x12d8_64;
    memcpy(v1, a2, 272); return;
}

void sub_141a46ee0(struct s_141a46ee0_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v7, v8, v13, v14, v25, v27, v37, v38, v41, v42, v45;
    void *v2, *v9, *v16, *v17, *v18, *v29, *v30, *v31, *v32, *v36, *v39, *v44, *v46, *v47, *v51, *v54,
        *v57, *v60, *v61;
    int64_t v3, v5, v11, v12, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    float v10, v19, v34, v35, v40, v43, v48, v49, v50, v55, v56, v58, v59, v64;
    struct s_141a46ee0_0 *v52, *v53, *v62, *v63, *v65, *v66;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(float_u *)v9;
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v9 + 12);
                    *(uint64_u *)local_58 = *(uint64_u *)(v9 + 4);
                    if (v3 > v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v11 = v13 + 1;
                            v14 = v13 + 2;
                            if (!(*(float_u *)((void *)a1 + (v11 << 4)) > *(float_u *)((void *)a1 + (v14 << 4)))) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (!(v10 > *(float_u *)v16)) break;
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = (void *)a1 + (v11 << 4);
                    *(float_u *)v17 = v10;
                    *(uint64_u *)(v17 + 4) = *(uint64_u *)local_58;
                    *(uint32_u *)(v17 + 12) = *(uint32_u *)&local_58[8];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v18 = a2 - 16;
                    v19 = *(float_u *)v18;
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(a2 - 4);
                    *(uint64_u *)local_58 = *(uint64_u *)(a2 - 12);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v23 = v25 + 1;
                            v26 = v25 + 2;
                            if (!(*(float_u *)((void *)a1 + (v23 << 4)) > *(float_u *)((void *)a1 + (v26 << 4)))) {
                                v23 = v26;
                            }
                            *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b105;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 4);
                        if (!(v19 > *(float_u *)v29)) break;
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b105:
                    v30 = (void *)a1 + (v23 << 4);
                    *(float_u *)v30 = v19;
                    *(uint64_u *)(v30 + 4) = *(uint64_u *)local_58;
                    *(uint32_u *)(v30 + 12) = *(uint32_u *)&local_58[8];
                    if (v20 <= 16) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v31 = a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 < 41) {
                v34 = *(float_u *)v32;
                if (!(a1->f0x0_f32 > v34)) {
                    v35 = v34;
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v35 = *(float_u *)v32;
                }
                if (!(v35 > *(float_u *)v31)) {
                    v36 = v32;
                } else {
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (!(a1->f0x0_f32 > *(float_u *)v32)) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                }
            } else {
                v37 = (uint64_t)(v33 + 1) >> 3;
                v38 = v37 << 4;
                v39 = (void *)a1 + v38;
                v40 = *(float_u *)v39;
                if (a1->f0x0_f32 > v40) {
                    *(uint128_u *)v39 = *(uint128_u *)a1;
                    *(uint128_t *)local_58 = *(uint128_u *)v39;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v40 = *(float_u *)v39;
                }
                v41 = v37 << 5;
                v42 = v41 + (uint64_t)a1;
                if (v40 > *(float_u *)v42) {
                    *(uint128_u *)v42 = *(uint128_u *)v39;
                    *(uint128_t *)local_58 = *(uint128_u *)v42;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                    if (a1->f0x0_f32 > *(float_u *)v39) {
                        *(uint128_u *)v39 = *(uint128_u *)a1;
                        *(uint128_t *)local_58 = *(uint128_u *)v39;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v43 = *(float_u *)v32;
                v44 = v32 - v38;
                if (*(float_u *)v44 > v43) {
                    *(uint128_u *)v32 = *(uint128_u *)v44;
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v44 = *(uint128_t *)local_58;
                    v43 = *(float_u *)v32;
                }
                v45 = v38 + (uint64_t)v32;
                if (v43 > *(float_u *)v45) {
                    *(uint128_u *)v45 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v45;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (*(float_u *)v44 > *(float_u *)v32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = *(uint128_t *)local_58;
                    }
                }
                v46 = v31 - v41;
                v47 = v31 + (-v37 << 4);
                v48 = *(float_u *)v47;
                if (*(float_u *)v46 > v48) {
                    *(uint128_u *)v47 = *(uint128_u *)v46;
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v46 = *(uint128_t *)local_58;
                    v48 = *(float_u *)v47;
                }
                if (v48 > *(float_u *)v31) {
                    *(uint128_u *)v31 = *(uint128_u *)v47;
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v47 = *(uint128_t *)local_58;
                    if (*(float_u *)v46 > *(float_u *)v47) {
                        *(uint128_t *)local_58 = *(uint128_u *)v47;
                        *(uint128_u *)v46 = *(uint128_t *)local_58;
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                    }
                }
                v49 = *(float_u *)v32;
                if (!(*(float_u *)v39 > v49)) {
                    v50 = v49;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_t *)local_58;
                    v50 = *(float_u *)v32;
                }
                if (!(v50 > *(float_u *)v47)) {
                    v36 = v32;
                } else {
                    *(uint128_u *)v47 = *(uint128_u *)v32;
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (!(*(float_u *)v39 > *(float_u *)v32)) {
                        v36 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_t *)local_58;
                        v36 = v32;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v51 = v36 - 16;
                if (f32_lessgreater(*(float_u *)v51, *(float_u *)v36)) break;
                v36 = v51;
            }
            v52 = v32 + 16;
            while ((uint64_t)v52 < (uint64_t)a2) {
                if (f32_lessgreater(v52->f0x0_f32, *(float_u *)v36)) break;
                v52 = (void *)v52 + 16;
            }
            v53 = v52;
            v54 = v36;
            for (;;) {
                if ((uint64_t)v52 < (uint64_t)a2) {
                    v55 = v52->f0x0_f32;
                    v56 = *(float_u *)v36;
                    if (!(v55 > v56)) {
                        if (v56 > v55) goto L_b42;
                        if (v52 != v53) {
                            *(uint128_u *)v53 = *(uint128_u *)v52;
                            *(uint128_t *)local_58 = *(uint128_u *)v53;
                            *(uint128_u *)v52 = *(uint128_t *)local_58;
                        }
                        v53 = (void *)v53 + 16;
                    }
                    v52 = (void *)v52 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v54 <= (uint64_t)a1) {
                    v57 = v54;
                } else {
                    do {
                        v58 = *(float_u *)v36;
                        v57 = v54 - 16;
                        v59 = *(float_u *)v57;
                        if (!(v58 > v59)) {
                            if (v59 > v58) {
                                v57 = v54;
                                goto L_b52;
                            }
                            v60 = v36 - 16;
                            if (v54 == v36) {
                                v36 = v60;
                            } else {
                                *(uint128_u *)v60 = *(uint128_u *)v57;
                                *(uint128_t *)local_58 = *(uint128_u *)v60;
                                *(uint128_u *)v57 = *(uint128_t *)local_58;
                                v36 = v60;
                            }
                        }
                        v54 = v57;
                    } while ((uint64_t)v54 > (uint64_t)a1);
                }
            L_b52:
                if (v52 == a2 && v57 == a1) break;
                if (v57 == a1) {
                    if (v53 != v52) {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_t *)local_58;
                    v52 = (void *)v52 + 16;
                    v36 = v36 + 16;
                    v53 = (void *)v53 + 16;
                    v54 = v57;
                } else {
                    v54 = v57 - 16;
                    if (v52 == a2) {
                        v61 = v36 - 16;
                        if (v57 != v36) {
                            *(uint128_u *)v54 = *(uint128_u *)v61;
                            *(uint128_t *)local_58 = *(uint128_u *)v54;
                            *(uint128_u *)v61 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v61;
                        v53 = (void *)v53 - 16;
                        *(uint128_u *)v53 = *(uint128_t *)local_58;
                        *(uint128_u *)v61 = *(uint128_u *)v53;
                        v36 = v61;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_58;
                        v52 = (void *)v52 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v53)), 0)) {
                sub_141a46ee0(v53, a2, a3);
                v2 = v36;
                a2 = v36;
                v53 = a1;
            } else {
                sub_141a46ee0(a1, v36, a3);
                v2 = a2;
                a1 = v53;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v53;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v62 = a1;
    v63 = (void *)a1 + 16;
    for (;;) {
        v64 = v62->f0x10_f32;
        *(uint32_u *)&local_58[8] = v62->f0x1c_32;
        *(uint64_u *)local_58 = v62->f0x14_64;
        if (__builtin_expect(!!(a1->f0x0_f32 > v64), 0)) {
            sub_145744e50(a1, v63, (void *)v62 + 32);
            v65 = a1;
        } else if (!(*(float_u *)((void *)v63 - 16) > v64)) {
            v65 = v63;
        } else {
            v66 = v63;
            for (;;) {
                v65 = (void *)v66 - 16;
                *(uint128_u *)v66 = *(uint128_u *)v65;
                if (*(float_u *)((void *)v66 - 32) > v64) {
                    v66 = v65;
                } else {
                    break;
                }
            }
        }
        v65->f0x0_f32 = v64;
        v65->f0x4_64 = *(uint64_u *)local_58;
        v65->f0xc_32 = *(uint32_u *)&local_58[8];
        if ((void *)&v63->f0x10_32 != a2) {
            v62 = v63;
            v63 = (void *)v63 + 16;
        } else {
            break;
        }
    }
    return;
}
