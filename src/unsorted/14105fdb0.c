#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14105fdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003300.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f9dc0.h"
#include "unsorted/140104030.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193d70.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401bd830.h"
#include "unsorted/140294c00.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140bb4750.h"
#include "unsorted/140d61540.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141451c00.h"
#include "unsorted/141551fa0.h"
#include "unsorted/14334f100.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fab510.h"
#include "unsorted/145025b00.h"

uint64_t sub_14105fdb0(struct s_14105fdb0_0 *a1)
{
    void *rbp;
    uint8_t v1, v22, v42, v43, v45, v46, v62, v63, v67, v76;
    void *v2, *v8, *v30, *v51, *v74, *v75;
    uint32_t v3, v6, v7, v10, v14, v19, v21, v37, v38, v39, v41, v44, v50, v65, v69, v72, v73, v77, v86,
        v93, v94, v96, v97, v98;
    uint64_t v4, v9, v11, v12, v16, v32, v34, v35, v55, v57, v60, v70, v87, v99, v102;
    struct s_14105fdb0_38 *v5;
    struct s_14105fdb0_40 *v13;
    uint16_t v15, v56, v59, v61, v101, v103;
    struct s_14105fdb0_41 *v17;
    int16_t v18;
    uint128_t v20, v23, v24, v25, v26, v27, v28, v47, v48, v49, v78, v79, v80, v81, v82, v83, v85, v89,
        v90, v95;
    int32_t v29, v64;
    struct s_14105fdb0_32 *v31;
    bool v33;
    struct s_14105fdb0_33 *v36;
    struct s_14105fdb0_34 *v40;
    v256_t v52, v53, v54;
    struct s_1400b2470_0 *v58;
    struct s_14105fdb0_35 *v66;
    struct s_14105fdb0_36 *v68;
    struct s_14105fdb0_42 *v71;
    float v84, v88;
    struct s_141060d60_0 *v91;
    struct s_14105fdb0_37 *v92;
    struct s_1400b2470_0 *v100;
    uint8_t local_28d;
    uint32_t local_28c;
    uint8_t local_288[76];
    uint8_t local_238[304];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0xb0_32 = 0xffffffff;
    v1 = a1->f0x1c0_8;
    a1->f0x1c0_8 = v1 & 0xfe;
    v2 = (void *)a1 + 16;
    *(uint128_t *)v2 = 0;
    v3 = a1->f0xc4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = (uint32_t)v4 * v5->f0x8_32;
                    a1->f0x1c0_8 = v1 | 1;
                    v10 = a1->f0xd0_32;
                    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                        v12 = 0xffffffff;
                    } else {
                        v13 = *(ptr_u *)v11;
                        if (v13 == NULL || (v14 = v13->f0x155_8, (((v14 & 0xfffffffe) != 2) & (v14 - 11 > 5)) != 0)) {
                            v12 = 0xffffffff;
                        } else {
                            v15 = (uint16_t)sub_140193d70(v13, a1->f0xd0_64, 1);
                            if (v15 == 0xffff) {
                                v16 = 0;
                            } else {
                                v17 = (struct s_14105fdb0_41 *)v13->f0x1a8_64;
                                v18 = *(uint16_u *)(v17->f0x28_64 + ((uint32_t)((uint64_t)v15 * 5) << 4) + 72);
                                if (v18 == -1) {
                                    v16 = 0;
                                } else {
                                    v16 = *(uint32_u *)(v17->f0x20_64 + (int64_t)v18 * 112 + 8);
                                }
                            }
                            v19 = (uint32_t)sub_14010a630(v13, v16);
                            a1->f0xb0_32 = v19;
                            v12 = v19;
                        }
                    }
                    sub_145025b00(local_288, v8 + v9, v12, 0, 0, 1);
                    v20 = *(uint128_t *)local_288;
                    v21 = movemask32x4(v_fcmp_oeq32x4(v20, 0));
                    v22 = ~(uint8_t)v21;
                    if (__builtin_expect(!!((v22 & 7) == 0), 0)) {
                        return ((uint64_t)v21 & 0xffffffffffffff00) | v22;
                    }
                    v23 = *(uint128_t *)&local_288[16];
                    v24 = *(uint128_t *)&local_288[32];
                    v25 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_288[48]);
                    v26 = v_shuffle32x4(v20, v24, 0, 4, 1, 5);
                    v27 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
                    v28 = (uint32_t)v25;
                    *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v24, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
                }
            }
        }
    }
    v29 = a1->f0xc0_32;
    if (v29 >= 6) {
        sub_141060780(local_288, (uint32_t)v29);
        v30 = (void *)sub_140bb4750(*(uint32_u *)local_288);
        if (v30 != NULL) {
            v31 = *(ptr_u *)&g_14a9b33c0;
            v32 = v31->f0x10_64 & a1->f0x100_64;
            v33 = v32 >= v31->f0x18_32;
            if (v33) {
                v34 = 0;
            } else {
                v34 = v32;
            }
            v35 = v31->f0x1c_32;
            rbp = (void *)v31->f0x20_64;
            v36 = (struct s_14105fdb0_33 *)sub_140b6d360(v30, (uint8_t)((*(uint32_u *)(rbp + v34 * v35 + 136) & 0x10) >> 4));
            if (__builtin_expect(!!(v36 != NULL), 1)) {
                v37 = v36->f0x24_32;
                v38 = v36->f0x18_32;
                local_28d = v36->f0x1c_8;
                if (__builtin_expect(!!(v37 == 0), 0)) {
                    v39 = 0;
                } else {
                    if (__builtin_expect(!!(v33), 0)) {
                        v32 = 0;
                    }
                    v40 = (struct s_14105fdb0_34 *)sub_140f73f60(v37, *(uint32_u *)(rbp + v32 * v35 + 64));
                    if (v40 != NULL) {
                        v38 = v40->f0x8_32;
                        v39 = v40->f0x0_32;
                    } else {
                        v39 = v37;
                    }
                }
                v41 = a1->f0xfc_32;
                a1->f0xd8_32 = v39;
                a1->f0xfc_32 = (f32_to_i32_trunc((float)(int32_t)(uint32_t)local_28d * (0.003921569f * (float)(int32_t)(v41 >> 24))) << 24) | (((f32_to_i32_trunc((float)(int32_t)((v38 >> 16) & 0xff) * (0.003921569f * (float)(int32_t)((v41 >> 16) & 0xff))) & 0xff) << 16) | (((f32_to_i32_trunc((float)(int32_t)((v38 >> 8) & 0xff) * (0.003921569f * (float)(int32_t)((v41 >> 8) & 0xff))) & 0xff) << 8) | (f32_to_i32_trunc((float)(int32_t)(v38 & 0xff) * (0.003921569f * (float)(int32_t)(v41 & 0xff))) & 0xff)));
            }
        }
    }
    *(uint32_u *)&local_288[16] = 0;
    *(uint32_u *)&local_288[68] = 0x3f800000;
    sub_140b6df90(local_238);
    *(uint64_u *)&local_238[164] = 0x4040000040400000;
    v42 = *(uint8_t *)&local_238[173];
    *(uint64_u *)local_288 = a1->f0xb8_64;
    *(uint8_t *)&local_288[12] = (uint8_t)sub_141060760((uint32_t)v29);
    *(uint32_u *)&local_288[72] = a1->f0xfc_32;
    *(uint128_t *)&local_288[48] = *(uint128_t *)((void *)a1 + 96);
    *(uint32_u *)&local_288[64] = a1->f0xf8_32;
    *(uint128_t *)&local_288[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_288[8] = a1->f0xd8_32;
    *(uint8_t *)&local_238[172] = a1->f0x190_8;
    *(uint64_u *)&local_238[128] = a1->f0x100_64;
    v43 = a1->f0x1c0_8 >> 1;
    v44 = ((uint64_t)rbp & 0xffffffffffffff00) | v43;
    v45 = v43 & 0xf;
    v46 = v45;
    *(uint8_t *)&local_238[173] = (v42 & 0x10) | v45;
    v47 = *(uint128_u *)((void *)a1 + 408);
    v48 = a1->f0x194_32;
    *(uint32_u *)&local_238[160] = a1->f0x1a8_32;
    *(uint64_u *)&local_238[152] = (uint64_t)(v47 >> 64);
    *(uint64_u *)&local_238[192] = a1->f0x1b0_64;
    *(uint128_t *)&local_238[208] = *(uint128_t *)((void *)a1 + 64);
    *(uint64_u *)&local_238[224] = a1->f0x1b8_64;
    *(uint128_t *)&local_238[240] = *(uint128_t *)((void *)a1 + 32);
    *(uint128_t *)&local_238[256] = *(uint128_t *)((void *)a1 + 48);
    v49 = *(uint128_u *)((void *)a1 + 232);
    v50 = a1->f0xf4_32;
    *(uint128_u *)&local_238[136] = insert128(v_shuffle32x4(v49, v48, 0, 4, 2, 3), (uint64_t)v47, 64, 64);
    *(uint64_u *)&local_238[176] = a1->f0xc4_64;
    *(uint64_u *)&local_238[184] = a1->f0xd0_64;
    *(uint32_u *)&local_238[272] = a1->f0xb0_32;
    v51 = (void *)a1 + 272;
    v52 = *(v256_u *)v51;
    v53 = *(v256_u *)((void *)a1 + 304);
    v54 = *(v256_u *)((void *)a1 + 354);
    *(v256_u *)&local_238[64] = *(v256_u *)((void *)a1 + 336);
    *(v256_u *)local_238 = v52;
    *(v256_u *)&local_238[32] = v53;
    *(v256_u *)&local_238[82] = v54;
    if ((void *)local_238 == v51) {
        v55 = (uint64_t)(v49 >> 32);
    } else {
        v56 = a1->f0x182_16;
        if (__builtin_expect(!!(v56 < 8964), 1)) {
            v57 = ((uint64_t)v56 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v57 = *(uint16_u *)v57 + 1;
        }
        v58 = (struct s_1400b2470_0 *)sub_144fab510();
        v59 = *(uint16_u *)&local_238[114];
        if (__builtin_expect(!!(v59 < 8964), 0)) {
            v60 = ((uint64_t)v59 << 1) + (uint64_t)g_149e4a210;
            v61 = *(uint16_u *)v60;
            *(uint16_u *)v60 = v61 - 1;
            if (v61 == 1) {
                sub_1400b2470(v58, v59);
                v46 = *(uint8_t *)&local_238[173] & 0xef;
            }
        }
        *(uint16_u *)&local_238[114] = a1->f0x182_16;
        v44 = ((uint64_t)rbp & 0xffffffffffffff00) | (a1->f0x1c0_8 >> 1);
        v50 = a1->f0xf4_32;
        v55 = a1->f0xec_64;
    }
    v62 = ((uint8_t)v44 & 0x10) | v46;
    v63 = v62;
    *(uint32_u *)&local_238[116] = a1->f0x184_32;
    *(uint32_u *)&local_288[68] = v50;
    *(uint64_u *)&local_238[164] = v55;
    *(uint8_t *)&local_238[173] = v62;
    v64 = a1->f0xc0_32;
    if (v64 > 5) {
        sub_141060780(&local_28c, (uint32_t)v64);
        v65 = local_28c;
        *(uint32_u *)&local_288[16] = v65;
        v66 = (struct s_14105fdb0_35 *)sub_140bb4750(v65);
        if (v66 != NULL) {
            v67 = (v62 & 0xbf) | (v66->f0x9_8 << 6);
            *(uint8_t *)&local_238[173] = v67;
            v63 = v67;
        }
    } else {
        *(uint32_u *)&local_288[16] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_288[12] == 6), 0)) {
        *(uint128_t *)&local_238[288] = *(uint128_t *)v2;
        *(uint32_u *)&local_238[272] = a1->f0xb0_32;
        v68 = *(ptr_u *)&local_238[192];
        if (v68->f0x54_8 == 1) {
            v69 = *(uint32_u *)&local_238[180];
            v70 = (uint64_t)v69 & 0x1ffff;
            if (v70 != 0x1ffff) {
                v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                if (v71 != NULL) {
                    v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                    if (((v72 >> 17) & 0x3ff) == v69 >> 22 && (v73 = v71->f0x30_32, (v72 & v73) == v73)) {
                        v74 = (void *)v71->f0x0_64;
                        if (v74 != NULL) {
                            v75 = v74 + (uint32_t)v70 * v71->f0x8_32;
                            if (*(uint8_t *)(v75 + 48) == 3) {
                                if ((uint8_t)sub_14062d8c0(v75, 0.0f) == 0) {
                                    v76 = v63 | 4;
                                    *(uint8_t *)&local_238[173] = v76;
                                    v63 = v76;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((v63 & 4) == 0) {
            v77 = *(uint32_u *)&local_288[8];
            if (v77 != 0) {
                if (v68 != NULL) {
                    v78 = *(uint128_t *)&local_238[208];
                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = rsqrtps(v81);
                    v83 = sub_144e8f130(*(uint32_u *)&local_238[224], v68->f0x40_32, v68->f0x44_32);
                    v84 = v68->f0x60_f32;
                    v85 = *(uint128_t *)&local_288[32];
                    v86 = *(uint32_u *)&local_238[176];
                    v87 = (uint64_t)v86 & 0x1ffff;
                    v88 = *(float_u *)&local_288[64];
                    v89 = (uint128_t)as_u32(v88 * 0.5f * f32_fma(as_f32((uint32_t)v83), v68->f0x64_f32 - v84, v84));
                    v90 = v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78));
                    if (v87 == 0x1ffff) {
                        v91 = NULL;
                    } else {
                        v92 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3));
                        if (v92 == NULL) {
                            v91 = NULL;
                        } else {
                            v93 = v92->f0x30_32;
                            v94 = *(uint32_u *)(v92->f0x28_64 + (v87 << 2));
                            v91 = (struct s_141060d60_0 *)((((v86 >> 22) ^ ((v94 >> 17) & 0x3ff)) | ((v94 & v93) ^ v93)) == 0 ? v92->f0x8_32 * (uint32_t)v87 + v92->f0x0_64 : 0);
                        }
                    }
                    v95 = *(uint128_t *)&local_288[48];
                    v96 = v68->f0x7c_32;
                    v97 = *(uint32_u *)&local_238[136];
                    v98 = *(uint32_u *)&local_288[72];
                    v99 = *(uint64_u *)&local_238[128];
                    local_78 = v_fadd32x4(v90, v85);
                    local_68 = v_fsub32x4(v85, v90);
                    local_88 = v95;
                    sub_141060d60(v91, v77, &local_68, &local_78, &local_88, v88, v98, v97, v99, v96, local_238);
                }
            }
        }
    }
    sub_1410607a0(local_288);
    v100 = (struct s_1400b2470_0 *)sub_144fab510();
    v101 = *(uint16_u *)&local_238[114];
    if (__builtin_expect(!!(v101 >= 8964), 1)) {
        return (uint64_t)v100;
    }
    v102 = ((uint64_t)v101 << 1) + (uint64_t)g_149e4a210;
    v103 = *(uint16_u *)v102;
    *(uint16_u *)v102 = v103 - 1;
    if (v103 != 1) {
        return (uint64_t)v100;
    }
    v100 = (struct s_1400b2470_0 *)sub_1400b2470(v100, v101);
    return (uint64_t)v100;
}

int32_t sub_141060760(uint64_t a1)
{
    return (uint32_t)a1 > 6 ? 0 : (uint32_t)((uint64_t)0x40306050201 >> ((uint8_t)(a1 << 3) & 0x3f));
}

void sub_141060780(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1499a440c;
    *(uint32_u *)a1 = 0;
    if (v1 != 0) {
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1499a4410 + ((uint64_t)a2 << 2) - 24);
    }
    return;
}

void sub_1410607a0(struct s_1410607a0_0 *a1)
{
    uint8_t v1, v8, v9, v14, v31, v35, v44, v57;
    uint32_t v2, v3, v4, v7, v11, v21, v25, v26, v29, v32, v33, v36, v37, v38, v39, v42, v45, v46, v47,
        v56, v58, v59, v60, v62, v63, v64, v65, v66;
    uint64_t v5, v6, v10, v16, v17, v22, v23, v28, v61;
    struct s_1410607a0_32 *v12;
    struct s_1410607a0_35 *v13;
    struct s_1410607a0_36 *v15;
    void *v18, *v20, *v27, *v30, *v48, *v50;
    bool v19;
    struct s_1410607a0_33 *v24;
    struct s_1410607a0_34 *v34;
    uint128_t v40, v49, v51, v52, v53, v54, v55;
    struct s_1410607a0_37 *v41;
    struct s_1410607a0_38 *v43;
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = a1->f0xc_8;
    if (v1 != 6) {
        v2 = *(uint32_u *)&g_148758ac8;
        v3 = a1->f0x8_32;
        if (((v3 == 0) | (v2 == 0)) != 0) {
            return;
        }
        v4 = v2 - 1;
        v5 = *(uint64_u *)&g_148758ad0;
        v6 = v4 & v3;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        v8 = v7 != 0;
        if (((v7 != v3) & v8) != 1) {
            v9 = v8;
        } else {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v10 = v6 << 4;
                v11 = *(uint32_u *)(v5 + v10);
                v9 = v11 != 0;
            } while (v11 != 0 && v11 != v3);
        }
        if (v9 == 0) {
            return;
        }
        v12 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        if (v12 == NULL) {
            return;
        }
        v13 = (struct s_1410607a0_35 *)v12->f0x0_64;
        if (v13 == NULL || v13->f0x0_64 == 0 || v13->f0x8_64 == 0) {
            return;
        }
        if (v13->f0x10_64 == 0) {
            return;
        }
        if (v13->f0x18_64 == 0) {
            return;
        }
        v14 = a1->f0xfd_8;
        a1->f0xfd_8 = v14 & 0x7f;
        if ((v12->f0x4d_8 & 8) == 0 || (v15 = *(uint64_u *)&g_14a9b33c0, v16 = v15->f0x10_64 & a1->f0xd0_64, v17 = v15->f0x1c_32, v18 = v15->f0x20_64, v19 = v16 >= v15->f0x18_32, (*(uint8_t *)(v18 + (v19 ? 0 : v16) * v17 + 140) | *(uint8_t *)(v18 + (v19 ? 0 : v16 * v17) + 141)) != 1)) {
            v20 = (void *)a1 + 253;
        } else {
            a1->f0xfd_8 = v14 | 0x80;
            a1->f0xf4_64 = 0;
            v20 = (void *)a1 + 253;
        }
    } else {
        a1->f0xfd_8 = a1->f0xfd_8 & 0x7f;
        v12 = NULL;
        v20 = (void *)a1 + 253;
    }
    v21 = a1->f0x100_32;
    v22 = (uint32_t)v1 << 5;
    v23 = (uint64_t)v21 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) == v21 >> 22) {
                v26 = v24->f0x30_32;
                if ((v25 & v26) == v26) {
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        v28 = (uint32_t)v23 * v24->f0x8_32;
                        v29 = *(uint32_u *)(g_146b17b6c + v22);
                        if (__builtin_expect(!!((uint8_t)sub_141553470(v29) == 0), 1)) {
                            return;
                        }
                        v30 = v27 + v28;
                        *(ptr_u *)&local_f4[4] = v20;
                        v31 = *(uint8_t *)(v30 + 48);
                        v32 = (uint32_t)v31 & 0x1f;
                        if (lshr32(28, v32) & 1) {
                            v33 = a1->f0x10_32;
                            if ((uint8_t)sub_1400f9dc0(v33, *(uint32_u *)&g_149587500) != 0) {
                                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
                                v35 = a1->f0xfc_8;
                                v36 = a1->f0x48_32;
                                v37 = a1->f0xe8_32;
                                v38 = (uint32_t)(((uint64_t)v30 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                                v39 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v38 << 2));
                                local_98 = 0x3f80000000000000;
                                local_a8 = *(uint128_t *)((void *)a1 + 48);
                                v40 = *(uint128_t *)((void *)a1 + 32);
                                *(uint32_u *)local_80 = (v32 << 17) | v38 | ((v39 << 5) & 0xffc00000);
                                *(uint32_u *)&local_80[4] = 0;
                                *(ptr_u *)&local_80[8] = (void *)&g_14980fab0;
                                *(uint64_u *)&local_80[16] = 0;
                                local_b8 = v40;
                                sub_140294c00(local_80, v33, &local_b8, &local_a8, &local_98, v37, (void *)a1 + 208, v36, v35);
                                return;
                            }
                        }
                        v41 = *(ptr_u *)(v30 + 56);
                        if (v41 == NULL) {
                            v42 = 0;
                        } else {
                            v42 = (uint32_t)1 << (v41->f0x155_8 & 0x1f);
                        }
                        if ((v29 & v42) == 0) {
                            return;
                        }
                        v20 = *(ptr_u *)&local_f4[4];
                    }
                }
            }
        }
    }
    v43 = (struct s_1410607a0_38 *)sub_14334fe60(a1->f0x0_64, v12, g_146b17b50 + v22, a1);
    if (v43 == NULL) {
        return;
    }
    v43->f0x7c_32 = a1->f0x48_32;
    v44 = a1->f0xc_8;
    if (v44 == 0) {
        v45 = 10;
        v43->f0x84_32 = v45;
    } else if (v44 == 3) {
        v46 = 10;
        v43->f0x84_32 = v46;
    } else if (v44 == 6) {
        v47 = 50;
        v43->f0x84_32 = v47;
    }
    v48 = (void *)a1 + 32;
    v49 = *(uint128_t *)v48;
    local_e8 = v49;
    if ((uint8_t)sub_143350470(v43, &local_e8, local_f4) == 0) {
        v50 = (void *)v43 + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v50)) & 7) == 0 && v43->f0x88_32 != 0) {
            v51 = v_fsub32x4(v49, *(uint128_u *)((void *)v43 + 192));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            *(uint128_t *)v50 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), 0x3f800000);
        }
        v56 = *(uint32_u *)local_f4;
        if (v56 != 1 || a1->f0xc_8 != 0) {
            if (__builtin_expect(!!(v56 == 2), 1)) {
                return;
            }
        } else {
            v57 = *(uint8_t *)v20;
            if ((v57 & 1) != 0) {
                if ((v57 & 2) == 0) {
                    if (v43->f0x88_32 + 500 >= *(uint32_u *)&g_14abbef40) {
                        v43->f0x84_32 = v43->f0x84_32 + 1;
                        return;
                    }
                }
                v58 = a1->f0xf8_32;
                v59 = a1->f0xd8_32;
                v60 = a1->f0x48_32;
                v61 = a1->f0xd0_64;
                v62 = a1->f0xf0_32;
                v63 = a1->f0xec_32;
                v64 = a1->f0xe4_32;
                v65 = a1->f0xe0_32;
                v66 = a1->f0xdc_32;
                local_c8 = *(uint128_t *)((void *)a1 + 48);
                local_d8 = *(uint128_t *)v48;
                sub_141451c00(a1->f0x10_32, 0, &local_d8, &local_c8, v66, v65, v64, v63, v62, v61, v60, 1, 0, 0, 0, v59, v58, 0x3f800000);
            }
        }
    } else {
        sub_141551fa0(v43, a1);
    }
    v43->f0x84_32 = v43->f0x84_32 + 1;
    return;
}

void sub_141060d60(struct s_141060d60_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    bool v1;
    uint8_t v2, v43;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v26, v30, v31, v32, v33, v34, v35, v36, v37;
    float v23;
    uint32_t v24, v25, v29, v42, v45;
    struct s_14095b900_0 *v27;
    uint64_t v28, v38, v39, v40, v41;
    struct s_141060d60_32 *v44;
    uint8_t local_1e8[297];

    v1 = a1 == NULL;
    if (v1) {
        v2 = 16;
    } else {
        v2 = (a1->f0x30_8 == 2) | 0x10;
    }
    if (*(uint8_t *)(g_14ab83a12 + v2) != 0) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v3)) & 7) == 0) {
        return;
    }
    v5 = v_fsub32x4(v3, v4);
    v6 = *(uint128_t *)a5;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fmul32x4(v11, v5);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    if (v23 == 0.0f) {
        return;
    }
    v24 = a10;
    v25 = a8;
    v26 = a6;
    v27 = (struct s_14095b900_0 *)a11;
    v28 = a9;
    v29 = a7;
    *(uint64_u *)&local_1e8[4] = 0x1ffff00000000;
    *(uint128_t *)&local_1e8[16] = 0;
    *(uint16_u *)&local_1e8[33] = 0;
    *(uint64_u *)&local_1e8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_1e8[56] = 0xffffffff00000000;
    *(uint128_t *)&local_1e8[144] = 0;
    *(uint16_u *)&local_1e8[164] = 0xffff;
    v30 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v31), v13, v_fmul32x4(v14, v30));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    *(v256_u *)&local_1e8[168] = *(v256_t *)&g_146175ea0;
    *(uint64_u *)&local_1e8[200] = 0x3f800000;
    *(uint64_u *)&local_1e8[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_1e8[216] = 0;
    *(uint64_u *)&local_1e8[232] = 0;
    *(uint64_u *)&local_1e8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1e8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1e8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1e8[264] = 0;
    *(uint64_u *)&local_1e8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1e8[276] = 0xffffffff;
    *(uint16_u *)&local_1e8[284] = 257;
    *(uint32_u *)&local_1e8[286] = 0;
    *(uint16_u *)&local_1e8[290] = 0;
    *(uint8_t *)&local_1e8[292] = 1;
    *(uint32_u *)&local_1e8[293] = 0;
    *(uint32_u *)local_1e8 = a2;
    *(uint8_t *)&local_1e8[32] = v2;
    *(uint128_t *)&local_1e8[64] = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5, v4);
    *(uint128_t *)&local_1e8[112] = v37;
    *(uint128_t *)&local_1e8[80] = v20;
    *(uint128_t *)&local_1e8[96] = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
    v38 = sub_140f73f40(v2);
    v39 = *(uint64_u *)&g_146df5b88;
    v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
    *(uint128_t *)&local_1e8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v9)), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)v38, 0, 1, 4, 3), v26, 0, 1, 2, 4);
    *(uint32_u *)&local_1e8[160] = v29;
    *(uint8_t *)&local_1e8[280] = ((uint32_t)v40 & 0x7fff) < 0x3fff;
    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    *(uint64_u *)&g_146df5b88 = v41;
    *(uint8_t *)&local_1e8[281] = ((uint32_t)v41 & 0x7fff) < 0x3fff;
    *(uint32_u *)&local_1e8[192] = v24;
    *(uint32_u *)&local_1e8[180] = v25;
    *(uint64_u *)&local_1e8[40] = v28;
    if (v1) {
        v42 = 0x1ffff;
    } else {
        v43 = a1->f0x30_8;
        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3));
        v45 = (uint32_t)(((uint64_t)a1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
        v42 = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[8] = v42;
    *(uint8_t *)&local_1e8[283] = v1;
    *(uint8_t *)&local_1e8[282] = a1 != NULL;
    *(uint8_t *)&local_1e8[285] = 0;
    *(uint8_t *)&local_1e8[288] = 1;
    sub_140f770d0(local_1e8, v27);
    return;
}
