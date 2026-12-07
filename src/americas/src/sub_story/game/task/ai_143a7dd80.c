#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7dd80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/renderer/renderer_140349160.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"

int8_t sub_143a7dd80(struct s_143a7dd80_0 *a1, struct s_143a7dd80_1 *a2, void *a3)
{
    struct s_143a7dd80_32 *v1;
    struct s_143a7dd80_33 *v2, *v10;
    uint8_t v3, v11;
    uint32_t v4, v5;
    void *v6;
    uint128_t v7, v8, v9, v12;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = *(ptr_u *)a3;
    if (v1->f0x1cc_8 == 1) {
        if ((v1->f0x15d_8 & 1) != 0) {
            return 1;
        }
    }
    v3 = a1->f0x24_8;
    v2 = (struct s_143a7dd80_33 *)a2->f0x98_64;
    v4 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v2->f0x10_64 + ((uint32_t)v3 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v3 << 2));
    v5 = *(uint32_u *)(a2->f0xe0_64 + 24);
    *(uint32_u *)local_64 = a2->f0xc8_32;
    *(uint32_u *)&local_64[4] = v4;
    *(uint32_u *)&local_64[8] = v5;
    if ((uint8_t)sub_1454e8bd0((void *)v1 + 446, (uint8_t)a1->f0x8_32, a1->f0x18_32) != 0) {
        v6 = (void *)v1 + 352;
        sub_144e9fea0(a2, a1, &local_48);
        v7 = v_fsub32x4(local_48, *(uint128_u *)(*(uint64_u *)a3 + 208));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1->f0x9d8_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v10 = (struct s_143a7dd80_33 *)a2->f0x98_64;
        v11 = a1->f0x24_8;
        v12 = sub_1450dead0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v10->f0x10_64 + ((uint32_t)v11 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v10->f0x18_64 + ((uint64_t)v11 << 2)));
        v1->f0x9d4_f32 = as_f32((uint32_t)v12) + v1->f0x9d4_f32;
        *(uint64_u *)local_58 = v1->f0x190_64;
        *(uint32_u *)&local_58[8] = v1->f0x198_32;
        sub_143a7df70(a2, a1, v1->f0x1ac_32, local_58, local_64, v6);
        if (v1->f0x9d0_32 == 64 && v1->f0x1cb_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143a7df20(struct s_143a7df20_0 *a1, struct s_143a7df20_1 *a2)
{
    int8_t v1;
    uint16_t v2;

    v1 = a1->f0x680_64;
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        return 1;
    }
    v2 = a1->f0x688_16;
    if (v2 != 0 && (a2->f0x1c4_32 & v2) != 0) {
        return 1;
    }
    if ((v1 & 2) != 0) {
        if (v1 < 0) {
            if (a2->f0x1c9_8 != 0) {
                return 1;
            }
        } else if (a2->f0x1c8_8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143a7df70(struct s_143a7df70_0 *a1, struct s_143a7df70_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v8, v9, v10, v14, v18, v20, v22, v26, v28, v62, v66, v72, v73, v75, v77, v79,
        v83, v88, v89, v91, v93, v94;
    struct s_143a7df70_32 *v2;
    uint128_t v3, v16, v24, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65,
        v69, v82;
    float v4;
    uint8_t v5;
    void *v11, *v13, *v15, *v17, *v21, *v23, *v25, *v27, *v63, *v70, *v80, *v86;
    uint16_t v12, v19;
    struct s_143a7df70_37 *v64;
    uint64_t v67, v68, v71, v74, v84, v85, v87, v90;
    bool v76, v78, v92;
    struct s_143a7df70_36 *v81;
    uint8_t local_111;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    local_100 = a4;
    sub_144e9fea0(a1, a2, &local_f8);
    v1 = a2->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143a7df70_32 *)a6;
    v4 = a3 * a3;
    v3 = local_f8;
    v5 = v2->f0x6b_8;
    local_108 = (uint64_t)v2 + 112;
    local_110 = (uint64_t)v2 + 880;
    local_111 = v5;
    v6 = v1 - 1;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (a2->f0x4_32 >> 4) & 0xfffff;
        v10 = v6 + v9;
        if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 16) + ((v10 / 1365) << 4)) + (uint64_t)(v10 % 1365) * 12 + 4) != 0xffff) goto continue_b22;
        v11 = *(ptr_u *)(a1->f0x80_64 + 16);
        v12 = *(uint16_u *)(*(uint64_u *)(v11 + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
        if ((a1->f0x10_8 & 1) != 0) {
            v13 = *(ptr_u *)(a1->f0x70_64 + 16);
            v14 = (((uint32_t)v12 >> 1) * 0xc00d) >> 26;
            v15 = *(ptr_u *)(v13 + (v14 << 4));
            if (v15 == NULL) {
                v16 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v12 << 4));
            } else {
                v17 = v15 + (uint64_t)(v12 + v14 * 0xfffff556) * 6;
                v16 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
            v18 = v9 + v7;
            v19 = *(uint16_u *)(*(uint64_u *)(v11 + (v18 >> 13 << 4)) + ((uint64_t)(v18 & 0x1fff) << 1));
            v20 = (((uint32_t)v19 >> 1) * 0xc00d) >> 26;
            v21 = *(ptr_u *)(v13 + (v20 << 4));
            if (v21 == NULL) {
                v22 = v19;
                v23 = (void *)a1->f0x78_64;
                v24 = *(uint128_t *)(v23 + (v22 << 4));
            } else {
                v25 = v21 + (uint64_t)(v19 + v20 * 0xfffff556) * 6;
                v24 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(v25 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        } else {
            v26 = v9 + v7;
            v27 = (void *)a1->f0x78_64;
            v28 = *(uint16_u *)(*(uint64_u *)(v11 + (v26 >> 13 << 4)) + ((uint64_t)(v26 & 0x1fff) << 1));
            v16 = *(uint128_t *)(v27 + ((uint32_t)v12 << 4));
            v24 = *(uint128_t *)(v27 + (v28 << 4));
        }
        v29 = v_fsub32x4(v16, v24);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v4)) goto continue_b22;
        v32 = *(uint128_t *)local_100;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) != 0) {
            v33 = v_fsub32x4(v24, v16);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v36, v_fmul32x4(v37, v37)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v41 = v_fmuladd32x4(v40, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v39, 0x3f800000));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
            v47 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v46, v46, 2, 0, 5, 7)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
            v53 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v40, v_shuffle32x4(v52, v52, 1, 2, 4, 7)));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fsub32x4(v32, v16);
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fmul32x4(v_fcmp_olt32x4(0, v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), v58));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) >= 0.0f)) goto continue_b22;
            v62 = v2->f0x870_32;
            v63 = (void *)local_108;
            v64 = (struct s_143a7df70_37 *)a5;
            v65 = v_fmul32x4(v_fadd32x4(v24, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v66 = v62 & 0x3f;
            v2->f0x870_32 = v62 + 1;
            v67 = v66 << 2;
            v68 = v67 * 3;
            v69 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v3, v65), v65);
            v70 = v63 + v68;
            *(uint64_u *)v70 = v69;
            *(uint32_u *)(v70 + 8) = (uint32_t)(v69 >> 64);
            v71 = local_110 + v68;
            *(uint32_u *)(v71 + 8) = v64->f0x8_32;
            *(uint64_u *)v71 = v64->f0x0_64;
            *(uint32_u *)((void *)v2 + v67 + 1648) = 0xbf800000;
            if (v8 == 0) {
                v72 = a2->f0x18_32;
                v73 = v72 & 0xe0000;
                v74 = !((v72 >> 9) & 1) + ((uint64_t)((v72 >> 30) & 1) << 2);
                v75 = v74 + 1;
                v76 = (int8_t)a2->f0x8_8 > -1;
                v77 = v76 ? v75 : (v73 > 0x5ffff ? v75 : (uint32_t)(v74 + 9));
                v8 = v76 ? v77 : (v73 < 0x60000 ? v77 : v77 + 16);
            }
            *(uint32_u *)((void *)v2 + ((uint64_t)v66 << 2) + 1904) = v8;
            v78 = v62 == 63;
        } else {
            v79 = v2->f0x870_32;
            v80 = (void *)local_108;
            v81 = (struct s_143a7df70_36 *)a5;
            v82 = v_fmul32x4(v_fadd32x4(v24, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v83 = v79 & 0x3f;
            v84 = v83 << 2;
            v2->f0x870_32 = v79 + 1;
            v85 = v84 * 3;
            v86 = v80 + v85;
            *(uint64_u *)v86 = v82;
            *(uint32_u *)(v86 + 8) = (uint32_t)(v82 >> 64);
            v87 = local_110 + v85;
            *(uint32_u *)(v87 + 8) = v81->f0x8_32;
            *(uint64_u *)v87 = v81->f0x0_64;
            *(uint32_u *)((void *)v2 + v84 + 1648) = 0xbf800000;
            if (v8 == 0) {
                v88 = a2->f0x18_32;
                v89 = v88 & 0xe0000;
                v90 = !((v88 >> 9) & 1) + ((uint64_t)((v88 >> 30) & 1) << 2);
                v91 = v90 + 1;
                v92 = (int8_t)a2->f0x8_8 > -1;
                v93 = v92 ? v91 : (v89 > 0x5ffff ? v91 : (uint32_t)(v90 + 9));
                v8 = v92 ? v93 : (v89 < 0x60000 ? v93 : v93 + 16);
            }
            *(uint32_u *)((void *)v2 + ((uint64_t)v83 << 2) + 1904) = v8;
            v78 = v79 == 63;
        }
        if ((local_111 & v78) != 0) break;
    continue_b22:
        v94 = v7 + 1;
        v6 = v7;
        v7 = v94;
    } while (v1 != v7);
    return;
}
