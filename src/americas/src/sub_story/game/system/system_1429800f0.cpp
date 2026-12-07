#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1429800f0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/control/control_1409cad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"

void class_146306870::vf11(void *a2, struct s_1429800f0_2 *a3)
{
    if (this->f0x48_32 == 0) {
        sub_142980120(this, a3, ((struct s_140a6eb60_34 *)(*(uint64_u *)a2)));
        a3->f0x8b_8 = a3->f0x8b_8 | 0x20;
    }
    return;
}

void sub_142980120(struct class_146306870 *a1, struct s_142980120_1 *a2, struct s_142980120_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v65, v67, v68, v69, v72, v74, v75, v76, v81, v82;
    uint64_t v3, v6, v71, v83;
    uint128_t v4, v5, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v64, v70, v79, v86;
    float v11, v73, v77, v78, v80;
    uint8_t v41, v85;
    void *v66;
    struct s_142980120_32 *v84;
    uint8_t local_138[128];
    uint8_t local_b8[13];

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8c_32;
    v3 = sub_144adab50(((void *)(a1->f0x18_64)), a1->f0x20_16, v2);
    v4 = a2->f0x3c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint32_t)v3 < v1 ? (uint32_t)v3 : (uint32_t)((uint64_t)v1 - 1);
    if (v_fcmp_oeq32x4(v5, v5) == 0) {
        v7 = v2 * 0x19660d;
        v8 = v7 + 0xc8250c22;
        v9 = v2 * 0x17385ca9 + 0x5c4d3fc9;
        v10 = ((v9 >> 16) ^ v9) * 0x19660d + ((v8 >> 16) ^ v8);
        v11 = as_f32(((v10 >> 9) ^ (v10 >> 25)) | 0x3f800000) + -1.0f;
        v12 = v2 * 0xf15c0ba4 + 0x61693efe;
        v13 = (v7 + 0xf60c97e5) * v12 + 0x47555533;
        v14 = (v13 >> 16) ^ v13;
        v15 = v13 * v12 + (uint64_t)v7 + 0xfffffffff60c97e5;
        v16 = (v15 >> 16) ^ v15;
        v17 = v16 * v14 + ((v12 >> 16) ^ v12);
        v18 = v17 * v16 + v14;
        v19 = (uint128_t)as_u32(v11 * 0.31830987f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (uint128_t)as_u32(v11 * 0.5f);
        v22 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v20, v22));
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v28 = v23 & u128(0x100000001, 0x100000001);
        v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
        v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
        v32 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v17, (uint128_t)v18, 0, 4, 1, 5), (uint128_t)(v18 * v17 + v16), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
        v5 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
    } else {
        v37 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    v38 = v_fadd32x4(v37, v37);
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v41 = a1->f0x4c_32;
    v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_fmuladd32x4(v40, v38, v_fmul32x4(v42, v5));
    v45 = v_fmuladd32x4(v_fneg32x4(v5), v43, v_fmul32x4(v39, v38));
    __unknown("unlifted vcvtph2ps mem=read",   a2,   &v46);
    v47 = v_fmuladd32x4(v_fneg32x4(v43), v40, v_fneg32x4(v_fmuladd32x4(v39, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if ((v41 & 4) == 0) {
        v48 = 0;
    } else {
        v49 = v2 * 0x19660d;
        v50 = v49 + 0xf60c97e5;
        v51 = v50 * 0xb959fb58 + (uint64_t)v49 + 0x3c6ef35f;
        v52 = v51 * v50 + 0xb959fb58;
        v53 = (v52 >> 16) ^ v52;
        v54 = v52 * v51 + (uint64_t)v49 + 0xfffffffff60c97e5;
        v55 = (v54 >> 16) ^ v54;
        v56 = v55 * v53 + ((v51 >> 16) ^ v51);
        v57 = v56 * v55 + v53;
        v58 = v50 * 0xc9de0e29 + (uint64_t)v49 + 0x3c6ef35f;
        v59 = v50 * v58 + 0xc9de0e29;
        v60 = (v59 >> 16) ^ v59;
        v61 = v59 * v58 + (uint64_t)v49 + 0xfffffffff60c97e5;
        v62 = (v61 >> 16) ^ v61;
        v63 = v62 * v60 + ((v58 >> 16) ^ v58);
        v64 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v56, (uint128_t)v57, 0, 4, 1, 5), (uint128_t)(v57 * v56 + v55), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4248000042480000, 0x4248000042480000), u128(0x4248000042480000, 0x4248000042480000));
        v65 = v63 * v62 + v60;
        v48 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v63, (uint128_t)v65, 0, 4, 1, 5), (uint128_t)(v65 * v63 + v62), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v66 = (void *)a1->f0x8_64;
    if (a3 == NULL) {
        v67 = 0xffff;
        v68 = 0xfffc0000;
    } else {
        v69 = a3->f0x3fc_32;
        v67 = (uint16_t)v69;
        v68 = v69 & 0xffff0000;
    }
    v70 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v71 = *(uint64_u *)(((char *)(v66)) + (v6 << 3));
    v72 = a2->f0x58_64;
    if ((a2->f0x8b_8 & 0x20) != 0) {
        v73 = a1->f0x50_f32;
        v74 = v2 * 0x19660d + 0x61387b2c;
        v75 = v2 * 0x17385ca9 + 0x4761c1fd;
        v76 = ((v75 >> 16) ^ v75) * 0x19660d + ((v74 >> 16) ^ v74);
        v77 = f32_fma(a1->f0x54_f32 - v73, as_f32(((v76 >> 9) ^ (v76 >> 25)) | 0x3f800000) + -1.0f, v73);
        v78 = v77 * 1000.0f;
        v79 = (uint128_t)as_u32(v77);
    } else {
        v80 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v70, v70, 3, 3, 7, 7));
        v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80) * 1000.0f)) / a2->f0x98_f32;
        v79 = 0;
    }
    v81 = f32_to_i64_trunc(v78);
    sub_144e3af40(local_b8);
    v82 = v67 | v68;
    *(uint64_u *)local_138 = v71;
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v45, v_shuffle32x4(v47, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v44, v_shuffle32x4(v45, v47, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v47, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[64] = v70;
    v83 = *(uint64_u *)&g_14a92da40;
    v84 = ((struct s_140127200_32 *)(*(ptr_u *)&g_146b16378));
    v85 = (v41 >> 1) & 1;
    __unknown("unlifted vcvtph2ps",   v72,   &v86);
    *(uint32_u *)&local_138[80] = v86;
    *(uint128_t *)&local_138[96] = v_fmul32x4(v46, v_shuffle32x4(v46, v46, 3, 3, 7, 7));
    *(uint128_t *)&local_138[112] = v48;
    *(uint32_u *)local_b8 = v82;
    *(uint32_u *)&local_b8[4] = v81;
    *(uint32_u *)&local_b8[8] = a1->f0x58_32;
    *(uint8_t *)&local_b8[12] = v85;
    ((fn_t)v84->f0x1c0_64)(v83, local_138, v79, v46);
    return;
}
