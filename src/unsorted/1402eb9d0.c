#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1404f4dd0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/140c4e960.h"
#include "unsorted/140d2bd90.h"
#include "unsorted/141fb3570.h"
#include "unsorted/141fb37f0.h"
#include "unsorted/1420b0260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e737c0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145360260.h"
#include "unsorted/1453d8230.h"
#include "unsorted/145568b40.h"

uint64_t sub_1402eb9d0(uint64_t a1, struct s_1402eb9d0_1 *a2, void *a3, struct s_1402eb9d0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rax;
    struct s_1402eb9d0_32 *v1, *v7, *v8;
    uint8_t v2, v20, v40, v51, v61, v66, v68, v71, v72, v73, v74, v75, v81, v83, v91;
    uint64_t v3, v5, v10, v12, v13, v22, v30, v43, v45, v47, v49, v54, v56, v89, v95;
    uint32_t v4, v9, v11, v15, v16, v17, v18, v21, v31, v46, v57, v58, v59, v60, v69, v78, v80, v82, v86,
        v87, v88, v92, v93;
    struct s_1402eb9d0_33 *v6;
    struct s_1402eb9d0_35 *v14;
    struct s_1402eb9d0_36 *v19;
    void *v23, *v52, *v90, *v96, *v97;
    struct s_1402eb9d0_37 *v24;
    uint128_t v25, v27, v29, v33, v34, v35, v36, v37, v38, v39, v44, v53, v62, v63, v64, v65, v70;
    float v26, v41, v79;
    struct s_1402eb9d0_38 *v28;
    bool v32, v55, v76;
    struct s_145360260_0 *v42;
    struct s_1402eb9d0_41 *v48;
    struct s_1402eb9d0_42 *v50;
    struct s_1402eb9d0_43 *v67;
    struct s_1402eb9d0_44 *v77;
    struct s_1402eb9d0_46 *v84;
    struct s_1402eb9d0_47 *v85;
    struct s_1402eb9d0_48 *v94;
    uint128_t local_190;
    uint8_t local_16d;
    uint8_t local_16c;
    uint8_t local_16b;
    uint8_t local_16a;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = (struct s_1402eb9d0_32 *)a5;
    v2 = v1 == NULL;
    if (((a4 == NULL) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = sub_144ef6280(a4->f0x9c_32);
    v4 = v1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 134) & 0x40) != 0 || (*(uint8_t *)(v3 + 274) & 0x40) != 0) {
            return v5;
        }
    }
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 134) & 0x40) != 0 || (*(uint8_t *)(v5 + 274) & 0x40) != 0) {
            return v5;
        }
    }
    local_158 = (uint64_t)a3;
    local_160 = a1;
    v6 = (struct s_1402eb9d0_33 *)sub_144dd7540(v4);
    if (v6 == NULL) {
        v7 = v1;
    } else {
        v8 = (struct s_1402eb9d0_32 *)v6->f0x898_64;
        v7 = (struct s_1402eb9d0_32 *)((v6->f0x10_8 & 0x20) == 0 ? (uint64_t)v1 : (v8 == NULL ? (uint64_t)v1 : (uint64_t)v8));
    }
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, local_138);
    v9 = a2->f0x4_32;
    local_168 = (uint64_t)a2;
    if (v9 != 0) {
        v5 = *(uint64_u *)(local_168 + 16);
        v10 = 0;
        do {
            v11 = *(uint32_u *)(v5 + v10 + 4);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v16 = v14->f0x30_32;
                    v17 = (v15 & v16) ^ v16;
                    v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | v17) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
                    v1 = (struct s_1402eb9d0_32 *)(uint64_t)v17;
                }
            }
            if (v13 == (uint64_t)v7) {
                return v5;
            }
            v10 = v10 + 48;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 5) != v10);
    }
    v18 = a4->f0xa4_32;
    v19 = (struct s_1402eb9d0_36 *)a8;
    v20 = 1;
    if ((~v18 & 0x7ffe) != 0) {
        v21 = a4->f0xa0_32;
        v22 = sub_144d9d7a0((uint16_t)v21, v21 >> 16);
        v23 = (void *)local_158;
        if ((uint8_t)v22 != 0) {
            v24 = (struct s_1402eb9d0_37 *)a5;
            v20 = (uint8_t)sub_1408087c0(v24->f0xa0_32, v24->f0xa4_32, v21, v18, 1);
        }
    } else {
        v23 = (void *)local_158;
    }
    v25 = *(uint128_t *)local_138;
    v26 = *(float_u *)&local_138[8];
    v27 = v_fsub32x4(v_shuffle32x4(v25, 0, 0, 1, 6, 3), *(uint128_u *)v23);
    v28 = (struct s_1402eb9d0_38 *)a5;
    local_a8 = *(uint128_t *)v23;
    ((uint128_t (*)(FD_ANYARGS))sub_141fb3570)(&local_a8, a4, v28,   &v29);
    sub_144f2b0e0(local_148);
    if (v19 == NULL) {
        v30 = 0;
        v31 = 0;
    } else {
        v32 = v19->f0x84_32 == 7;
        v30 = v32;
        v31 = (uint32_t)v32 << 1;
    }
    v33 = *(uint128_t *)((void *)a4 + 80);
    v34 = (uint128_t)as_u32(v26 - *(float_u *)&local_148[8]);
    local_16d = v20;
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_fmul32x4(v27, v33));
    if (((v7 == NULL) | (v7->f0x30_8 != 2)) == 0) {
        v40 = v7->f0xfa_8;
        if (v40 == 1) {
            v31 = 5;
        } else if (v40 != 5) {
            v31 = 2;
        } else {
            local_d8 = *(uint128_t *)((void *)v28 + 112);
            sub_144dc3790(&local_d8, local_148);
            v41 = *(float_u *)&local_148[8];
            local_e8 = *(uint128_t *)((void *)a4 + 112);
            sub_144dc3790(&local_e8, local_b8);
            v31 = ((uint64_t)(v41 > *(float_u *)&local_b8[8] + 7.5f) << 1) + 2;
        }
    }
    v5 = sub_1453d8230(v28->f0x9c_32);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v42 = (struct s_145360260_0 *)sub_144edc640(v7->f0x9c_32);
    if (v7->f0x30_8 != 3) {
        local_190 = 0;
        v43 = (uint32_t)sub_1401a8c80(a4, v7, 0, 0xffffffff, 0, __unset(stack_30), __unset(stack_38), 0);
    } else if (v42 == NULL) {
        v43 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_145360260)(v42, 0, 0,   &v44);
        v43 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)(0.0f >= as_f32((uint32_t)v44));
    }
    local_f8 = (uint64_t)(v25 >> 32);
    v45 = sub_144e3bf50((uint32_t)v25, &local_f8, 1.0f);
    local_14c = v43;
    if ((uint8_t)v43 == 0 && (uint8_t)v45 == 1) {
        if (2500.0f > as_f32((uint32_t)v29)) {
            if ((uint8_t)sub_140c4e960(*(uint32_u *)(a5 + 156)) != 0) goto L_1402ebe43;
        }
        if ((uint8_t)sub_145568b40(a5, a4) == 0) goto L_b42;
    L_1402ebe43:
        v46 = (uint32_t)sub_140d2be60(a5, v29);
        v47 = ((uint64_t)(v46 != -1 ? v46 : 2) << 2) + (uint64_t)g_147b942f8;
        *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
    }
L_b42:
    v5 = sub_145568b40(a5, a4);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v48 = (struct s_1402eb9d0_41 *)sub_144da10f0(*(uint32_u *)(a5 + 156));
    if (v48 == NULL) {
        v49 = 0;
    } else if (sub_144f3ea40(v48->f0x650_64, 442) == 0) {
        v49 = 0;
    } else {
        v50 = (struct s_1402eb9d0_42 *)sub_14504fd40(a4);
        v49 = (v43 & 0xffffffffffffff00) | 1;
        if (v50 != NULL) {
            v5 = sub_144e737c0(v50->f0x70_64, v50->f0x78_64, 9);
            if ((uint8_t)v5 != 0) {
                return v5;
            }
        }
    }
    if (a7 != 0) {
        if ((uint8_t)sub_1404f4dd0(a5, a4) == 0) {
            v5 = sub_140c4e960(*(uint32_u *)(a5 + 156));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            v5 = sub_141fb37f0(a5, a4);
            v51 = (uint8_t)v49 | (uint8_t)v5;
            if (v51 != 1) {
                return v5;
            }
            v49 = (v49 & 0xffffffffffffff00) | v51;
        }
    }
    v52 = (void *)a5;
    v53 = *(uint128_t *)((void *)a4 + 112);
    v54 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.0f));
    local_169 = (uint8_t)v45 ^ 1;
    v55 = v31 == 0;
    local_16a = v55;
    local_118 = *(uint128_t *)(v52 + 112);
    local_108 = v53;
    v56 = sub_1420b0260(&local_108, &local_118);
    v57 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v31 == 2);
    v58 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v31 == 4);
    v59 = ((uint64_t)(v31 != 0) << 1) + 1;
    if (v55) {
        v60 = v45;
        v61 = v56;
    } else {
        v62 = *(uint128_t *)((void *)v7 + 112);
        local_16c = v56;
        v49 = v57;
        local_128 = v62;
        local_16b = v45;
        v54 = (uint32_t)v54;
        sub_144dc3790(&local_128, local_148);
        v60 = (v54 & 0xffffffffffffff00) | local_16b;
        v63 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)local_158);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if (36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) {
            v66 = 0;
            v67 = (struct s_1402eb9d0_43 *)local_160;
            v68 = a6;
            v69 = v31;
            goto L_b58;
        }
        v61 = local_16c;
        v57 = v49;
        v58 = v58;
    }
    v60 = v60;
    v70 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v71 = local_16a & ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x44c80000, v29) | (uint32_t)v_fcmp_olt32x4(0x420c0000, v70)) | v61);
    v72 = ((as_f32((uint32_t)v29) > 1000000.0f) & (v31 == 5)) | ((uint8_t)(v_fcmp_olt32x4(0x47242900, v29) | v_fcmp_olt32x4(0x43160000, v70)) & (uint8_t)v58) | (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x462c4400, v29) | (uint32_t)v_fcmp_olt32x4(0x42200000, v70)) & (uint8_t)v57) | v71);
    v73 = local_169 | v72;
    local_169 = v73;
    if (v73 == 0) {
        v74 = a6;
        v68 = v74;
        v67 = (struct s_1402eb9d0_43 *)local_160;
        v75 = (uint8_t)v54 & v74;
        v66 = v75;
        v76 = v75 != 0;
        v69 = v76 ? v59 : v31;
        if (!v76 && (uint8_t)local_14c == 1) {
            if (625.0f > as_f32((uint32_t)v29)) {
                v77 = (struct s_1402eb9d0_44 *)a5;
                if ((~v77->f0xa4_32 & 0x7ffe) != 0) {
                    v78 = v77->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v78, v78 >> 16) != 0) {
                        v79 = 3.0f;
                    } else {
                        v79 = 6.0f;
                    }
                } else {
                    v79 = 6.0f;
                }
                if (v79 > as_f32((uint32_t)v70)) {
                    v69 = v59;
                    v66 = 1;
                    goto L_b58;
                }
            }
            v66 = 0;
            v69 = v31;
        }
    } else {
        v66 = v72 ^ 1;
        v67 = (struct s_1402eb9d0_43 *)local_160;
        v68 = a6;
        v69 = v31;
    }
L_b58:
    v80 = v67->f0xc54_32;
    if (v80 != 0 && v69 < 2) {
        return v80;
    }
    v81 = v68 & ((uint8_t)v60 & (uint8_t)v54);
    if (v80 != 2) {
        if ((v66 | v81) != 1) {
            return v80;
        }
    } else {
        v82 = v69 & 0xfffffffe;
        if (v82 == 2) {
            return v82;
        }
        if ((v66 | v81) == 0) {
            return v82;
        }
    }
    v83 = v7->f0x30_8;
    v84 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v83 << 3));
    v85 = (struct s_1402eb9d0_47 *)local_168;
    v86 = (uint32_t)(((uint64_t)v7 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
    v87 = v85->f0x4_32;
    v88 = (((uint32_t)v83 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
    if (v87 != v85->f0x0_32) {
        v89 = v87;
        v90 = (void *)v85->f0x10_64;
        v91 = local_16d;
    } else {
        v91 = local_16d;
        v92 = (v87 > 1 ? v87 >> 1 : 1) + v87;
        if (v92 < 65) {
            v93 = v87;
            v90 = (void *)v85 + 32;
        } else {
            v90 = (void *)sub_144d9c140(16, ((uint64_t)v92 << 4) + ((uint64_t)v92 << 5));
            v93 = v85->f0x4_32;
        }
        v94 = (struct s_1402eb9d0_48 *)local_168;
        if (v93 != 0) {
            v95 = v93;
            memcpy(v90, v94->f0x10_64, (v95 << 4) + (v95 << 5));
        }
        v96 = (void *)v94->f0x10_64;
        if (((v96 == NULL) | ((uint64_t)v94 + 32 == (uint64_t)v96)) == 0) {
            sub_144d9c130(v96);
        }
        v85 = (struct s_1402eb9d0_47 *)local_168;
        v85->f0x10_64 = (uint64_t)v90;
        v85->f0x0_32 = v92;
        v89 = v85->f0x4_32;
    }
    v85->f0x4_32 = v89 + 1;
    v5 = (uint64_t)(uint32_t)v89 * 48;
    v97 = v90 + v5;
    *(uint32_u *)v97 = v81 != 0 ? v59 : v69;
    *(uint32_u *)(v97 + 4) = v88;
    *(uint128_t *)(v97 + 16) = v27;
    *(uint32_u *)(v97 + 32) = v29;
    *(uint8_t *)(v97 + 36) = v91;
    *(uint8_t *)(v97 + 37) = v54;
    *(uint64_u *)(v97 + 38) = *(uint64_u *)local_148;
    *(uint16_u *)(v97 + 46) = *(uint16_u *)&local_148[8];
    return v5;
}
