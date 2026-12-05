#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e64d40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140039400.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140086070.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140165f30.h"
#include "unsorted/14016a100.h"
#include "unsorted/14018d860.h"
#include "unsorted/140194250.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e850.h"
#include "unsorted/140283720.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1408e0b50.h"
#include "unsorted/140a28b50.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140cd7670.h"
#include "unsorted/140d95330.h"
#include "unsorted/1412d6640.h"
#include "unsorted/1419ca130.h"
#include "unsorted/142e669e0.h"
#include "unsorted/14396d770.h"
#include "unsorted/14396d860.h"
#include "unsorted/14396dd40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144efce30.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145026220.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1453325c0.h"
#include "unsorted/14534fd20.h"
#include "unsorted/145362750.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/1455db8cc.h"

void sub_140e64d40(struct s_140e64d40_0 *a1)
{
    void *v1;
    struct s_140e64d40_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140e64d40_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            if ((uint8_t)sub_140e64da0(v1) != 0) {
                sub_140e65c20((void *)a1 + 240, v1);
            }
        }
    }
    sub_140e64e60((void *)a1 + 240, v1); return;
}

int8_t sub_140e64da0(struct class_1462e6510 *a1)
{
    float v1, v3, v4, v5;
    uint128_t v2;
    uint8_t local_58[8];
    uint128_t local_48;
    uint8_t local_38[32];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_58);
    class_1462e6510__vf70(a1, local_38);
    v1 = *(float_u *)local_58;
    v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = as_f32((uint32_t)v2 & 0x7fffffff);
    if (v3 + v1 > *(float_u *)&g_147c82288 && *(float_u *)&g_147c8228c > v1 - v3) {
        v4 = *(float_u *)&local_58[4];
        v5 = as_f32((uint32_t)(v_shuffle32x4(v2, v2, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v4 + v5 > *(float_u *)&g_147c82290) {
            return *(float_u *)&g_147c82294 > v4 - v5;
        }
    }
    return 0;
}

void sub_140e64e60(struct s_140e64e60_0 *a1, struct s_140e64e60_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v24, v39, v46, v54, v60, v69,
        v73, v75, v86, v100, v101, v102, v103, v104, v107, v108, v111, v112, v113, v114, v117, v120, v122,
        v127, v129, v133, v135, v139, v140;
    uint64_t v2, v21, v25, v33, v34, v35, v37, v38, v40, v41, v42, v45, v48, v51, v53, v55, v58, v61,
        v63, v70, v74, v76, v82, v83, v87, v90, v91, v98, v125, v134, v138, v141, v143, v144, v166;
    struct s_140e64e60_32 *v3;
    void *v9, *v13, *v32, *v36, *v52, *v56, *v57, *v59, *v62, *v64, *v72, *v81, *v84, *v88, *v92, *v97,
        *v105, *v109, *v128, *v132, *v137;
    uint128_t v10, v14, v66, v67, v94, v95, v106, v110, v124, v126, v131, v136, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165;
    struct s_140e64e60_34 *v19;
    struct s_142e6a960_0 *v22, *v116;
    struct s_140e64e60_54 *v23;
    struct s_140e64e60_35 *v26, *v130;
    struct s_140e64e60_39 *v27, *v47;
    struct s_140e64e60_41 *v28;
    int16_t v29, v30;
    uint16_t v31, v43, v44, v50, v79, v80, v85, v89, v123;
    struct s_140e64e60_43 *v49;
    v256_t v65, v68, v93, v96;
    struct s_140e64e60_40 *v71;
    struct s_140e64e60_49 *v77;
    struct s_140e64e60_47 *v78;
    struct s_140e64e60_51 *v99;
    struct s_140e64e60_53 *v115;
    float v118, v119;
    struct s_144e40a00_0 *v121;
    struct s_140e64e60_37 *v142;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[32];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;

    if (a2->f0x30_8 == 2) {
        v1 = a2->f0x9c_32;
        v2 = sub_144efce30(v1);
        v3 = (struct s_140e64e60_32 *)sub_144fe37f0(v1);
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            if (v4 != 0) {
                v5 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v8 = (v7 >> 16) ^ v7;
                v9 = (void *)v3->f0x38_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v9 + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140e64f7c;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_b14;
                            v19 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                            if (v19 == NULL) goto break_b14;
                            if ((uint8_t)v2 != 0 && v19->f0x120_8 == 0) goto break_b14;
                            if (a1->f0x0_64 != 0) {
                                v20 = v1;
                            } else {
                                sub_142e79830(local_148, (void *)a2 + 64, (void *)a1 + 16, (void *)a1 + 32, (void *)a1 + 76);
                                v21 = *(uint64_u *)local_148;
                                v22 = (struct s_142e6a960_0 *)a1->f0x0_64;
                                a1->f0x0_64 = v21;
                                if (v22 != NULL) {
                                    v23 = *(ptr_u *)&g_14a9228b0;
                                    v24 = ((uint64_t)v22 - v23->f0x10_64) / v23->f0x28_64;
                                    sub_1401616a0(v22);
                                    sub_144ea5b80(v23, v22);
                                    v25 = v23->f0x40_64 + ((uint64_t)(v24 >> 5) << 2);
                                    *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v24 & 0x1f);
                                    v21 = a1->f0x0_64;
                                }
                                if (v21 != 0) {
                                    v26 = (struct s_140e64e60_35 *)a2->f0x38_64;
                                    if (v26 != NULL) {
                                        v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                                        if (v27 != NULL) {
                                            if (v27->f0x10_8 == 6) {
                                                v28 = *(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248);
                                                v29 = v28->f0x2_16;
                                                if (v29 > -1) {
                                                    v30 = v29;
                                                } else {
                                                    v30 = v28->f0x0_16;
                                                }
                                                *(ptr_u *)&local_148[24] = v27;
                                                if (v30 < 0) {
                                                    v31 = v27->f0x9a_16;
                                                    if (v31 != 0) {
                                                        v32 = (void *)v27->f0x88_64;
                                                        v33 = 0;
                                                        while (*(uint64_u *)v32 != 64) {
                                                            v33 = v33 + 1;
                                                            if (v31 == v33) goto L_b90;
                                                            v32 = v32 + 16;
                                                        }
                                                        v34 = *(uint64_u *)(v27->f0x70_64 + (v33 << 3));
                                                        v35 = sub_144d9c140(8, 128);
                                                        local_160 = v35;
                                                        *(uint64_u *)v35 = v34;
                                                        v36 = (void *)sub_144d9c140(2, 32);
                                                        *(uint16_u *)v36 = 0xffff;
                                                        local_168 = (__clobbered_rcx & 0xffffffffffff0000) | 16;
                                                        v37 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                                        v38 = (v34 & 0xffffffffffff0000) | 1;
                                                        v39 = ((uint64_t)v27 & 0xffffffffffff0000) | 16;
                                                        goto L_b91;
                                                    }
                                                } else if ((uint8_t)VCALL(v26, 22)(v26)   != 0) {
                                                    v40 = sub_144e25cf0(v26, (uint32_t)v30);
                                                    if ((uint16_t)v40 != 0xffff) {
                                                        v41 = (uint32_t)sub_1454e3ba0(v26->f0x170_64, (uint16_t)v40) << 2;
                                                        v42 = (int64_t)(int16_t)v40 * 112 + *(uint64_u *)(v26->f0x1a8_64 + 32);
                                                        v43 = *(uint16_u *)(v42 + ((int64_t)*(int32_u *)(g_1466c7130 + v41) << 1) + 26);
                                                        v44 = *(uint16_u *)(v42 + ((int64_t)*(int32_u *)(g_146161460 + v41) << 1) + 26);
                                                        if (v43 >= v44) {
                                                            v45 = v43;
                                                        } else {
                                                            v45 = v43;
                                                            for (;;) {
                                                                if ((uint16_t)VCALL(v26, 129)(v26, (uint32_t)v45)   != 0xffff) break;
                                                                v46 = (uint32_t)v45 + 1;
                                                                if (v44 == (uint16_t)v46) goto L_b90;
                                                                v45 = v46;
                                                            }
                                                        }
                                                        if ((uint16_t)v45 < v44) {
                                                            local_160 = 0;
                                                            local_168 = 0;
                                                            *(uint64_u *)local_150 = 0;
                                                            local_158 = 0;
                                                            v38 = 0;
                                                            v39 = 0;
                                                            for (;;) {
                                                                v47 = *(ptr_u *)(v26->f0x8_64 + 32);
                                                                v48 = VCALL(v26, 129)(v26, (uint32_t)v45);
                                                                v49 = *(ptr_u *)(v47->f0x70_64 + ((uint64_t)(uint16_t)v48 << 3));
                                                                if (v49->f0x10_8 == 4) {
                                                                    v50 = v49->f0x12_16;
                                                                    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_148[24] + 136) + ((uint32_t)v50 << 4)) & 0x40) != 0) {
                                                                        if (v50 == 0xffff) {
                                                                            v51 = 0;
                                                                        } else {
                                                                            v51 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_148[24] + 112) + ((uint64_t)v50 << 3));
                                                                        }
                                                                        *(uint64_u *)&local_128[24] = v38;
                                                                        if ((uint16_t)v38 != (uint16_t)v39) {
                                                                            v52 = (void *)local_160;
                                                                            v53 = (uint16_t)v38;
                                                                            v54 = local_168;
                                                                        } else {
                                                                            v53 = (uint16_t)v38;
                                                                            *(uint64_u *)&local_128[40] = v51;
                                                                            v55 = v53 << 3;
                                                                            v56 = (void *)sub_144d9c140(8, v55 + 128);
                                                                            v57 = (void *)local_160;
                                                                            *(ptr_u *)&local_128[32] = v56;
                                                                            memcpy(v56, v57, v55);
                                                                            if (v57 != NULL) {
                                                                                sub_144d9c130(local_160);
                                                                            }
                                                                            v52 = *(ptr_u *)&local_128[32];
                                                                            v51 = *(uint64_u *)&local_128[40];
                                                                            v54 = local_168;
                                                                            v39 = v53 + 16;
                                                                        }
                                                                        v58 = *(uint64_u *)local_150;
                                                                        local_160 = (uint64_t)v52;
                                                                        *(uint64_u *)(v52 + (v53 << 3)) = v51;
                                                                        if ((uint16_t)v58 != (uint16_t)v54) {
                                                                            v59 = (void *)local_158;
                                                                            v60 = *(uint64_u *)&local_128[24];
                                                                            v61 = v54;
                                                                            v62 = v59;
                                                                        } else {
                                                                            *(uint32_u *)local_150 = v39;
                                                                            v63 = (uint64_t)(uint16_t)v54 << 1;
                                                                            v59 = (void *)sub_144d9c140(2, v63 + 32);
                                                                            if ((uint16_t)v54 != 0) {
                                                                                if ((uint16_t)v54 != 16) {
                                                                                    if ((uint16_t)v54 != 32) {
                                                                                        memcpy(v59, local_158, v63);
                                                                                        goto L_b74;
                                                                                    }
                                                                                    v64 = (void *)local_158;
                                                                                    v65 = *(v256_u *)v64;
                                                                                    *(v256_u *)(v59 + 32) = *(v256_u *)(v64 + 32);
                                                                                    v66 = trunc128_256(v65);
                                                                                    v67 = extract128_256(v65, 128);
                                                                                } else {
                                                                                    v68 = *(v256_u *)local_158;
                                                                                    v66 = trunc128_256(v68);
                                                                                    v67 = extract128_256(v68, 128);
                                                                                }
                                                                                *(v256_u *)v59 = concat256_128(v67, v66);
                                                                                sub_144d9c130(local_158);
                                                                                v58 = local_168;
                                                                                v60 = *(uint64_u *)&local_128[24];
                                                                                v61 = (uint32_t)(uint16_t)v54 + 16;
                                                                                v62 = v59;
                                                                                v39 = *(uint32_u *)local_150;
                                                                                goto L_b84;
                                                                            }
                                                                        L_b74:
                                                                            if (local_158 == 0) {
                                                                                v58 = local_168;
                                                                                v60 = *(uint64_u *)&local_128[24];
                                                                                v61 = (uint32_t)(uint16_t)v54 + 16;
                                                                                v62 = v59;
                                                                                v39 = *(uint32_u *)local_150;
                                                                            } else {
                                                                                sub_144d9c130(local_158);
                                                                                v58 = local_168;
                                                                                v60 = *(uint64_u *)&local_128[24];
                                                                                v61 = (uint32_t)(uint16_t)v54 + 16;
                                                                                v62 = v59;
                                                                                v39 = *(uint32_u *)local_150;
                                                                            }
                                                                        }
                                                                    L_b84:
                                                                        local_158 = (uint64_t)v59;
                                                                        local_168 = v61;
                                                                        *(uint64_u *)local_150 = (uint32_t)(v58 + 1);
                                                                        *(uint16_u *)(v62 + ((uint64_t)(uint16_t)v58 << 1)) = 0xffff;
                                                                        v38 = v60 + 1;
                                                                    }
                                                                }
                                                                do {
                                                                    v69 = v45 + 1;
                                                                    if ((uint16_t)v69 >= v44) {
                                                                        v37 = *(uint64_u *)local_150;
                                                                        v36 = (void *)local_158;
                                                                        goto L_b91;
                                                                    }
                                                                    v70 = VCALL(v26, 129)(v26, v69);
                                                                    v45 = (uint32_t)v45 + 1;
                                                                } while ((uint16_t)v70 == 0xffff);
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b90:
                                                local_160 = 0;
                                                local_168 = 0;
                                                v37 = 0;
                                                v36 = NULL;
                                                v38 = 0;
                                                v39 = 0;
                                            L_b91:
                                                v71 = (struct s_140e64e60_40 *)a2->f0x20_64;
                                                if (v71 == NULL) {
                                                    v72 = v36;
                                                    v73 = local_168;
                                                } else {
                                                    *(uint64_u *)local_150 = v37;
                                                    if (v71->f0x60_64 != 0xafbe251620daf34d) {
                                                        v72 = v36;
                                                        v73 = local_168;
                                                    } else {
                                                        v74 = 0;
                                                        do {
                                                            local_158 = (uint64_t)v36;
                                                            sub_14016a100(local_148, a2, *(uint32_u *)(g_14651cb50 + v74));
                                                            v75 = *(uint32_u *)local_148;
                                                            v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v75 << 4);
                                                            if (*(uint16_u *)(v76 + 8) != (uint16_t)(v75 >> 16)) {
                                                                v77 = NULL;
                                                            } else {
                                                                v78 = *(ptr_u *)v76;
                                                                if (v78 == NULL) {
                                                                    v77 = NULL;
                                                                } else {
                                                                    v77 = *(ptr_u *)(v78->f0x8_64 + 32);
                                                                    if (v77 != NULL) {
                                                                        if (v77->f0x10_8 == 6) {
                                                                            v79 = *(uint16_u *)&local_148[4];
                                                                            if (v79 != 0xfffe) {
                                                                                v80 = (uint16_t)sub_1403dc2f0(v78, v79);
                                                                                if (v80 == 0xffff) {
                                                                                    v77 = NULL;
                                                                                } else if (v80 >= v77->f0x9a_16) {
                                                                                    v77 = NULL;
                                                                                } else {
                                                                                    v77 = *(ptr_u *)(v77->f0x70_64 + ((uint64_t)v80 << 3));
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if ((uint16_t)v38 != (uint16_t)v39) {
                                                                v81 = (void *)local_160;
                                                                v82 = (uint16_t)v38;
                                                            } else {
                                                                v82 = (uint16_t)v38;
                                                                v83 = v82 << 3;
                                                                v81 = (void *)sub_144d9c140(8, v83 + 128);
                                                                v84 = (void *)local_160;
                                                                memcpy(v81, v84, v83);
                                                                if (v84 != NULL) {
                                                                    sub_144d9c130(v84);
                                                                }
                                                                v39 = v82 + 16;
                                                            }
                                                            *(ptr_u *)(v81 + (v82 << 3)) = v77;
                                                            v85 = 0xffff;
                                                            local_160 = (uint64_t)v81;
                                                            v86 = *(uint32_u *)local_148;
                                                            v87 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v86 << 4);
                                                            if (*(uint16_u *)(v87 + 8) == (uint16_t)(v86 >> 16)) {
                                                                v88 = *(ptr_u *)v87;
                                                                if (v88 != NULL) {
                                                                    v89 = *(uint16_u *)&local_148[4];
                                                                    if (v89 == 0xfffe) {
                                                                        v85 = 0xfffe;
                                                                    } else {
                                                                        v85 = (uint16_t)sub_1403dc2f0(v88, v89);
                                                                    }
                                                                }
                                                            }
                                                            v73 = local_168;
                                                            v90 = *(uint64_u *)local_150;
                                                            if ((uint16_t)v90 != (uint16_t)v73) {
                                                                v72 = (void *)local_158;
                                                                v36 = v72;
                                                            } else {
                                                                v91 = (uint64_t)(uint16_t)v73 << 1;
                                                                v72 = (void *)sub_144d9c140(2, v91 + 32);
                                                                v90 = local_168;
                                                                if ((uint16_t)v90 != 0) {
                                                                    v92 = (void *)local_158;
                                                                    if ((uint16_t)v73 != 16) {
                                                                        if ((uint16_t)v73 != 32) {
                                                                            memcpy(v72, v92, v91);
                                                                            v90 = local_168;
                                                                            goto L_b113;
                                                                        }
                                                                        v93 = *(v256_u *)v92;
                                                                        *(v256_u *)(v72 + 32) = *(v256_u *)(v92 + 32);
                                                                        v94 = trunc128_256(v93);
                                                                        v95 = extract128_256(v93, 128);
                                                                    } else {
                                                                        v96 = *(v256_u *)v92;
                                                                        v94 = trunc128_256(v96);
                                                                        v95 = extract128_256(v96, 128);
                                                                    }
                                                                    *(v256_u *)v72 = concat256_128(v95, v94);
                                                                    sub_144d9c130(v92);
                                                                    v90 = local_168;
                                                                    v73 = (uint32_t)(uint16_t)v73 + 16;
                                                                    v36 = v72;
                                                                    goto continue_b123;
                                                                }
                                                            L_b113:
                                                                v97 = (void *)local_158;
                                                                if (v97 == NULL) {
                                                                    v73 = (uint32_t)(uint16_t)v73 + 16;
                                                                    v36 = v72;
                                                                } else {
                                                                    sub_144d9c130(v97);
                                                                    v90 = local_168;
                                                                    v73 = (uint32_t)(uint16_t)v73 + 16;
                                                                    v36 = v72;
                                                                }
                                                            }
                                                        continue_b123:
                                                            v38 = (uint32_t)v38 + 1;
                                                            *(uint64_u *)local_150 = (uint32_t)(v90 + 1);
                                                            *(uint16_u *)(v72 + ((uint64_t)(uint16_t)v90 << 1)) = v85;
                                                            local_168 = v73;
                                                            v74 = v74 + 4;
                                                        } while (v74 != 24);
                                                    }
                                                }
                                                sub_1419ca130(a1->f0x0_64, local_160, (uint16_t)v38, v72, *(uint64_u *)&local_148[24]);
                                                if ((uint16_t)v73 != 0 && v72 != NULL) {
                                                    sub_144d9c130(v72);
                                                }
                                                v98 = local_160;
                                                if ((uint16_t)v39 != 0 && v98 != 0) {
                                                    sub_144d9c130(v98);
                                                }
                                            }
                                        }
                                    }
                                }
                                v99 = (struct s_140e64e60_51 *)sub_144fe37f0(a2->f0x9c_32);
                                if (v99 != NULL) {
                                    v100 = v99->f0x30_32;
                                    if (v100 != 0) {
                                        v101 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                                        v102 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
                                        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
                                        v104 = (v103 >> 16) ^ v103;
                                        v105 = (void *)v99->f0x38_64;
                                        v106 = (uint8_t)v104 & 0x7f;
                                        v107 = v104 >> 7;
                                        for (;;) {
                                            v108 = v107 & (v100 - 1);
                                            v109 = v105 + (uint64_t)v108 * 144;
                                            v110 = *(uint128_t *)v109;
                                            v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v111 != 0) {
                                                v112 = (uint16_t)v111;
                                                do {
                                                    v113 = ctz32(v112);
                                                    if (*(uint32_u *)(v109 + ((uint64_t)v113 << 3) + 16) != v101) goto continue_140e65a6a;
                                                    v114 = (v108 << 4) | v113;
                                                    if (v114 == -1) goto break_b147;
                                                    v115 = *(ptr_u *)(v99->f0x28_64 + ((uint64_t)*(uint32_u *)(v105 + (uint64_t)(v114 >> 4) * 144 + ((uint64_t)(v113 & 0xf) << 3) + 20) << 3));
                                                    if (v115 == NULL) goto break_b147;
                                                    v116 = (struct s_142e6a960_0 *)a1->f0x0_64;
                                                    if (v116 == NULL) goto break_b14;
                                                    v117 = v115->f0x108_32;
                                                    v118 = v115->f0x10c_f32 * 5.0f;
                                                    v119 = v115->f0x110_f32 * 0.005f;
                                                    local_e8 = v_shuffle32x4((uint128_t)v115->f0x114_32, (uint128_t)v115->f0x118_64, 0, 0, 4, 5);
                                                    sub_142e6ac70(v116, v118, v117, v119, &local_e8);
                                                    goto break_b147;
                                                continue_140e65a6a:
                                                    v120 = (v112 - 1) & v112;
                                                    v112 = v120;
                                                } while (v112 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                                            v107 = v108 + 1;
                                        }
                                    }
                                }
                            break_b147:
                                if (a1->f0x0_64 == 0) goto break_b14;
                                v20 = a2->f0x9c_32;
                            }
                            v121 = (struct s_144e40a00_0 *)sub_1450bb780(v20);
                            if (v121 == NULL) {
                                return;
                            }
                            sub_144e40a00(v121, local_148);
                            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_148;
                            sub_144fe4920(v121, local_148);
                            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_148;
                            return;
                        continue_140e64f7c:
                            v122 = (v16 - 1) & v16;
                            v16 = v122;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
break_b14:
    v123 = a1->f0x38_16;
    if (v123 == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v124);
    v125 = 0;
    for (;;) {
        *(uint128_t *)local_128 = 0;
        VCALL(a2, 68)(a2, local_128);
        v126 = *(uint128_t *)local_128;
        v127 = *(uint32_u *)&g_14abbef44;
        *(uint128_t *)local_148 = v126;
        v128 = (void *)a1->f0x30_64;
        if (v127 - *(uint32_u *)(v128 + v125 + 8) < 2) {
            v129 = v127;
        } else {
            v130 = (struct s_140e64e60_35 *)a2->f0x38_64;
            if (v130 != NULL) {
                sub_14026db50(local_128, v130, (uint32_t)(uint16_t)v124 | 0x10000);
                v131 = *(uint32_u *)&g_14abbef4c;
                v126 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0)), *(uint128_u *)local_128, v126);
                v128 = (void *)a1->f0x30_64;
            }
            *(uint128_t *)(v128 + v125 + 48) = v126;
            v129 = *(uint32_u *)&g_14abbef44;
            v128 = (void *)a1->f0x30_64;
        }
        v132 = v128 + v125;
        *(uint32_u *)(v132 + 8) = v129;
        v133 = *(uint32_u *)v132;
        if (v133 != -1 && a2->f0x30_8 == 3) {
            v134 = sub_144fa1050(a2->f0x9c_32) + 8;
            sub_140aaa700(*(uint64_u *)v134, v133, local_148);
            v128 = (void *)a1->f0x30_64;
            v135 = *(uint32_u *)(v128 + v125 + 4);
            if (v135 != -1) {
                sub_140aaa700(*(uint64_u *)v134, v135, local_128);
                v128 = (void *)a1->f0x30_64;
                *(float_u *)(v128 + v125 + 12) = *(float_u *)&local_128[8] - *(float_u *)&local_148[8];
            }
        }
        v136 = *(uint32_u *)&g_14abbef54;
        v137 = v128 + v125;
        *(uint128_t *)(v137 + 64) = v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(v137 + 48)));
        v138 = a1->f0x30_64 + v125;
        if (*(uint8_t *)(v138 + 31) == 1) {
            *(uint32_u *)(v138 + 72) = 0;
        }
        *(uint128_t *)(v138 + 48) = *(uint128_t *)local_148;
        v139 = a2->f0x9c_32;
        if (a2->f0x30_8 != 3) {
            v140 = v139;
        } else if (!(0.0f > a1->f0x50_f32)) {
            v140 = v139;
        } else {
            v141 = sub_144e63d10(v139);
            if (v141 == 0) {
                v140 = v139;
            } else if ((*(uint8_t *)(v141 + 564) & 0x10) != 0 || (*(uint8_t *)(v141 + 553) & 0x40) != 0) {
                v140 = v139;
            } else {
                *(uint32_u *)(a1->f0x30_64 + v125 + 72) = 0;
                v140 = a2->f0x9c_32;
            }
        }
        v142 = (struct s_140e64e60_37 *)sub_144dd1230(v140);
        if (v142 == NULL) goto continue_b39;
        v143 = a1->f0x30_64 + v125;
        if (*(uint8_t *)(v143 + 29) == 0 || (v142->f0x10_8 & 1) == 0 || v142->f0x14_32 != 2) goto continue_b39;
        local_f8 = *(uint128_t *)(v143 + 48);
        sub_14534fd20(&local_f8, local_128);
        v144 = a1->f0x30_64 + v125 + 64;
        v145 = *(uint128_t *)v144;
        v146 = v_fmul32x4(u128(0x4210000042100000, 0x4210000042100000), (uint128_t)*(uint64_u *)local_128);
        v147 = v_shuffle32x4(v146, v146, 0, 1, -1, 4);
        *(uint128_t *)v144 = v_fsub32x4(v145, v147);
        v148 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = rsqrtps(v150);
        v152 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v150)) & as_u32(as_f32((uint32_t)v152) * as_f32((uint32_t)v150))) > 2.0f)) goto continue_b39;
        v153 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = rsqrtps(v155);
        v157 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156);
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v155)) & as_u32(as_f32((uint32_t)v157) * as_f32((uint32_t)v155))) > 2.0f) {
            v158 = v_fcmp_olt32x4(0, v150) & v_fmul32x4(v152, v145);
            v159 = v_fcmp_olt32x4(0, v155) & v_fmul32x4(v157, v147);
            v160 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7)), v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_shuffle32x4(v158, v158, 2, 0, 5, 7)));
            v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = rsqrtps(v163);
            v165 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v163) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v163);
            v166 = a1->f0x30_64 + v125 + 64;
            *(uint128_t *)v166 = v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), *(uint128_u *)v166);
        }
    continue_b39:
        v125 = v125 + 80;
        if ((uint64_t)((uint32_t)v123 << 4) * 5 == v125) {
            return;
        }
    }
}

void sub_140e65c20(struct s_14396d770_0 *a1, struct s_140e65c20_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v6;
    struct s_140e65c20_32 *v3;
    struct s_1453325c0_0 *v4;
    uint64_t v5, v8;
    struct s_140e65c20_33 *v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_1450bb780(v1) == 0) {
        return;
    }
    v2 = a2->f0x30_8;
    if (v2 == 2) {
        v3 = (struct s_140e65c20_32 *)sub_144dd1230(v1);
        if (v3 == NULL) {
            v4 = (struct s_1453325c0_0 *)(uint64_t)v1;
        } else {
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, local_88);
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
            v5 = v3->f0x8_64;
            v4 = (void *)v3 + 16;
            *(ptr_u *)local_58 = (void *)a1 + 76;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[24] = v5 & 0xfffffffffffffff0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1453325c0(v4, local_88, local_58);
        }
        v6 = a2->f0xfa_8;
        if ((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v6) - 9) > 2) {
            if ((uint8_t)sub_144efce30(a2->f0x9c_32) == 0) {
                if ((uint8_t)(v6 - 5) < 2) {
                    sub_14396dd40(a2); return;
                }
                sub_140e66250(a2); return;
            }
        } else if ((~v6 & 0xa) == 0) {
            sub_14396d860(a1, a2);
        }
        sub_140e65e00(a2); return;
    }
    if (v2 == 4) {
        v7 = (struct s_140e65c20_33 *)sub_144dd1230(v1);
        if (v7 != NULL) {
            local_98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_98, local_88);
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
            v8 = v7->f0x8_64;
            *(ptr_u *)local_58 = (void *)a1 + 76;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[24] = v8 & 0xfffffffffffffff0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1453325c0((void *)v7 + 16, local_88, local_58);
        }
        sub_14396d770(a1, a2); return;
    }
    return;
}

uint64_t sub_140e65e00(struct s_140e65e00_0 *a1)
{
    struct s_140e65e00_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    float v7, v13, v14, v15, v19, v31;
    uint128_t v8, v10, v11, v12, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v9, *v17;
    uint32_t v20;
    uint128_t local_258;
    uint8_t local_22c[20];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[125];
    uint8_t local_128[64];

    v1 = (struct s_140e65e00_32 *)sub_144ebbf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x2c4_32;
    if (v2 < 1) {
        return v2;
    }
    *(uint64_u *)&local_22c[4] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_22c[12] = 0x7fffffff7fffffff;
    v3 = v2;
    v4 = 0;
    do {
        v5 = a1->f0xfa_8 - 9;
        if (v5 > 2) {
            v3 = (v3 & 0xffffffffffffff00) | v5;
        } else {
            v6 = v1->f0x2c8_64 + v4;
            v7 = *(float_u *)(v6 + 12);
            sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_1e8);
            v8 = local_1e8;
            v9 = (void *)(v6 + 56);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32(rsqrtss((uint32_t)v12));
            v14 = f32_min_x86(v7 * 0.028571429f, 1.0f);
            v15 = f32_max_x86(v14, 0.0f);
            VCALL(a1, 29)(a1, *(uint32_u *)v9, local_128, 1.1754944e-38f);
            v16 = v_fadd32x4(*(uint128_t *)&local_128[48], *(uint128_u *)(v6 + 1184));
            *(uint32_u *)local_22c = 0xbf800000;
            sub_145362750(local_1d8);
            local_1f8 = v16;
            local_258 = 0;
            sub_144f413e0(&local_1f8, local_22c, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_1d8, 0);
            v17 = (void *)(v6 + 48);
            sub_140cd81a0(*(uint32_u *)v17, *(uint32_u *)v9, &local_208, a1);
            v18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), local_208);
            v19 = v15 * (1.0f - f32_max_x86(f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32))) * 0.033333335f, 1.0f), 0.0f));
            v20 = *(uint128_u *)&local_22c[4];
            sub_140cd81a0(*(uint32_u *)v17, *(uint32_u *)v9, &local_218, a1);
            v21 = local_218;
            *(uint32_u *)local_1d8 = 5;
            *(uint8_t *)&local_1d8[124] = 0;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14 * -2.0f), u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_1d8[64] = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v18, v29), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v21, u128(0xbf266666bf266666, 0xbf266666bf266666)), v16));
            *(float_u *)&local_1d8[80] = v15 + 1.0f;
            *(uint64_u *)&local_1d8[84] = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), 0x3f800000bf800000);
            *(uint32_u *)&local_1d8[48] = *(uint32_u *)local_22c;
            v31 = as_f32(as_u32(v19) & v20);
            *(uint128_t *)&local_1d8[16] = v18;
            *(uint128_t *)&local_1d8[32] = v18;
            *(float_u *)&local_1d8[96] = v31 * 0.3f;
            *(uint64_u *)&local_1d8[100] = 0x3eb333333e4ccccd;
            *(float_u *)&local_1d8[108] = v31 * 0.25f;
            *(uint32_u *)&local_1d8[112] = 0x3fc00000;
            *(float_u *)&local_1d8[116] = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v29) * as_f32((uint32_t)v29) * as_f32((uint32_t)v28), 0.5f), as_f32((uint32_t)v29), as_f32((uint32_t)v29)) * as_f32((uint32_t)v28)), 0, 32))) * 1.5f;
            *(uint32_u *)&local_1d8[120] = 0xbf800000;
            *(uint16_u *)&local_1d8[52] = 257;
            v3 = sub_1408e0b50(local_1d8);
        }
        v4 = v4 + 1344;
    } while ((uint64_t)((int64_t)v2 * 1344) != v4);
    return v3;
}

void sub_140e66250(struct s_140e66250_0 *a1)
{
    uint32_t v1, v4, v16, v29, v31, v37, v77;
    struct s_140e66250_33 *v2;
    struct s_144e40a00_0 *v3;
    struct s_140e66250_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v25, v26, v38, v39, v40, v42, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_140e66250_36 *v12;
    int64_t v14;
    struct s_140e66250_37 *v15;
    uint64_t v17, v23, v24, v28;
    struct s_140e66250_40 *v18;
    struct s_140e66250_42 *v19;
    uint16_t v20, v21;
    struct s_145026220_0 *v22;
    uint8_t v27;
    int32_t v30, v32;
    struct s_140e66250_44 *v33;
    float v34, v36, v41;
    void *v35;
    v256_t v43;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[96];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e66250_33 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x14_32 == 0) {
        v4 = 0xccbebc20;
    } else {
        v4 = v2->f0x18_32;
    }
    local_23c = v4;
    v5 = *(ptr_u *)(sub_144e25990(v1) + 24);
    sub_144e40a00(v3, local_218);
    v6 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_218);
    sub_144fe4920(v3, local_218);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f)) {
        v9 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_218);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
    }
    v12 = (struct s_140e66250_36 *)sub_14515d910(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if ((int32_t)v12->f0x94_32 < 1) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
    *(uint32_u *)&local_238[12] = (uint32_t)(uint16_t)v13 | 0x10000;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v12->f0x98_64 + (v14 << 3));
        sub_14553f3b0(*(uint32_u *)(v15->f0x1160_64 + 156), v15->f0x11ae_16, local_238);
        v16 = *(uint32_u *)local_238;
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b30;
        v18 = *(ptr_u *)v17;
        if (v18 == NULL) goto continue_b30;
        v19 = *(ptr_u *)(v18->f0x8_64 + 32);
        if (v19 == NULL) goto continue_b30;
        if (v19->f0x10_8 == 6) {
            v20 = *(uint16_u *)&local_238[4];
            if (v20 != 0xfffe) {
                v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                if (v21 == 0xffff || v21 >= v19->f0x9a_16 || *(uint64_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3)) == 0) goto continue_b30;
            }
        }
        v22 = (struct s_145026220_0 *)sub_144e25940(v5->f0x170_64, v5->f0x1a0_64);
        v23 = sub_144f85470(v15->f0x1160_64, (uint16_t)v15->f0x11a0_32);
        sub_145026220(v22, (uint32_t)v23, local_218);
        v24 = *(uint64_u *)&local_218[56];
        v25 = *(uint128_t *)local_218;
        v26 = *(uint128_t *)((void *)a1 + 96);
        v27 = v15->f0x1198_8 & 2;
        v28 = *(uint64_u *)local_238;
        *(uint64_u *)local_228 = *(uint64_u *)&local_218[48];
        v29 = *(uint32_u *)&local_238[12];
        *(uint64_u *)&local_228[8] = v24;
        sub_14026e850(&local_138, v5, v28, local_228, v29);
        v30 = *(uint32_u *)&g_14a01fe48;
        if (v30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v31 = *(uint32_u *)&g_14a01fe48;
            if (v31 != -1) {
                v32 = v31;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v32 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v32 = v30;
        }
        v33 = (struct s_140e66250_44 *)v15->f0x1188_64;
        if (v33 == NULL) {
            v33 = *(ptr_u *)&g_14a01fe40;
        }
        v34 = v15->f0x1290_f32;
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint128_t *)&local_218[64] = (uint128_t)as_u32(v34 * v33->f0x14_f32 * -0.5f);
        *(uint128_t *)&local_218[80] = local_138;
        v36 = (as_f32(local_23c) - as_f32((uint32_t)v24) + v34) / (v34 + v34);
        if (v32 > *(int32_u *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v37 = *(uint32_u *)&g_14a01fe48;
            if (v37 != -1) {
                v32 = v37;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v32 = *(uint32_u *)&g_14a01fe48;
            }
        }
        if (v32 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v38 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v27 == 0) << 2));
        v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7))));
        v40 = sinf(~(uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36) * 3.1415927f), 0, 32));
        v41 = v15->f0x1290_f32;
        v42 = v15->f0x1298_32;
        v43 = *(v256_u *)&local_218[32];
        v44 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        *(v256_u *)local_128 = *(v256_u *)local_218;
        *(v256_u *)&local_128[32] = v43;
        v46 = *(uint128_t *)local_128;
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v44));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), u128(0x3f800000, 0x0));
        v53 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        *(uint128_t *)&local_128[32] = v52;
        v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v55 = v_fmuladd32x4(v_fneg32x4(v54), v44, v_fmul32x4(v45, v53));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v59 = rsqrtps(v58);
            v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v58, v_fmul32x4(v59, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
        } else {
            v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v53));
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v65 = rsqrtps(v64);
                v60 = v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v64, v_fmul32x4(v65, v65)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
            } else {
                v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v44, v_fmul32x4(v45, 0x3f800000));
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = rsqrtps(v69);
                v60 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v69), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66), 0x3f800000);
            }
        }
        v71 = *(uint32_u *)&local_218[64];
        *(uint128_t *)local_128 = v60;
        local_148 = 0;
        v72 = v_shuffle32x4(v_shuffle32x4(v42, (uint128_t)as_u32(v41 * as_f32((uint32_t)v40)), 0, 4, 2, 3), (uint128_t)as_u32(v41 + v41), 0, 1, 4, 3);
        v73 = v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v71, v71, 0, 0, 0, 0)), *(uint128_u *)&local_218[80]);
        v74 = v_fmax_x86_32x4(v_shuffle32x4(v72, v72, 0, 1, 6, 4), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        local_158 = v73;
        v75 = v_fmul32x4(v74, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v76 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_shuffle32x4(v74, v74, 0, 1, 6, 4));
        *(uint128_t *)&local_128[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7)), v53, v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v54));
        local_198 = v75;
        local_188 = v76;
        v77 = local_23c;
        sub_1412d6640(&local_188, &local_198, local_128, &local_158, &local_148, 0x3f800000, v77, 1);
        local_168 = 0;
        local_178 = v_fmul32x4(0, v73);
        local_1b8 = v75;
        local_1a8 = v76;
        sub_1412d6640(&local_1a8, &local_1b8, local_128, &local_178, &local_168, 0x3f800000, v77, 0);
    continue_b30:
        v14 = v14 + 1;
    } while (v14 < (int32_t)v12->f0x94_32);
    return;
}
