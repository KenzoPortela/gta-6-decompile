#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408d8fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140253860.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1404691a0.h"
#include "unsorted/1404c7a90.h"
#include "unsorted/1406d8cf0.h"
#include "unsorted/1409a4840.h"
#include "unsorted/1409a4960.h"
#include "unsorted/140ac0720.h"
#include "unsorted/140ac0760.h"
#include "unsorted/140c669c0.h"
#include "unsorted/140c66ac0.h"
#include "unsorted/14211d4e0.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144de6230.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450c1870.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/14520b510.h"
#include "unsorted/14537f610.h"
#include "unsorted/14049bb10.h"

void class_146681bb0::vf10(struct s_1408d8fa0_1 *a2, struct s_140003fc0_0 *a3)
{
    struct s_1408d8fa0_32 *v1;
    uint32_t v2;
    struct s_1408d8fa0_33 *v3;
    uint32_t local_24;

    v1 = (struct s_1408d8fa0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v3 = (struct s_1408d8fa0_33 *)sub_144de6230(v2);
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x30_8 == 3) {
            return;
        }
    }
    local_24 = 0;
    sub_1408d9630(this, a3, a2, a3, ((uint64_t)(&local_24)));
    return;
}

int32_t class_146681bb0__vf12(uint64_t a1, struct s_1408d9010_1 *a2, void *a3)
{
    uint64_t v1, v5, v22;
    struct s_1408d9010_32 *v2;
    uint16_t v3, v4, v6;
    uint8_t v7;
    struct s_1408d9010_33 *v8;
    uint32_t v9, v10, v12, v14, v20;
    struct s_1408d9010_35 *v11;
    struct s_1408d9010_34 *v13;
    struct s_1408d9010_38 *v15;
    struct s_1408d9010_39 *v16;
    struct s_1408d9010_40 *v17;
    struct s_1408d9010_36 *v18;
    struct s_1408d9010_37 *v19;
    void *v21;
    struct s_144e682e0_0 *v23;
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[40];

    if (a3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144dece10(local_9c, v2);
    sub_144dece10(local_a0, a2);
    v3 = *(uint16_u *)local_9c;
    v4 = *(uint16_u *)&local_9c[2];
    v5 = sub_144d9d7a0(v3, v4);
    v6 = *(uint16_u *)&local_a0[2];
    v7 = (uint8_t)sub_144d9d7a0(*(uint16_u *)local_a0, v6);
    if (((uint8_t)v5 | v7) == 0) {
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_88);
        if ((uint8_t)sub_1408d92c0(local_88) == 0) {
            v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
            goto L_b12;
        }
        v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
    } else if (((uint8_t)v5 & v7) != 1) {
        v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
    } else {
        v9 = *(uint32_u *)local_a0;
        v10 = v9 >> 16;
        if ((((uint16_t)(v4 ^ v10) < 4) & ((uint16_t)v9 == v3)) == 1) {
            v11 = (struct s_1408d9010_35 *)sub_14520d780();
            if (v11 != NULL) {
                v12 = a2->f0xa0_32;
                if ((uint16_t)v12 != v11->f0xa4_16) {
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                } else {
                    if (((uint16_t)(v12 >> 16) ^ v11->f0xa6_16) < 4) {
                        v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                        goto L_b12;
                    }
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                }
            } else {
                if (((a2->f0xa0_32 ^ v2->f0xa0_32) & 0xfffcffff) == 0) {
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                    goto L_b12;
                }
                v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
            }
        } else {
            v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
        }
    }
    if (a2->f0x30_8 == 4) {
        v13 = (struct s_1408d9010_34 *)sub_144fbbe70(a2->f0x9c_32);
        if (v13 != NULL && (v13->f0x64_8 & 4) != 0) goto L_b12;
    }
    if ((int8_t)a2->f0xa5_8 < 0 || (((uint16_t)(uint64_t)v8 > 0xfffb) | (((uint8_t)(uint64_t)v8 & 1) == 0)) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v14 = *(uint32_u *)local_a0;
    v8 = (struct s_1408d9010_33 *)sub_144f57850(v14);
    if (v8 == NULL || (v8->f0x3fc_8 & 4) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144d9d8d0((uint16_t)(v14 >> 16), local_70);
    v15 = ((struct s_1408d9010_38 *)(*(ptr_u *)(v8->f0x138_64 + ((uint64_t)*(uint32_u *)local_70 << 3))));
    v16 = (struct s_1408d9010_39 *)v15->f0x58_64;
    v17 = (struct s_1408d9010_40 *)v15->f0x60_64;
    if (v17 == NULL || v17->f0x30_8 != 0) {
        if (v16 == NULL || v16->f0x30_8 != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
L_b12:
    v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if ((a2->f0xb4_32 & 0x3e) != 42) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v18 = (struct s_1408d9010_36 *)sub_1450d9470(a2->f0x9c_32);
    if (v18 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v18->f0x30_8 != 2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v19 = (struct s_1408d9010_37 *)sub_144e68150(v18->f0x9c_32);
    if (v19 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v20 = v19->f0x314_32;
    if (v20 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v21 = (void *)v19->f0x318_64;
    v22 = 0;
    for (;;) {
        v23 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v21)) + v22)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_38();
        if ((uint8_t)sub_144e682e0(v23, ((struct s_144e68240_1 *)(local_70))) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t)sub_140ac0720(((void *)(*(uint64_u *)&local_70[32]))) == 2));
        }
        v22 = v22 + 8;
        if ((uint64_t)v20 << 3 == v22) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

int8_t sub_1408d92c0(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_140254930(&local_18, 0, 0, 0) != 0;
    return v1;
}

void class_146681d20::vf10(struct s_1408d8fa0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v19, v20, v21, v22, v23;
    uint32_t v4, v7, v10, v13;
    struct s_1408d92f0_33 *v5;
    uint8_t v6, v8;
    struct s_1408d92f0_34 *v9;
    uint16_t v11;
    void *v12, *v14, *v18;
    uint64_t v15, v16, v17;
    uint32_t local_8c;

    local_8c = 0;
    sub_1408da310(this, ((struct s_140003fc0_0 *)(((char *)(a3)) + 1552)), a2, a3, ((uint64_t)(&local_8c)));
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v4 = local_8c;
    v5 = (struct s_1408d92f0_33 *)a2->f0x8_64;
    v6 = *(uint8_t *)(a2->f0x0_64 + 228);
    if (v5 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v5->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = this->f0x58_16;
    v12 = (void *)this->f0x50_64;
    if (v11 == this->f0x5a_16) {
        v13 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(16, v13 << 5);
        if (v11 != 0) {
            memcpy(v14, v12, (uint32_t)v11 << 5);
        }
        v15 = ((uint32_t)v11 << 5) + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint128_t *)v15 = 0;
            *(uint64_u *)(v15 + 16) = 0x400000000001ffff;
            *(uint64_u *)(((char *)((void *)(v15 + 16))) + 8) = 10;
        }
        *(uint128_t *)(v15 + 32) = 0;
        *(uint64_u *)(v15 + 48) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 48))) + 8) = 10;
        *(uint128_t *)(v15 + 64) = 0;
        *(uint64_u *)(v15 + 80) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 80))) + 8) = 10;
        *(uint128_t *)(v15 + 96) = 0;
        *(uint64_u *)(v15 + 112) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 112))) + 8) = 10;
        *(uint128_t *)(v15 + 128) = 0;
        *(uint64_u *)(v15 + 144) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 144))) + 8) = 10;
        *(uint128_t *)(v15 + 160) = 0;
        *(uint64_u *)(v15 + 176) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 176))) + 8) = 10;
        *(uint128_t *)(v15 + 192) = 0;
        *(uint64_u *)(v15 + 208) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 208))) + 8) = 10;
        *(uint128_t *)(v15 + 224) = 0;
        *(uint64_u *)(v15 + 240) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 240))) + 8) = 10;
        *(uint128_t *)(v15 + 256) = 0;
        *(uint64_u *)(v15 + 272) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 272))) + 8) = 10;
        *(uint128_t *)(v15 + 288) = 0;
        *(uint64_u *)(v15 + 304) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 304))) + 8) = 10;
        *(uint128_t *)(v15 + 320) = 0;
        *(uint64_u *)(v15 + 336) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 336))) + 8) = 10;
        *(uint128_t *)(v15 + 352) = 0;
        *(uint64_u *)(v15 + 368) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 368))) + 8) = 10;
        *(uint128_t *)(v15 + 384) = 0;
        *(uint64_u *)(v15 + 400) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 400))) + 8) = 10;
        *(uint128_t *)(v15 + 416) = 0;
        *(uint64_u *)(v15 + 432) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 432))) + 8) = 10;
        *(uint128_t *)(v15 + 448) = 0;
        *(uint64_u *)(v15 + 464) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 464))) + 8) = 10;
        *(uint128_t *)(v15 + 480) = 0;
        *(uint64_u *)(v15 + 496) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 496))) + 8) = 10;
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        this->f0x5a_16 = v13;
        this->f0x50_64 = (uint64_t)v14;
        v16 = this->f0x58_16;
        v12 = v14;
    } else {
        v16 = v11;
    }
    v17 = sub_1404c7a90(v4, v6);
    this->f0x58_16 = v16 + 1;
    v18 = ((char *)(v12)) + ((uint32_t)(uint16_t)v16 << 5);
    *(uint128_t *)v18 = v1;
    *(uint32_u *)(((char *)(v18)) + 16) = v7;
    v19 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint32_u *)(((char *)(v18)) + 20) = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)) >> 96);
    *(uint32_u *)(((char *)(v18)) + 24) = v6;
    *(uint32_u *)(((char *)(v18)) + 28) = v17;
    return;
}

void sub_1408d9630(struct class_146681bb0 *a1, struct s_1408d9630_1 *a2, struct s_1408d9630_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v11, *v17, *v19, *v27, *v35, *v40, *v55, *v56, *v60, *v61, *v68, *v105, *v110, *v112,
        *v115, *v119, *v120;
    uint128_t v2, v7, v8, v12, v20, v39, v42, v44, v46, v48, v50, v52, v54, v63, v64, v65, v66, v67, v69,
        v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v122, v123, v124, v125,
        v126;
    uint64_t v3, v25, v26, v29, v30, v33, v37, v89, v99, v103, v107, v109, v113, v114, v127;
    uint32_t v4, v6, v9, v10, v13, v14, v15, v16, v18, v21, v22, v23, v24, v32, v34, v36, v57, v72, v91,
        v93, v94, v96, v97, v100, v101, v102, v104, v106, v108, v111, v116, v129, v130;
    struct s_144844f20_0 *v28;
    struct s_1408d9630_35 *v31;
    struct s_1408d9630_32 *v38, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v95, *v98, *v128;
    struct s_1408d9630_33 *v58, *v59, *v62, *v88, *v117, *v118, *v121;
    float v86, v87;
    int8_t v90, v92;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[17];
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[17];
    uint32_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a3)) + 32;
    v2 = *(uint128_t *)v1;
    local_1a8 = (uint64_t)a4;
    local_1a0 = (uint64_t)v1;
    local_78 = v2;
    v3 = sub_140c672e0(((struct s_1408d92f0_32 *)(a3->f0x0_64)), &local_78);
    v4 = a2->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = (uint32_t)v3 >> 7;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 0x13910;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 5008) != (uint32_t)v3) goto continue_1408d96ed;
                    if ((v15 | (v10 << 4)) == -1) goto break_b17;
                    v16 = a1->f0x8_32;
                    if (v16 == 0) {
                        return;
                    }
                    v17 = (void *)a1->f0x10_64;
                    for (;;) {
                        v18 = v6 & (v16 - 1);
                        v19 = ((char *)(v17)) + (uint64_t)v18 * 272;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v8));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v19)) + 16 + (v23 << 4)) != (uint32_t)v3) goto continue_1408d9769;
                                if ((v23 | (v18 << 4)) == -1) {
                                    return;
                                }
                                *(uint32_u *)local_178 = v3;
                                sub_144846210(a2, ((struct s_1400155c0_1 *)(local_148)), local_178);
                                v24 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v25 = v24 >> 4;
                                    v26 = v24 & 0xf;
                                    v27 = *(ptr_u *)local_148;
                                    v28 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8));
                                } else {
                                    v26 = v24 & 0xf;
                                    v27 = *(ptr_u *)local_148;
                                    *(ptr_u *)&local_178[24] = ((char *)((void *)a1)) + 8;
                                    v25 = v24 >> 4;
                                    v29 = v26 * 5008 + (v25 * 0x13910 + (uint64_t)v27);
                                    *(uint32_u *)(v29 + 16) = v3;
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 32)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 656)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 1280)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 1904)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 2528)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 3152)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 3776)))->ctor();
                                    v28 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_178[24]));
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v29 + 4400)))->ctor();
                                }
                                *(uint32_u *)local_178 = v3;
                                v30 = v26 * 5008 + (v25 * 0x13910 + (uint64_t)v27);
                                v31 = (struct s_1408d9630_35 *)(v30 + 32);
                                sub_144844f20(v28, ((struct s_1400155c0_1 *)(local_148)), local_178);
                                v32 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v33 = v32 >> 4;
                                    v34 = v32 & 0xf;
                                    v35 = *(ptr_u *)local_148;
                                } else {
                                    v35 = *(ptr_u *)local_148;
                                    v36 = v32 & 0xf;
                                    v33 = v32 >> 4;
                                    v37 = (v36 << 4) + (v33 * 272 + (uint64_t)v35);
                                    *(uint32_u *)(v37 + 16) = v3;
                                    *(uint8_t *)(v37 + 28) = 255;
                                    *(uint64_u *)(v37 + 20) = 0;
                                    v34 = v36;
                                }
                                if (*(uint32_u *)(v30 + 524) == 0) {
                                    return;
                                }
                                v38 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if (v38 == NULL) {
                                    v39 = 0xbf800000;
                                } else {
                                    v39 = v38->f0xdc_32;
                                }
                                v40 = ((char *)(v35)) + v33 * 272 + (v34 << 4) + 20;
                                if ((uint8_t)a1->vt->vf6(a1, a3, v31, v39)   == 0) {
                                    v31 = (struct s_1408d9630_35 *)(v30 + 656);
                                    if (*(uint32_u *)(v30 + 1148) != 0) {
                                        v41 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                        if (v41 == NULL) {
                                            v42 = 0xbf800000;
                                        } else {
                                            v42 = v41->f0xdc_32;
                                        }
                                        if ((uint8_t)a1->vt->vf6(a1, a3, v31, v42)   != 0) goto L_b94;
                                        v31 = (struct s_1408d9630_35 *)(v30 + 1280);
                                        if (*(uint32_u *)(v30 + 1772) != 0) {
                                            v43 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                            if (v43 == NULL) {
                                                v44 = 0xbf800000;
                                            } else {
                                                v44 = v43->f0xdc_32;
                                            }
                                            if ((uint8_t)a1->vt->vf6(a1, a3, v31, v44)   != 0) goto L_b94;
                                            v31 = (struct s_1408d9630_35 *)(v30 + 1904);
                                            if (*(uint32_u *)(v30 + 2396) != 0) {
                                                v45 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                if (v45 == NULL) {
                                                    v46 = 0xbf800000;
                                                } else {
                                                    v46 = v45->f0xdc_32;
                                                }
                                                if ((uint8_t)a1->vt->vf6(a1, a3, v31, v46)   != 0) goto L_b94;
                                                v31 = (struct s_1408d9630_35 *)(v30 + 2528);
                                                if (*(uint32_u *)(v30 + 3020) != 0) {
                                                    v47 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                    if (v47 == NULL) {
                                                        v48 = 0xbf800000;
                                                    } else {
                                                        v48 = v47->f0xdc_32;
                                                    }
                                                    if ((uint8_t)a1->vt->vf6(a1, a3, v31, v48)   != 0) goto L_b94;
                                                    v31 = (struct s_1408d9630_35 *)(v30 + 3152);
                                                    if (*(uint32_u *)(v30 + 3644) != 0) {
                                                        v49 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                        if (v49 == NULL) {
                                                            v50 = 0xbf800000;
                                                        } else {
                                                            v50 = v49->f0xdc_32;
                                                        }
                                                        if ((uint8_t)a1->vt->vf6(a1, a3, v31, v50)   != 0) goto L_b94;
                                                        v31 = (struct s_1408d9630_35 *)(v30 + 3776);
                                                        if (*(uint32_u *)(v30 + 4268) != 0) {
                                                            v51 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                            if (v51 == NULL) {
                                                                v52 = 0xbf800000;
                                                            } else {
                                                                v52 = v51->f0xdc_32;
                                                            }
                                                            if ((uint8_t)a1->vt->vf6(a1, a3, v31, v52)   != 0) goto L_b94;
                                                            v31 = (struct s_1408d9630_35 *)(v30 + 4400);
                                                            if (*(uint32_u *)(v30 + 4892) != 0) {
                                                                v53 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                                if (v53 == NULL) {
                                                                    v54 = 0xbf800000;
                                                                } else {
                                                                    v54 = v53->f0xdc_32;
                                                                }
                                                                if ((uint8_t)a1->vt->vf6(a1, a3, v31, v54)   != 0) goto L_b94;
                                                                return;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v55 = ((char *)((void *)a3)) + 64;
                                    v56 = ((char *)((void *)a3)) + 48;
                                    *(uint128_t *)local_198 = v_fsub32x4(*(uint128_t *)v55, *(uint128_u *)v56);
                                    sub_1409a4960(((struct s_14013b5a0_40 *)(local_178)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
                                    if (*(uint32_u *)local_178 != 41) {
                                        v57 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(local_178)), local_198);
                                    } else {
                                        v58 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                        if (v58 == NULL) {
                                            v57 = 0x3f800000;
                                        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v58->f0x20_64)), ((struct s_14002cd70_0 *)(v58->f0x38_64))) == 0) {
                                            v57 = 0x3f800000;
                                        } else {
                                            v59 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                            v60 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v59->f0x20_64)), ((struct s_14002cd70_0 *)(v59->f0x38_64)));
                                            v57 = (uint32_t)VCALL(v60, 6)(v60);
                                        }
                                    }
                                    *(uint32_u *)&local_148[32] = 0;
                                    *(uint32_u *)local_e8 = 0xfffcffff;
                                    *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                    v61 = (void *)local_1a0;
                                    v62 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                    *(ptr_u *)&local_148[40] = v62;
                                    *(uint128_t *)&local_148[16] = *(uint128_t *)v61;
                                    *(uint128_t *)local_148 = *(uint128_t *)v61;
                                    v63 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, *(uint128_u *)v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = rsqrtps(v66);
                                    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66)) >> 96);
                                    *(uint32_u *)&local_e8[8] = v57;
                                    *(uint128_t *)&local_148[64] = *(uint128_t *)v56;
                                    *(uint128_t *)&local_148[80] = *(uint128_t *)v55;
                                    *(uint32_u *)&local_e8[12] = 1;
                                    *(uint8_t *)&local_e8[16] = 0;
                                    local_a8 = *(uint128_t *)v61;
                                    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v62)), &local_a8);
                                    VCALL(v31, 5)(v31, local_148, a5);
                                    ((struct class_1466818f0 *)(a1))->sub_140c669c0(a3, v31, v40);
                                    goto L_b101;
                                }
                            L_b94:
                                v68 = (void *)local_1a0;
                                v69 = *(uint128_t *)(((char *)((void *)v31)) + 16);
                                v70 = *(uint128_t *)v68;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, v69)) & 7) == 0) {
                                    v71 = v69;
                                    v72 = 0;
                                } else {
                                    v73 = v_fsub32x4(v70, v69);
                                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                    v77 = rsqrtps(v76);
                                    v78 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
                                    v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v78, v76);
                                    v80 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v31->f0x1ec_32 + 1.0f);
                                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                                    v82 = rcpps(v81);
                                    v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v_fmul32x4(v_fmul32x4(v78, v73), v79), v69);
                                    v72 = v79;
                                }
                                v83 = v_fsub32x4(v71, v69);
                                *(uint32_u *)&local_148[32] = 0;
                                *(uint32_u *)local_e8 = 0xfffcffff;
                                *(uint32_u *)&local_e8[12] = 0;
                                *(uint8_t *)&local_e8[16] = 1;
                                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                *(uint128_t *)local_148 = v71;
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                *(uint128_t *)&local_148[16] = *(uint128_t *)v68;
                                v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
                                v87 = as_f32(rsqrtss(as_u32(v86)));
                                *(float_u *)&local_e8[4] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v86) & as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86) & 0x7fffffff) * a1->f0x38_f32;
                                *(uint32_u *)&local_e8[8] = v31->f0x1f0_32;
                                *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a3)) + 48);
                                *(uint128_t *)&local_148[80] = *(uint128_t *)(((char *)((void *)a3)) + 64);
                                v88 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                *(ptr_u *)&local_148[40] = v88;
                                local_98 = *(uint128_t *)v68;
                                sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v88)), &local_98);
                                v89 = a5;
                                *(uint32_u *)&local_e8[12] = v31->f0x1ec_32 + 1;
                                *(uint8_t *)&local_e8[16] = 0;
                                *(uint32_u *)&local_148[32] = v72;
                                VCALL(v31, 5)(v31, local_148, v89);
                                v90 = v31->f0x1fc_8;
                                if (v90 == -1) {
                                    v91 = ((uint64_t)v90 & 0xffffffffffffff00) | 255;
                                    ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v91);
                                } else {
                                    v92 = (uint8_t)((struct class_1466818f0 *)(a1))->sub_140c66ac0(a3);
                                    if (((v92 != -1) & (v92 < 8)) != 0) {
                                        v31->f0x1fc_8 = v90;
                                        *(uint8_t *)(((char *)(v40)) + v90) = 1;
                                        v93 = (int64_t)v90;
                                        ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v93);
                                    } else {
                                        v94 = ((uint64_t)v90 & 0xffffffffffffff00) | v31->f0x1fc_8;
                                        ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v94);
                                    }
                                }
                            L_b101:
                                if (a3->f0x8_64 == 0) {
                                    return;
                                }
                                v95 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if (v95 == NULL) {
                                    return;
                                }
                                v96 = (uint32_t)sub_144e66270(v95->f0xa8_32);
                                if (v96 == 0 || v96 == 0xe38fcf16) {
                                    v97 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
                                    if (v97 == 0xe38fcf16 || v97 == 0) {
                                        return;
                                    }
                                }
                                v98 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v98->f0xe4_8 - 9) <= 1) {
                                    v99 = (__clobbered_r9 & 0xffffffffffffff00) | v31->f0x1fc_8;
                                    sub_144845220(((void *)(local_1a8 + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v98->f0x8_32, v99);
                                }
                                return;
                            continue_1408d9769:
                                v100 = (v22 - 1) & v22;
                                v22 = v100;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                            return;
                        }
                        v6 = v18 + 1;
                    }
                continue_1408d96ed:
                    v101 = (v14 - 1) & v14;
                    v14 = v101;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b17:
    if (a2->f0x4_32 == v4 * 1392 / 100) {
        return;
    }
    *(uint32_u *)local_148 = v3;
    sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_178)), local_148);
    v102 = *(uint32_u *)&local_178[12];
    if (*(uint8_t *)&local_178[16] == 0) {
        v103 = v102 >> 4;
        v104 = v102 & 0xf;
        v105 = *(ptr_u *)local_178;
    } else {
        v105 = *(ptr_u *)local_178;
        v106 = v102 & 0xf;
        v103 = v102 >> 4;
        v107 = (v106 << 4) + (v103 * 272 + (uint64_t)v105);
        *(uint32_u *)(v107 + 16) = v3;
        *(uint8_t *)(v107 + 28) = 255;
        *(uint64_u *)(v107 + 20) = 0;
        v104 = v106;
    }
    *(uint32_u *)local_148 = v3;
    sub_144846210(a2, ((struct s_1400155c0_1 *)(local_198)), local_148);
    if (*(uint8_t *)&local_198[16] != 1) {
        return;
    }
    v108 = *(uint32_u *)&local_198[12];
    v109 = (uint64_t)(v108 & 0xf) * 5008 + ((uint64_t)(v108 >> 4) * 0x13910 + *(uint64_u *)local_198);
    *(uint32_u *)(v109 + 16) = v3;
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 32)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 656)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 1280)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 1904)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 2528)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 3152)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 3776)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v109 + 4400)))->ctor();
    v110 = ((char *)((void *)a3)) + 64;
    v111 = *(uint32_u *)&local_198[12];
    v112 = ((char *)((void *)a3)) + 48;
    v113 = (uint64_t)(v111 >> 4) * 0x13910 + *(uint64_u *)local_198;
    local_158 = v_fsub32x4(*(uint128_t *)v110, *(uint128_u *)v112);
    v114 = (uint64_t)(v111 & 0xf) * 5008 + v113;
    v115 = (void *)(v114 + 32);
    sub_1409a4960(((struct s_14013b5a0_40 *)(&local_c0)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
    if (local_c0 != 41) {
        v116 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(&local_c0)), &local_158);
    } else {
        v117 = (struct s_1408d9630_33 *)a3->f0x8_64;
        if (v117 == NULL) {
            v116 = 0x3f800000;
        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v117->f0x20_64)), ((struct s_14002cd70_0 *)(v117->f0x38_64))) == 0) {
            v116 = 0x3f800000;
        } else {
            v118 = (struct s_1408d9630_33 *)a3->f0x8_64;
            v119 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v118->f0x20_64)), ((struct s_14002cd70_0 *)(v118->f0x38_64)));
            v116 = (uint32_t)VCALL(v119, 6)(v119);
        }
    }
    *(uint32_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_148[88] = 0xff7fffffff7fffff;
    *(uint32_u *)local_e8 = 0xfffcffff;
    *(uint64_u *)&local_148[48] = a3->f0x0_64;
    v120 = (void *)local_1a0;
    v121 = (struct s_1408d9630_33 *)a3->f0x8_64;
    *(ptr_u *)&local_148[40] = v121;
    *(uint128_t *)&local_148[16] = *(uint128_t *)v120;
    *(uint128_t *)local_148 = *(uint128_t *)v120;
    v122 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v110, *(uint128_u *)v112), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rsqrtps(v125);
    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v125)) >> 96);
    *(uint32_u *)&local_e8[8] = v116;
    *(uint32_u *)&local_e8[12] = 1;
    *(uint8_t *)&local_e8[16] = 0;
    local_88 = *(uint128_t *)v120;
    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v121)), &local_88);
    v127 = a5;
    *(uint128_t *)&local_148[64] = *(uint128_t *)v112;
    *(uint128_t *)&local_148[80] = *(uint128_t *)v110;
    VCALL(v115, 5)(v115, local_148, v127);
    ((struct class_1466818f0 *)(a1))->sub_140c669c0(a3, ((struct s_1408d9630_35 *)(v115)), ((char *)(v105)) + v103 * 272 + (v104 << 4) + 20);
    if (a3->f0x8_64 == 0) {
        return;
    }
    v128 = (struct s_1408d9630_32 *)a3->f0x0_64;
    if (v128 == NULL) {
        return;
    }
    v129 = (uint32_t)sub_144e66270(v128->f0xa8_32);
    if (v129 == 0 || v129 == 0xe38fcf16) {
        v130 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
        if (v130 == 0xe38fcf16 || v130 == 0) {
            return;
        }
    }
    v98 = (struct s_1408d9630_32 *)a3->f0x0_64;
    if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v98->f0xe4_8 - 9) <= 1) {
        v99 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v114 + 540);
        sub_144845220(((void *)(local_1a8 + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v98->f0x8_32, v99);
    }
    return;
}

void sub_1408da310(struct class_146681d20 *a1, struct s_1408da310_1 *a2, struct s_1408da310_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v11, *v17, *v19, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v49, *v54, *v69, *v71, *v75, *v76, *v83, *v111, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136,
        *v137, *v141, *v146, *v147;
    uint128_t v2, v7, v8, v12, v20, v53, v56, v58, v60, v62, v64, v66, v68, v78, v79, v80, v81, v82, v84,
        v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v149, v150, v151,
        v152, v153;
    uint64_t v3, v26, v44, v47, v51, v70, v104, v112, v115, v119, v139, v140, v143;
    uint32_t v4, v6, v9, v10, v13, v14, v15, v16, v18, v21, v22, v23, v25, v43, v46, v48, v50, v72, v87,
        v106, v108, v109, v110, v113, v114, v118, v138, v142, v155, v156;
    struct class_146681d20 *v24;
    struct s_1408da310_35 *v45;
    struct s_1408da310_32 *v52, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v154, *v157;
    struct s_1408da310_33 *v73, *v74, *v77, *v103, *v144, *v145, *v148;
    float v101, v102;
    int8_t v105, v107;
    uint8_t v116, v117;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[17];
    uint8_t local_180[40];
    uint128_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[17];
    uint32_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a3)) + 32;
    v2 = *(uint128_t *)v1;
    local_1a0 = (uint64_t)v1;
    local_78 = v2;
    v3 = sub_140c672e0(((struct s_1408d92f0_32 *)(a3->f0x0_64)), &local_78);
    v4 = a2->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = (uint32_t)v3 >> 7;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 0x13910;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 5008) != (uint32_t)v3) goto continue_1408da3cb;
                    if ((v15 | (v10 << 4)) == -1) goto break_b17;
                    v16 = a1->f0x8_32;
                    if (v16 == 0) {
                        return;
                    }
                    v17 = (void *)a1->f0x10_64;
                    for (;;) {
                        v18 = v6 & (v16 - 1);
                        v19 = ((char *)(v17)) + (uint64_t)v18 * 272;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v8));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v19)) + 16 + (v23 << 4)) != (uint32_t)v3) goto continue_1408da448;
                                if ((v23 | (v18 << 4)) == -1) {
                                    return;
                                }
                                *(uint32_u *)local_180 = v3;
                                sub_144844a50(a2, ((struct s_1400155c0_1 *)(local_148)), local_180);
                                if (*(uint8_t *)&local_148[16] != 1) {
                                    v24 = a1;
                                } else {
                                    v25 = *(uint32_u *)&local_148[12];
                                    local_1b0 = (uint64_t)a3;
                                    v26 = (uint64_t)(v25 & 0xf) * 5008 + ((uint64_t)(v25 >> 4) * 0x13910 + *(uint64_u *)local_148);
                                    v27 = (void *)(v26 + 32);
                                    *(uint32_u *)(v26 + 16) = v3;
                                    class_146681970__ctor_3((struct class_146681970 *)v27);
                                    *(ptr_u *)v27 = (void *)&g_146681da0;
                                    v28 = (void *)(v26 + 566);
                                    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 560)), 0);
                                    *(uint64_u *)(v26 + 568) = 0;
                                    local_1a8 = (uint64_t)a1;
                                    *(uint64_u *)(v26 + 576) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 584) = 0;
                                    *(uint64_u *)(v26 + 592) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 600)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 616)));
                                    *(uint64_u *)(v26 + 632) = 0;
                                    *(uint8_t *)(v26 + 640) = 0;
                                    *(uint32_u *)(v26 + 504) = 1;
                                    v29 = (void *)(v26 + 656);
                                    class_146681970__ctor_3((struct class_146681970 *)v29);
                                    *(ptr_u *)v29 = (void *)&g_146681da0;
                                    v30 = (void *)(v26 + 1190);
                                    *(uint8_t *)v30 = *(uint8_t *)v30 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 1184)), 0);
                                    *(uint64_u *)(v26 + 1192) = 0;
                                    *(uint64_u *)(v26 + 1200) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 1208) = 0;
                                    *(uint64_u *)(v26 + 1216) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 1224)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 1240)));
                                    *(uint64_u *)(v26 + 1256) = 0;
                                    *(uint8_t *)(v26 + 1264) = 0;
                                    *(uint32_u *)(v26 + 1128) = 1;
                                    v31 = (void *)(v26 + 1280);
                                    class_146681970__ctor_3((struct class_146681970 *)v31);
                                    *(ptr_u *)v31 = (void *)&g_146681da0;
                                    v32 = (void *)(v26 + 1814);
                                    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 1808)), 0);
                                    *(uint64_u *)(v26 + 1816) = 0;
                                    *(uint64_u *)(v26 + 1824) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 1832) = 0;
                                    *(uint64_u *)(v26 + 1840) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 1848)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 1864)));
                                    *(uint64_u *)(v26 + 1880) = 0;
                                    *(uint8_t *)(v26 + 1888) = 0;
                                    *(uint32_u *)(v26 + 1752) = 1;
                                    v33 = (void *)(v26 + 1904);
                                    class_146681970__ctor_3((struct class_146681970 *)v33);
                                    *(ptr_u *)v33 = (void *)&g_146681da0;
                                    v34 = (void *)(v26 + 2438);
                                    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 2432)), 0);
                                    *(uint64_u *)(v26 + 2440) = 0;
                                    *(uint64_u *)(v26 + 2448) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 2456) = 0;
                                    *(uint64_u *)(v26 + 2464) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 2472)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 2488)));
                                    *(uint64_u *)(v26 + 2504) = 0;
                                    *(uint8_t *)(v26 + 2512) = 0;
                                    *(uint32_u *)(v26 + 2376) = 1;
                                    v35 = (void *)(v26 + 2528);
                                    class_146681970__ctor_3((struct class_146681970 *)v35);
                                    *(ptr_u *)v35 = (void *)&g_146681da0;
                                    v36 = (void *)(v26 + 3062);
                                    *(uint8_t *)v36 = *(uint8_t *)v36 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 3056)), 0);
                                    *(uint64_u *)(v26 + 3064) = 0;
                                    *(uint64_u *)(v26 + 3072) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 3080) = 0;
                                    *(uint64_u *)(v26 + 3088) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 3096)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 3112)));
                                    *(uint64_u *)(v26 + 3128) = 0;
                                    *(uint8_t *)(v26 + 3136) = 0;
                                    *(uint32_u *)(v26 + 3000) = 1;
                                    v37 = (void *)(v26 + 3152);
                                    class_146681970__ctor_3((struct class_146681970 *)v37);
                                    *(ptr_u *)v37 = (void *)&g_146681da0;
                                    v38 = (void *)(v26 + 3686);
                                    *(uint8_t *)v38 = *(uint8_t *)v38 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 3680)), 0);
                                    *(uint64_u *)(v26 + 3688) = 0;
                                    *(uint64_u *)(v26 + 3696) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 3704) = 0;
                                    *(uint64_u *)(v26 + 3712) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 3720)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 3736)));
                                    *(uint64_u *)(v26 + 3752) = 0;
                                    *(uint8_t *)(v26 + 3760) = 0;
                                    *(uint32_u *)(v26 + 3624) = 1;
                                    v39 = (void *)(v26 + 3776);
                                    class_146681970__ctor_3((struct class_146681970 *)v39);
                                    *(ptr_u *)v39 = (void *)&g_146681da0;
                                    v40 = (void *)(v26 + 4310);
                                    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 4304)), 0);
                                    *(uint64_u *)(v26 + 4312) = 0;
                                    *(uint64_u *)(v26 + 4320) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 4328) = 0;
                                    *(uint64_u *)(v26 + 4336) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 4344)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 4360)));
                                    *(uint64_u *)(v26 + 4376) = 0;
                                    *(uint8_t *)(v26 + 4384) = 0;
                                    *(uint32_u *)(v26 + 4248) = 1;
                                    v41 = (void *)(v26 + 4400);
                                    class_146681970__ctor_3((struct class_146681970 *)v41);
                                    *(ptr_u *)v41 = (void *)&g_146681da0;
                                    v42 = (void *)(v26 + 4934);
                                    *(uint8_t *)v42 = *(uint8_t *)v42 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v26 + 4928)), 0);
                                    v24 = (struct class_146681d20 *)local_1a8;
                                    *(uint64_u *)(v26 + 4936) = 0;
                                    *(uint64_u *)(v26 + 4944) = 0xffffffff00000000;
                                    *(uint32_u *)(v26 + 4952) = 0;
                                    *(uint64_u *)(v26 + 4960) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 4968)));
                                    a3 = (struct s_1408da310_2 *)local_1b0;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v26 + 4984)));
                                    *(uint64_u *)(v26 + 5000) = 0;
                                    *(uint8_t *)(v26 + 5008) = 0;
                                    *(uint32_u *)(v26 + 4872) = 1;
                                }
                                v43 = *(uint32_u *)&local_148[12];
                                *(uint32_u *)local_180 = v3;
                                v44 = (uint64_t)(v43 & 0xf) * 5008 + ((uint64_t)(v43 >> 4) * 0x13910 + *(uint64_u *)local_148);
                                v45 = (struct s_1408da310_35 *)(v44 + 32);
                                sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_148)), local_180);
                                v46 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v47 = v46 >> 4;
                                    v48 = v46 & 0xf;
                                    v49 = *(ptr_u *)local_148;
                                } else {
                                    v49 = *(ptr_u *)local_148;
                                    v50 = v46 & 0xf;
                                    v47 = v46 >> 4;
                                    v51 = (v50 << 4) + (v47 * 272 + (uint64_t)v49);
                                    *(uint32_u *)(v51 + 16) = v3;
                                    *(uint8_t *)(v51 + 28) = 255;
                                    *(uint64_u *)(v51 + 20) = 0;
                                    v48 = v50;
                                }
                                if (*(uint32_u *)(v44 + 524) == 0) {
                                    return;
                                }
                                v52 = (struct s_1408da310_32 *)a3->f0x0_64;
                                if (v52 == NULL) {
                                    v53 = 0xbf800000;
                                } else {
                                    v53 = v52->f0xdc_32;
                                }
                                v54 = ((char *)(v49)) + v47 * 272 + (v48 << 4) + 20;
                                if ((uint8_t)v24->vt->vf6(v24, a3, v45, v53)   == 0) {
                                    v45 = (struct s_1408da310_35 *)(v44 + 656);
                                    if (*(uint32_u *)(v44 + 1148) != 0) {
                                        v55 = (struct s_1408da310_32 *)a3->f0x0_64;
                                        if (v55 == NULL) {
                                            v56 = 0xbf800000;
                                        } else {
                                            v56 = v55->f0xdc_32;
                                        }
                                        if ((uint8_t)v24->vt->vf6(v24, a3, v45, v56)   != 0) goto L_b94;
                                        v45 = (struct s_1408da310_35 *)(v44 + 1280);
                                        if (*(uint32_u *)(v44 + 1772) != 0) {
                                            v57 = (struct s_1408da310_32 *)a3->f0x0_64;
                                            if (v57 == NULL) {
                                                v58 = 0xbf800000;
                                            } else {
                                                v58 = v57->f0xdc_32;
                                            }
                                            if ((uint8_t)v24->vt->vf6(v24, a3, v45, v58)   != 0) goto L_b94;
                                            v45 = (struct s_1408da310_35 *)(v44 + 1904);
                                            if (*(uint32_u *)(v44 + 2396) != 0) {
                                                v59 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                if (v59 == NULL) {
                                                    v60 = 0xbf800000;
                                                } else {
                                                    v60 = v59->f0xdc_32;
                                                }
                                                if ((uint8_t)v24->vt->vf6(v24, a3, v45, v60)   != 0) goto L_b94;
                                                v45 = (struct s_1408da310_35 *)(v44 + 2528);
                                                if (*(uint32_u *)(v44 + 3020) != 0) {
                                                    v61 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                    if (v61 == NULL) {
                                                        v62 = 0xbf800000;
                                                    } else {
                                                        v62 = v61->f0xdc_32;
                                                    }
                                                    if ((uint8_t)v24->vt->vf6(v24, a3, v45, v62)   != 0) goto L_b94;
                                                    v45 = (struct s_1408da310_35 *)(v44 + 3152);
                                                    if (*(uint32_u *)(v44 + 3644) != 0) {
                                                        v63 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                        if (v63 == NULL) {
                                                            v64 = 0xbf800000;
                                                        } else {
                                                            v64 = v63->f0xdc_32;
                                                        }
                                                        if ((uint8_t)v24->vt->vf6(v24, a3, v45, v64)   != 0) goto L_b94;
                                                        v45 = (struct s_1408da310_35 *)(v44 + 3776);
                                                        if (*(uint32_u *)(v44 + 4268) != 0) {
                                                            v65 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                            if (v65 == NULL) {
                                                                v66 = 0xbf800000;
                                                            } else {
                                                                v66 = v65->f0xdc_32;
                                                            }
                                                            if ((uint8_t)v24->vt->vf6(v24, a3, v45, v66)   != 0) goto L_b94;
                                                            v45 = (struct s_1408da310_35 *)(v44 + 4400);
                                                            if (*(uint32_u *)(v44 + 4892) != 0) {
                                                                v67 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                                if (v67 == NULL) {
                                                                    v68 = 0xbf800000;
                                                                } else {
                                                                    v68 = v67->f0xdc_32;
                                                                }
                                                                if ((uint8_t)v24->vt->vf6(v24, a3, v45, v68)   != 0) goto L_b94;
                                                                return;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v69 = ((char *)((void *)a3)) + 64;
                                    v70 = a5;
                                    v71 = ((char *)((void *)a3)) + 48;
                                    *(uint128_t *)local_198 = v_fsub32x4(*(uint128_t *)v69, *(uint128_u *)v71);
                                    sub_1409a4960(((struct s_14013b5a0_40 *)(local_180)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
                                    if (*(uint32_u *)local_180 != 41) {
                                        v72 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(local_180)), local_198);
                                    } else {
                                        v73 = (struct s_1408da310_33 *)a3->f0x8_64;
                                        if (v73 == NULL) {
                                            v72 = 0x3f800000;
                                        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v73->f0x20_64)), ((struct s_14002cd70_0 *)(v73->f0x38_64))) == 0) {
                                            v72 = 0x3f800000;
                                        } else {
                                            v74 = (struct s_1408da310_33 *)a3->f0x8_64;
                                            v75 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v74->f0x20_64)), ((struct s_14002cd70_0 *)(v74->f0x38_64)));
                                            v72 = (uint32_t)VCALL(v75, 6)(v75);
                                        }
                                    }
                                    *(uint32_u *)&local_148[32] = 0;
                                    *(uint32_u *)local_e8 = 0xfffcffff;
                                    *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                    v76 = (void *)local_1a0;
                                    v77 = (struct s_1408da310_33 *)a3->f0x8_64;
                                    *(ptr_u *)&local_148[40] = v77;
                                    *(uint128_t *)&local_148[16] = *(uint128_t *)v76;
                                    *(uint128_t *)local_148 = *(uint128_t *)v76;
                                    v78 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v69, *(uint128_u *)v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = rsqrtps(v81);
                                    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81)) >> 96);
                                    *(uint32_u *)&local_e8[8] = v72;
                                    *(uint128_t *)&local_148[64] = *(uint128_t *)v71;
                                    *(uint128_t *)&local_148[80] = *(uint128_t *)v69;
                                    *(uint32_u *)&local_e8[12] = 1;
                                    *(uint8_t *)&local_e8[16] = 1;
                                    local_a8 = *(uint128_t *)v76;
                                    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v77)), &local_a8);
                                    VCALL(v45, 5)(v45, local_148, v70);
                                    ((struct class_1466818f0 *)(v24))->sub_140c669c0(a3, v45, v54);
                                    return;
                                }
                            L_b94:
                                v83 = (void *)local_1a0;
                                v84 = *(uint128_t *)(((char *)((void *)v45)) + 16);
                                v85 = *(uint128_t *)v83;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, v84)) & 7) == 0) {
                                    v86 = v84;
                                    v87 = 0;
                                } else {
                                    v88 = v_fsub32x4(v85, v84);
                                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                    v92 = rsqrtps(v91);
                                    v93 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92);
                                    v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v93, v91);
                                    v95 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v45->f0x1ec_32 + 1.0f);
                                    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                                    v97 = rcpps(v96);
                                    v86 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fmul32x4(v_fmul32x4(v93, v88), v94), v84);
                                    v87 = v94;
                                }
                                v98 = v_fsub32x4(v86, v84);
                                *(uint32_u *)&local_148[32] = 0;
                                *(uint32_u *)local_e8 = 0xfffcffff;
                                *(uint32_u *)&local_e8[12] = 0;
                                *(uint8_t *)&local_e8[16] = 1;
                                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                                *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                *(uint128_t *)local_148 = v86;
                                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                *(uint128_t *)&local_148[16] = *(uint128_t *)v83;
                                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                                v102 = as_f32(rsqrtss(as_u32(v101)));
                                *(float_u *)&local_e8[4] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101) & 0x7fffffff) * v24->f0x38_f32;
                                *(uint32_u *)&local_e8[8] = v45->f0x1f0_32;
                                *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a3)) + 48);
                                *(uint128_t *)&local_148[80] = *(uint128_t *)(((char *)((void *)a3)) + 64);
                                v103 = (struct s_1408da310_33 *)a3->f0x8_64;
                                *(ptr_u *)&local_148[40] = v103;
                                local_98 = *(uint128_t *)v83;
                                sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v103)), &local_98);
                                v104 = a5;
                                *(uint32_u *)&local_e8[12] = v45->f0x1ec_32 + 1;
                                *(uint8_t *)&local_e8[16] = 1;
                                *(uint32_u *)&local_148[32] = v87;
                                VCALL(v45, 5)(v45, local_148, v104);
                                v105 = v45->f0x1fc_8;
                                if (v105 == -1) {
                                    v106 = ((uint64_t)v105 & 0xffffffffffffff00) | 255;
                                } else {
                                    v107 = (uint8_t)((struct class_1466818f0 *)(v24))->sub_140c66ac0(a3);
                                    if (((v107 != -1) & (v107 < 8)) != 0) {
                                        v45->f0x1fc_8 = v105;
                                        *(uint8_t *)(((char *)(v54)) + v105) = 1;
                                        v106 = (int64_t)v105;
                                    } else {
                                        v106 = ((uint64_t)v105 & 0xffffffffffffff00) | v45->f0x1fc_8;
                                    }
                                }
                                ((struct class_1466818f0 *)(v24))->sub_140c66e10(a3, v106);
                                return;
                            continue_1408da448:
                                v108 = (v22 - 1) & v22;
                                v22 = v108;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                            return;
                        }
                        v6 = v18 + 1;
                    }
                continue_1408da3cb:
                    v109 = (v14 - 1) & v14;
                    v14 = v109;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b17:
    if (a2->f0x4_32 == v4 * 1392 / 100) {
        return;
    }
    *(ptr_u *)&local_180[32] = a4;
    local_1a8 = (uint64_t)a1;
    *(uint32_u *)local_148 = v3;
    sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_180)), local_148);
    v110 = *(uint32_u *)&local_180[12];
    if (*(uint8_t *)&local_180[16] == 0) {
        v111 = *(ptr_u *)local_180;
        v112 = v110 >> 4;
        v113 = v110 & 0xf;
    } else {
        v111 = *(ptr_u *)local_180;
        v114 = v110 & 0xf;
        v112 = v110 >> 4;
        v115 = (v114 << 4) + (v112 * 272 + (uint64_t)v111);
        *(uint32_u *)(v115 + 16) = v3;
        *(uint8_t *)(v115 + 28) = 255;
        *(uint64_u *)(v115 + 20) = 0;
        v113 = v114;
    }
    *(uint32_u *)local_148 = v3;
    sub_144844a50(a2, ((struct s_1400155c0_1 *)(local_198)), local_148);
    v116 = *(uint8_t *)&local_198[16];
    if (v116 != 1) {
        v117 = v116;
    } else {
        v118 = *(uint32_u *)&local_198[12];
        v119 = (uint64_t)(v118 & 0xf) * 5008 + ((uint64_t)(v118 >> 4) * 0x13910 + *(uint64_u *)local_198);
        v120 = (void *)(v119 + 32);
        *(uint32_u *)(v119 + 16) = v3;
        class_146681970__ctor_3((struct class_146681970 *)v120);
        *(ptr_u *)v120 = (void *)&g_146681da0;
        v121 = (void *)(v119 + 566);
        *(uint8_t *)v121 = *(uint8_t *)v121 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 560)), 0);
        *(uint64_u *)(v119 + 568) = 0;
        *(ptr_u *)&local_180[24] = v111;
        *(uint64_u *)(v119 + 576) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 584) = 0;
        *(uint64_u *)(v119 + 592) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 600)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 616)));
        *(uint64_u *)(v119 + 632) = 0;
        *(uint8_t *)(v119 + 640) = 0;
        local_1b0 = (uint64_t)a3;
        *(uint32_u *)(v119 + 504) = 1;
        v122 = (void *)(v119 + 656);
        class_146681970__ctor_3((struct class_146681970 *)v122);
        *(ptr_u *)v122 = (void *)&g_146681da0;
        v123 = (void *)(v119 + 1190);
        *(uint8_t *)v123 = *(uint8_t *)v123 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 1184)), 0);
        *(uint64_u *)(v119 + 1192) = 0;
        *(uint64_u *)(v119 + 1200) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 1208) = 0;
        *(uint64_u *)(v119 + 1216) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 1224)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 1240)));
        *(uint64_u *)(v119 + 1256) = 0;
        *(uint8_t *)(v119 + 1264) = 0;
        *(uint32_u *)(v119 + 1128) = 1;
        v124 = (void *)(v119 + 1280);
        class_146681970__ctor_3((struct class_146681970 *)v124);
        *(ptr_u *)v124 = (void *)&g_146681da0;
        v125 = (void *)(v119 + 1814);
        *(uint8_t *)v125 = *(uint8_t *)v125 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 1808)), 0);
        *(uint64_u *)(v119 + 1816) = 0;
        *(uint64_u *)(v119 + 1824) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 1832) = 0;
        *(uint64_u *)(v119 + 1840) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 1848)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 1864)));
        *(uint64_u *)(v119 + 1880) = 0;
        *(uint8_t *)(v119 + 1888) = 0;
        *(uint32_u *)(v119 + 1752) = 1;
        v126 = (void *)(v119 + 1904);
        class_146681970__ctor_3((struct class_146681970 *)v126);
        *(ptr_u *)v126 = (void *)&g_146681da0;
        v127 = (void *)(v119 + 2438);
        *(uint8_t *)v127 = *(uint8_t *)v127 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 2432)), 0);
        *(uint64_u *)(v119 + 2440) = 0;
        *(uint64_u *)(v119 + 2448) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 2456) = 0;
        *(uint64_u *)(v119 + 2464) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 2472)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 2488)));
        *(uint64_u *)(v119 + 2504) = 0;
        *(uint8_t *)(v119 + 2512) = 0;
        *(uint32_u *)(v119 + 2376) = 1;
        v128 = (void *)(v119 + 2528);
        class_146681970__ctor_3((struct class_146681970 *)v128);
        *(ptr_u *)v128 = (void *)&g_146681da0;
        v129 = (void *)(v119 + 3062);
        *(uint8_t *)v129 = *(uint8_t *)v129 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 3056)), 0);
        *(uint64_u *)(v119 + 3064) = 0;
        *(uint64_u *)(v119 + 3072) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 3080) = 0;
        *(uint64_u *)(v119 + 3088) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 3096)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 3112)));
        *(uint64_u *)(v119 + 3128) = 0;
        *(uint8_t *)(v119 + 3136) = 0;
        *(uint32_u *)(v119 + 3000) = 1;
        v130 = (void *)(v119 + 3152);
        class_146681970__ctor_3((struct class_146681970 *)v130);
        *(ptr_u *)v130 = (void *)&g_146681da0;
        v131 = (void *)(v119 + 3686);
        *(uint8_t *)v131 = *(uint8_t *)v131 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 3680)), 0);
        *(uint64_u *)(v119 + 3688) = 0;
        *(uint64_u *)(v119 + 3696) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 3704) = 0;
        *(uint64_u *)(v119 + 3712) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 3720)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 3736)));
        *(uint64_u *)(v119 + 3752) = 0;
        *(uint8_t *)(v119 + 3760) = 0;
        *(uint32_u *)(v119 + 3624) = 1;
        v132 = (void *)(v119 + 3776);
        class_146681970__ctor_3((struct class_146681970 *)v132);
        *(ptr_u *)v132 = (void *)&g_146681da0;
        v133 = (void *)(v119 + 4310);
        *(uint8_t *)v133 = *(uint8_t *)v133 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 4304)), 0);
        *(uint64_u *)(v119 + 4312) = 0;
        *(uint64_u *)(v119 + 4320) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 4328) = 0;
        *(uint64_u *)(v119 + 4336) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 4344)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 4360)));
        *(uint64_u *)(v119 + 4376) = 0;
        *(uint8_t *)(v119 + 4384) = 0;
        *(uint32_u *)(v119 + 4248) = 1;
        v134 = (void *)(v119 + 4400);
        class_146681970__ctor_3((struct class_146681970 *)v134);
        *(ptr_u *)v134 = (void *)&g_146681da0;
        v135 = (void *)(v119 + 4934);
        *(uint8_t *)v135 = *(uint8_t *)v135 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v119 + 4928)), 0);
        v111 = *(ptr_u *)&local_180[24];
        *(uint64_u *)(v119 + 4936) = 0;
        *(uint64_u *)(v119 + 4944) = 0xffffffff00000000;
        *(uint32_u *)(v119 + 4952) = 0;
        *(uint64_u *)(v119 + 4960) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 4968)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v119 + 4984)));
        *(uint64_u *)(v119 + 5000) = 0;
        *(uint8_t *)(v119 + 5008) = 0;
        a3 = (struct s_1408da310_2 *)local_1b0;
        *(uint32_u *)(v119 + 4872) = 1;
        v117 = *(uint8_t *)&local_198[16];
    }
    if ((v117 & 1) == 0) {
        return;
    }
    v136 = ((char *)((void *)a3)) + 64;
    v137 = ((char *)((void *)a3)) + 48;
    v138 = *(uint32_u *)&local_198[12];
    v139 = (uint64_t)(v138 >> 4) * 0x13910 + *(uint64_u *)local_198;
    local_158 = v_fsub32x4(*(uint128_t *)v136, *(uint128_u *)v137);
    v140 = (uint64_t)(v138 & 0xf) * 5008 + v139;
    v141 = (void *)(v140 + 32);
    sub_1409a4960(((struct s_14013b5a0_40 *)(&local_c0)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
    if (local_c0 != 41) {
        v142 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(&local_c0)), &local_158);
        v143 = a5;
    } else {
        v144 = (struct s_1408da310_33 *)a3->f0x8_64;
        v143 = a5;
        if (v144 == NULL) {
            v142 = 0x3f800000;
        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v144->f0x20_64)), ((struct s_14002cd70_0 *)(v144->f0x38_64))) == 0) {
            v142 = 0x3f800000;
        } else {
            v145 = (struct s_1408da310_33 *)a3->f0x8_64;
            v146 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v145->f0x20_64)), ((struct s_14002cd70_0 *)(v145->f0x38_64)));
            v142 = (uint32_t)VCALL(v146, 6)(v146);
        }
    }
    *(uint32_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_148[88] = 0xff7fffffff7fffff;
    *(uint32_u *)local_e8 = 0xfffcffff;
    *(uint64_u *)&local_148[48] = a3->f0x0_64;
    v147 = (void *)local_1a0;
    v148 = (struct s_1408da310_33 *)a3->f0x8_64;
    *(ptr_u *)&local_148[40] = v148;
    *(uint128_t *)&local_148[16] = *(uint128_t *)v147;
    *(uint128_t *)local_148 = *(uint128_t *)v147;
    v149 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v136, *(uint128_u *)v137), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
    v153 = rsqrtps(v152);
    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v152) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v152)) >> 96);
    *(uint32_u *)&local_e8[8] = v142;
    *(uint32_u *)&local_e8[12] = 1;
    *(uint8_t *)&local_e8[16] = 1;
    local_88 = *(uint128_t *)v147;
    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v148)), &local_88);
    *(uint128_t *)&local_148[64] = *(uint128_t *)v137;
    *(uint128_t *)&local_148[80] = *(uint128_t *)v136;
    VCALL(v141, 5)(v141, local_148, v143);
    ((struct class_1466818f0 *)(local_1a8))->sub_140c669c0(a3, ((struct s_1408d9630_35 *)(v141)), ((char *)(v111)) + v112 * 272 + (v113 << 4) + 20);
    if (a3->f0x8_64 == 0) {
        return;
    }
    v154 = (struct s_1408da310_32 *)a3->f0x0_64;
    if (v154 == NULL) {
        return;
    }
    v155 = (uint32_t)sub_144e66270(v154->f0xa8_32);
    if (v155 == 0 || v155 == 0xe38fcf16) {
        v156 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
        if (v156 == 0xe38fcf16 || v156 == 0) {
            return;
        }
    }
    v157 = (struct s_1408da310_32 *)a3->f0x0_64;
    if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v157->f0xe4_8 - 9) <= 1) {
        sub_144845220(((void *)(*(uint64_u *)&local_180[32] + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v157->f0x8_32, *(uint8_t *)(v140 + 540));
    }
    return;
}
