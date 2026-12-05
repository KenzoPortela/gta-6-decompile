#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14033c250.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1400b1030.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140152120.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140323580.h"
#include "unsorted/14033e5b0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/140561680.h"
#include "unsorted/140f46e20.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f20be0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145050850.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145162950.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1451f6cb0.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/14523f870.h"

int32_t sub_14033c250(uint64_t a1)
{
    void *v1, *v2, *v4;
    struct s_14033c250_32 *v3, *v10;
    uint128_t v5, v9, v12;
    struct s_14033c250_34 *v6;
    uint32_t v7, v13;
    struct s_14033d4f0_0 *v8;
    uint64_t v11, v14;
    struct s_14033c4c0_3 *v15;
    struct s_14033ded0_0 *v16;
    uint64_t local_c60;
    uint64_t local_c58;
    uint64_t local_c50;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint32_t local_c18;
    uint8_t local_c08[1312];
    uint8_t local_6e8[1680];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 56;
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v3->f0x10_32 == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0) {
        return 0;
    }
    v4 = ((char *)(v1)) + 156;
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)v4) + 8),   &v5);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c08)), ((struct s_1400016d0_33 *)(v1)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6e8)), ((struct class_1461bf888 *)(local_c08)), 0);
    *(ptr_u *)local_c48 = local_6e8;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v6 = ((struct s_14033c250_34 *)(*(ptr_u *)local_c48));
    v7 = ((uint64_t)local_c48 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
    while (v6 != NULL) {
        v8 = (struct s_14033d4f0_0 *)sub_1451f53e0(v6->f0x664_32);
        sub_14033d4f0(((struct s_14033d4f0_0 *)(v1)), v8);
        v9 = v6->f0x55c_32;
        v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
        local_c28 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = ((uint64_t)(sub_14507deb0(v6->f0x664_32)));
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v5) * v6->f0x66c_f32);
        local_c38 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        sub_144e3ba40(v6->f0x658_64, &local_c50);
        sub_144e3ba40(v6->f0x650_64, &local_c58);
        VCALL(v10, 115)(v10, &local_c18, local_c58, local_c50, &local_c38, v11, &local_c28, 1, 0);
        v13 = v6->f0x664_32;
        v14 = ((uint64_t)(sub_14507deb0(v13)));
        v15 = (struct s_14033c4c0_3 *)sub_1451f53e0(v13);
        sub_144e3ba40(v6->f0x650_64, &local_c60);
        sub_14033c4c0(((struct class_1462e6510 *)(v1)), local_c18, local_c60, v15, v14);
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
        v6 = ((struct s_14033c250_34 *)(*(ptr_u *)local_c48));
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
    v16 = (struct s_14033ded0_0 *)sub_14523f870(*(uint32_u *)v4);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_14033ded0(v16, ((struct s_14033ded0_1 *)(local_c08)));
    }
    return v7;
}

void sub_14033c480(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(v1 + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(v1 + 56))));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 8)(v2); return;
}

void sub_14033c4c0(struct s_14033c4c0_0 *a1, uint128_t a2, uint64_t a3, struct s_14033c4c0_3 *a4, uint64_t a5)
{
    uint8_t v1, v3;
    struct s_14033c4c0_32 *v2;
    uint64_t v4;
    struct s_14033c4c0_33 *v5;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    if (a4 != NULL) {
        v1 = a4->f0x30_8;
    } else {
        v2 = (struct s_14033c4c0_32 *)a5;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x155_8;
        v1 = (v3 == 15) | ((v3 & 0xfe) == 6);
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 4) {
            if (v1 != 2) {
                return;
            }
            sub_14033d4d0(local_50);
            v4 = (uint64_t)local_50;
            goto L_b12;
        }
        v5 = (struct s_14033c4c0_33 *)a4->f0x20_64;
        if (v5 == NULL || v5->f0xa0_8 != 2) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14033c5b0(a1->f0x9c_32) == 0), 1)) {
        return;
    }
    sub_140295de0(local_68);
    v4 = (uint64_t)local_68;
L_b12:
    local_78 = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf125_off1(a2, 0, 0, ((uint64_t)(a4)), v4, a3, __noarg, __unset(stack_48), __unset(stack_50));
    return;
}

int8_t sub_14033c5b0(uint32_t a1)
{
    struct s_14033c5b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14033c5b0_32 *)sub_144dd11e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x307_8 & 4) >> 2;
    }
    return v2;
}

struct s_14033c5e0_0 *sub_14033c5e0(struct s_14033c5e0_0 *a1)
{
    struct s_14033c5e0_32 *v1, *v26, *v43, *v48, *v56;
    uint16_t v2, v3, v49, v52, v60, v61, v62;
    uint32_t v4, v5, v9, v10, v12, v14, v16, v18, v30, v31, v32, v33, v41, v63, v67, v68, v73;
    void *v6, *v7, *v8, *v25, *v64, *v82, *v119;
    bool v11, v15, v20, v24, v54;
    uint64_t v13, v34, v36, v38, v42, v47, v69, v70, v77, v90, v114, v127;
    int64_t v17, v19, v21, v22, v23;
    struct s_14033c5e0_33 *v27;
    uint8_t v28, v29, v39, v53;
    struct s_1402c4ea0_0 *v35;
    struct s_14033c5e0_35 *v37;
    struct s_14033c5e0_39 *v40;
    v256_t v44, v45, v46, v57, v58, v59, v151, v152, v153;
    uint32_t v50;
    struct s_14033c5e0_36 *v51;
    struct s_14033c5e0_38 *v55;
    uint128_t v65, v66, v71, v72, v75, v76, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150;
    struct s_14033c5e0_40 *v74;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[304];

    v1 = (struct s_14033c5e0_32 *)a1->f0x0_64;
    v2 = v1->f0x538_16;
    v3 = v1->f0x53a_16;
    if ((v2 | v3) != 0) {
        v4 = v2;
        v5 = v3;
        do {
            v6 = (void *)(v1->f0x520_64 + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v4 == 0 ? v5 : v4) * 9) << 4));
            v7 = ((char *)(v6)) + 48;
            v8 = ((char *)(v6)) + 56;
            v9 = *(uint32_u *)v7;
            for (;;) {
            continue_b3:
                if (__builtin_expect(!!((v9 & 0x1ff0000) == 0), 0)) {
                    v10 = *(uint32_u *)v7;
                    v11 = v9 == v10;
                    *(uint32_u *)v7 = v11 ? v9 + 1 : v10;
                    v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                    if (v9 == v10) break;
                    v9 = v12;
                } else {
                    v13 = v9;
                    v14 = *(uint32_u *)v7;
                    v15 = v9 == v14;
                    *(uint32_u *)v7 = v15 ? v9 + 256 : v14;
                    if (v9 != v14) {
                        v9 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)*(uint64_u *)v8 >> 7) & 0xffffff;
                    v17 = *(uint64_u *)v8;
                    v18 = v16;
                    while (v18 != 0) {
                        if (v17 < 4294967296) {
                            pause();
                            v17 = *(uint64_u *)v8;
                        } else {
                            v19 = *(uint64_u *)v8;
                            v20 = v17 == v19;
                            *(uint64_u *)v8 = v20 ? v17 + -4294967296 : v19;
                            v21 = v20 ? v17 : v19;
                            if (v17 == v21) {
                                v9 = v13;
                                goto continue_b3;
                            }
                            v17 = v21;
                        }
                        v18 = v18 - 1;
                    }
                    v22 = *(uint64_u *)v8;
                    do {
                        *(uint64_u *)local_218 = v22;
                        for (; v22 <= 4294967295; v22 = *(uint64_u *)local_218) {
                            if ((uint8_t)sub_140006180(v8, 1, local_218) != 0) {
                                v9 = v13;
                                goto continue_b3;
                            }
                        }
                        v23 = *(uint64_u *)v8;
                        v24 = v22 == v23;
                        *(uint64_u *)v8 = v24 ? v22 + -4294967296 : v23;
                        v22 = v24 ? v22 : v23;
                    } while (*(uint64_u *)local_218 != (uint64_t)v22);
                    v9 = v13;
                }
            }
            v25 = ((char *)(v6)) + 8;
            v26 = (struct s_14033c5e0_32 *)a1->f0x0_64;
            if (*(uint64_u *)v25 != 0) {
                v27 = (struct s_14033c5e0_33 *)v26->f0x0_64;
                v28 = v26->f0x8_8;
                v29 = v28;
                v30 = *(uint32_u *)v6;
                v31 = v27->f0x10_32;
                local_24c = v30;
                if ((v28 & 6) != 2) {
                    v32 = v31;
                } else {
                    v33 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v30 == v31) << 2));
                    v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
                    if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
                        v32 = v31;
                    } else {
                        v35 = ((struct s_14002cd70_0 *)(*(ptr_u *)v34));
                        if (v35 == NULL) {
                            v32 = v31;
                        } else {
                            *(uint32_u *)local_238 = v31;
                            *(uint64_u *)local_248 = sub_1402c4ea0(v27);
                            v36 = sub_1402c4ea0(v35);
                            v26 = (struct s_14033c5e0_32 *)a1->f0x0_64;
                            if (*(uint64_u *)local_248 == v36) goto L_b52;
                            v29 = v26->f0x8_8;
                            v32 = *(uint32_u *)local_238;
                        }
                    }
                }
                if (__builtin_expect(!!((v29 & 1) != 0), 1)) {
                    v37 = (struct s_14033c5e0_35 *)a1->f0x8_64;
                    if (__builtin_expect(!!(v37 == NULL), 1)) {
                        v37 = ((struct s_14033c5e0_35 *)(*(ptr_u *)v25));
                        goto L_b45;
                    }
                L_b46:
                    if (v37->f0x8b_8 == 0) {
                        v37 = (struct s_14033c5e0_35 *)v37->f0x20_64;
                    } else if (v37->f0x42_8 != 0) {
                        v37 = (struct s_14033c5e0_35 *)v37->f0x20_64;
                    } else {
                        if (__builtin_expect(!!((v37->f0x8d_8 & 8) == 0), 0)) {
                            v38 = v26->f0x680_32;
                            *(uint64_u *)local_248 = v38;
                            v39 = *(uint8_t *)(((char *)((void *)v37)) + (v38 & 0xff) + 132);
                            *(uint64_u *)local_228 = v39;
                            if (v39 == 255) goto L_b52;
                            *(uint32_u *)local_238 = v32;
                            v40 = (struct s_14033c5e0_39 *)sub_145165400();
                            v41 = *(uint32_u *)local_238;
                            v42 = v40->f0x8_64;
                            if (v42 == 0) goto L_b52;
                            sub_144f20be0(((struct s_1404610f0_1 *)(local_218)), *(uint64_u *)local_248, v6, v37, v42 + *(uint16_u *)(((char *)((void *)v37)) + (*(uint64_u *)local_228 << 1) + 112) * v40->f0x14_32, local_24c != v41, 1);
                            v43 = (struct s_14033c5e0_32 *)a1->f0x0_64;
                            *(uint128_t *)(((char *)((void *)v43)) + 1360) = *(uint128_t *)local_218;
                            *(uint128_t *)(((char *)((void *)v43)) + 1376) = *(uint128_t *)&local_218[16];
                            *(uint128_t *)(((char *)((void *)v43)) + 1392) = *(uint128_t *)&local_218[32];
                            *(uint128_t *)(((char *)((void *)v43)) + 1408) = *(uint128_t *)&local_218[48];
                            v44 = *(v256_u *)&local_218[64];
                            v45 = *(v256_u *)&local_218[112];
                            *(v256_u *)(((char *)((void *)v43)) + 1456) = *(v256_u *)&local_218[96];
                            *(v256_u *)(((char *)((void *)v43)) + 1424) = v44;
                            *(v256_u *)(((char *)((void *)v43)) + 1472) = v45;
                            *(uint128_u *)(((char *)((void *)v43)) + 1504) = *(uint128_t *)&local_218[144];
                            *(uint128_t *)(((char *)((void *)v43)) + 1520) = *(uint128_t *)&local_218[160];
                            *(uint128_t *)(((char *)((void *)v43)) + 1536) = *(uint128_t *)&local_218[176];
                            *(uint128_u *)&v43->f0x610_64 = *(uint128_t *)&local_218[192];
                            *(uint128_u *)(((char *)((void *)v43)) + 1568) = *(uint128_t *)&local_218[208];
                            *(uint128_t *)(((char *)((void *)v43)) + 1584) = *(uint128_t *)&local_218[224];
                            v43->f0x640_64 = *(uint64_u *)&local_218[240];
                            v43->f0x648_32 = *(uint32_u *)&local_218[248];
                            v43->f0x64c_32 = *(uint32_u *)&local_218[252];
                            v46 = *(v256_u *)&local_218[272];
                            *(v256_u *)(((char *)((void *)v43)) + 1616) = *(v256_u *)&local_218[256];
                            *(v256_u *)(((char *)((void *)v43)) + 1632) = v46;
                            sub_1451f5440(((struct s_1404610f0_1 *)(local_218)));
                            v47 = *(uint64_u *)(a1->f0x8_64 + 32);
                            a1->f0x8_64 = v47;
                            if (__builtin_expect(!!(v47 != 0), 0)) {
                                sub_140323580(((struct s_14002cd70_36 *)(v7)));
                                return a1;
                            }
                            v48 = (struct s_14033c5e0_32 *)a1->f0x0_64;
                            v49 = v48->f0x538_16;
                            if (v49 == 0) {
                                v48->f0x53a_16 = *(uint16_u *)(v48->f0x520_64 + ((uint32_t)((uint64_t)v48->f0x53a_16 * 9) << 4) + 86);
                                sub_140323580(((struct s_14002cd70_36 *)(v7)));
                                return a1;
                            }
                            v48->f0x538_16 = *(uint16_u *)(v48->f0x520_64 + ((uint32_t)((uint64_t)v49 * 9) << 4) + 82);
                            sub_140323580(((struct s_14002cd70_36 *)(v7)));
                            return a1;
                        }
                        v37 = (struct s_14033c5e0_35 *)v37->f0x20_64;
                    }
                L_b45:
                    a1->f0x8_64 = (uint64_t)v37;
                    if (v37 == NULL) goto L_b52;
                    goto L_b46;
                }
                v50 = v26->f0x680_32;
                v51 = ((struct s_14033c5e0_35 *)(*(ptr_u *)(((char *)(v6)) + ((int64_t)v50 << 3) + 16)));
                if (v51 != NULL) {
                    if (v51->f0x8b_8 == 0 || v51->f0x42_8 != 0 || (v51->f0x8d_8 & 8) != 0) {
                        v51 = ((struct s_14033c5e0_35 *)(*(ptr_u *)v25));
                        for (;;) {
                            if (v51 == NULL) break;
                            if (v51->f0x8b_8 != 0 && v51->f0x42_8 == 0 && (v51->f0x8d_8 & 8) == 0) break;
                            v51 = (struct s_14033c5e0_36 *)v51->f0x20_64;
                        }
                    }
                }
                v52 = v26->f0x538_16;
                if (v52 == 0) {
                    v26->f0x53a_16 = *(uint16_u *)(v26->f0x520_64 + ((uint32_t)((uint64_t)v26->f0x53a_16 * 9) << 4) + 86);
                } else {
                    v26->f0x538_16 = *(uint16_u *)(v26->f0x520_64 + ((uint32_t)((uint64_t)v52 * 9) << 4) + 82);
                }
                if (v51 == NULL) goto continue_b55;
                *(uint64_u *)local_238 = (uint32_t)v50;
                v53 = *(uint8_t *)(((char *)((void *)v51)) + ((uint64_t)(uint32_t)v50 & 0xff) + 132);
                *(uint64_u *)local_248 = v53;
                if (v53 == 255) goto continue_b55;
                if (*(uint64_u *)(((char *)(sub_145165400())) + 8) == 0) goto continue_b55;
                v54 = local_24c != v32;
                v55 = (struct s_14033c5e0_38 *)sub_145165400();
                sub_144f20be0(((struct s_1404610f0_1 *)(local_218)), *(uint64_u *)local_238, v6, v51, *(uint16_u *)(((char *)((void *)v51)) + (*(uint64_u *)local_248 << 1) + 112) * v55->f0x14_32 + v55->f0x8_64, v54, 0);
                v56 = (struct s_14033c5e0_32 *)a1->f0x0_64;
                *(uint128_t *)(((char *)((void *)v56)) + 1360) = *(uint128_t *)local_218;
                *(uint128_t *)(((char *)((void *)v56)) + 1376) = *(uint128_t *)&local_218[16];
                *(uint128_t *)(((char *)((void *)v56)) + 1392) = *(uint128_t *)&local_218[32];
                *(uint128_t *)(((char *)((void *)v56)) + 1408) = *(uint128_t *)&local_218[48];
                v57 = *(v256_u *)&local_218[64];
                v58 = *(v256_u *)&local_218[112];
                *(v256_u *)(((char *)((void *)v56)) + 1456) = *(v256_u *)&local_218[96];
                *(v256_u *)(((char *)((void *)v56)) + 1424) = v57;
                *(v256_u *)(((char *)((void *)v56)) + 1472) = v58;
                *(uint128_u *)(((char *)((void *)v56)) + 1504) = *(uint128_t *)&local_218[144];
                *(uint128_t *)(((char *)((void *)v56)) + 1520) = *(uint128_t *)&local_218[160];
                *(uint128_t *)(((char *)((void *)v56)) + 1536) = *(uint128_t *)&local_218[176];
                *(uint128_u *)&v56->f0x610_64 = *(uint128_t *)&local_218[192];
                *(uint128_u *)(((char *)((void *)v56)) + 1568) = *(uint128_t *)&local_218[208];
                *(uint128_t *)(((char *)((void *)v56)) + 1584) = *(uint128_t *)&local_218[224];
                v56->f0x640_64 = *(uint64_u *)&local_218[240];
                v56->f0x648_32 = *(uint32_u *)&local_218[248];
                v56->f0x64c_32 = *(uint32_u *)&local_218[252];
                v59 = *(v256_u *)&local_218[272];
                *(v256_u *)(((char *)((void *)v56)) + 1616) = *(v256_u *)&local_218[256];
                *(v256_u *)(((char *)((void *)v56)) + 1632) = v59;
                sub_1451f5440(((struct s_1404610f0_1 *)(local_218)));
                sub_140323580(((struct s_14002cd70_36 *)(v7)));
                return a1;
            }
        L_b52:
            v60 = v26->f0x538_16;
            if (v60 == 0) {
                v26->f0x53a_16 = *(uint16_u *)(v26->f0x520_64 + ((uint32_t)((uint64_t)v26->f0x53a_16 * 9) << 4) + 86);
            } else {
                v26->f0x538_16 = *(uint16_u *)(v26->f0x520_64 + ((uint32_t)((uint64_t)v60 * 9) << 4) + 82);
            }
        continue_b55:
            sub_140323580(((struct s_14002cd70_36 *)(v7)));
            v1 = (struct s_14033c5e0_32 *)a1->f0x0_64;
            v61 = v1->f0x53a_16;
            v62 = v1->f0x538_16;
            v4 = v62;
            v5 = v61;
        } while ((v61 | v62) != 0);
    }
    v63 = v1->f0x684_32;
    if (v63 >= v1->f0x14_32) {
        a1->f0x0_64 = 0;
        return a1;
    }
    v1->f0x684_32 = v63 + 1;
    v64 = ((char *)((void *)v1)) + (uint64_t)v63 * 80;
    v65 = *(uint128_t *)(((char *)(v64)) + 48);
    v66 = *(uint128_t *)(((char *)(v64)) + 64);
    v67 = *(uint32_u *)(((char *)(v64)) + 76);
    v68 = *(uint32_u *)(((char *)(v64)) + 32);
    v69 = *(uint64_u *)(((char *)(v64)) + 80);
    v70 = *(uint64_u *)(((char *)(v64)) + 88);
    sub_1451f5530(((struct s_1404610f0_1 *)(local_218)));
    v71 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = *(uint32_u *)(v1->f0x0_64 + 16);
    *(uint32_u *)&local_218[272] = v73;
    *(uint32_u *)&local_218[276] = v68;
    *(uint64_u *)&local_218[256] = (uint64_t)v73 | 0xfffffffe00000000;
    *(uint64_u *)&local_218[264] = (uint64_t)v68 | 0xfffffffe00000000;
    *(uint32_u *)&local_218[284] = v67;
    *(uint32_u *)&local_218[288] = v67;
    *(uint32_u *)&local_218[300] = 0;
    v74 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    *(uint128_t *)&local_218[64] = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75), v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_218[64], 0, 1, 2, 7);
    *(uint128_t *)local_218 = v_shuffle32x4(v66, *(uint128_u *)local_218, 0, 1, 2, 7);
    *(uint128_t *)&local_218[16] = v_shuffle32x4(v66, *(uint128_u *)&local_218[16], 0, 1, 2, 7);
    v77 = v74->f0x28_64 + ((uint32_t)(uint16_t)v73 << 4);
    if (*(uint16_u *)(v77 + 8) != (uint16_t)(v73 >> 16)) {
        v78 = 0;
        v79 = 0x3f80000000000000;
        v80 = 0x3f800000;
        v81 = u128(0x3f800000, 0x0);
    } else {
        v82 = *(ptr_u *)v77;
        if (__builtin_expect(!!(v82 == NULL), 0)) {
            v78 = 0;
            v79 = 0x3f80000000000000;
            v80 = 0x3f800000;
            v81 = u128(0x3f800000, 0x0);
        } else {
            v83 = *(uint128_t *)(((char *)(v82)) + 128);
            v84 = *(uint128_t *)(((char *)(v82)) + 80);
            *(uint128_t *)local_238 = v66;
            local_24c = v67;
            v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v83);
            v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v88 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87);
            v89 = v_fround_rtz32x4(v_fmul32x4(v86, v88));
            v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            v91 = ((uint128_t)v90 << 64) | v90;
            *(uint128_t *)local_248 = v91;
            v92 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v82)) + 96), 4, 5, 6, 3);
            v93 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v82)) + 112), 4, 5, 6, 3);
            *(uint128_t *)local_228 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v91, 0, 1, 2, 4);
            v94 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = rcpps(v95);
            v97 = v_select32x4(v_fcmp_oeq32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96));
            v98 = v_fmul32x4(v97, 0x3f80000000000000);
            v99 = v_fmul32x4(v97, 0x3f800000);
            v100 = v_fmul32x4(v97, u128(0x3f800000, 0x0));
            v101 = (uint32_t)v99;
            v102 = (uint32_t)v98;
            v103 = (uint32_t)v100;
            v104 = *(uint128_t *)local_228;
            v105 = v_fmuladd32x4(0, v93, v_fmuladd32x4(0, v92, v_fmuladd32x4(0, v84, v104)));
            v106 = v_shuffle32x4(v105, (uint128_t)*(uint32_u *)local_248, 0, 1, 2, 4);
            v107 = v_fround_rtz32x4(v_fmul32x4(v88, v106));
            v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
            v78 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v_add16x8(v104, v_shuffle32x4(v108, v108, 0, 0, 0, 0)), 0, 1, 2, 7);
            v79 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v84))), 0, 0, 1, 2, 7);
            v66 = *(uint128_t *)local_238;
            v80 = v_fmuladd32x4(v93, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v84)));
            v81 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v84))), 0, 0, 1, 2, 7);
            v67 = local_24c;
        }
    }
    v109 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
    v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v111 = v_fadd32x4(v66, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v110, v110, 1, 3)), 0x4200000042000000, v_fneg32x4(v78)));
    v112 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
    v113 = (uint32_t)v111;
    *(uint128_t *)&local_218[32] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v112, v109, 2, 6, 3, 7), v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v109, 0, 4, 1, 5), v_shuffle32x4(v113, v113, 0, 0, 0, 0)))), *(uint128_u *)&local_218[32], 0, 1, 2, 7);
    v114 = v74->f0x28_64 + ((uint32_t)(uint16_t)v68 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v114 + 8) != (uint16_t)(v68 >> 16)), 0)) {
        v115 = 0;
        v116 = 0x3f80000000000000;
        v117 = 0x3f800000;
        v118 = u128(0x3f800000, 0x0);
    } else {
        v119 = *(ptr_u *)v114;
        if (__builtin_expect(!!(v119 == NULL), 0)) {
            v115 = 0;
            v116 = 0x3f80000000000000;
            v117 = 0x3f800000;
            v118 = u128(0x3f800000, 0x0);
        } else {
            v120 = *(uint128_t *)(((char *)(v119)) + 128);
            v121 = *(uint128_t *)(((char *)(v119)) + 80);
            v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v120);
            v124 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v125 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124, v124);
            v126 = v_fround_rtz32x4(v_fmul32x4(v123, v125));
            v127 = v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
            v128 = ((uint128_t)v127 << 64) | v127;
            v129 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v123), 4, 5, 2, 3), v128, 0, 1, 2, 4);
            v130 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v119)) + 96), 4, 5, 6, 3);
            v131 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v119)) + 112), 4, 5, 6, 3);
            v132 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = rcpps(v133);
            v135 = v_select32x4(v_fcmp_oeq32x4(v133 ^ u128(0x8000000080000000, 0x8000000080000000), v133), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134));
            v136 = v_fmul32x4(v135, u128(0x3f800000, 0x0));
            v137 = v_fmul32x4(v135, 0x3f800000);
            v138 = v_fmul32x4(v135, 0x3f80000000000000);
            v139 = (uint32_t)v137;
            v140 = (uint32_t)v138;
            v141 = (uint32_t)v136;
            v142 = v_fmuladd32x4(0, v131, v_fmuladd32x4(0, v130, v_fmuladd32x4(0, v121, v129)));
            v143 = v_shuffle32x4(v142, v128, 0, 1, 2, 4);
            v144 = v_fround_rtz32x4(v_fmul32x4(v143, v125));
            v145 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
            v115 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v143), 4, 5, 2, 3), v_add16x8(v129, v_shuffle32x4(v145, v145, 0, 0, 0, 0)), 0, 1, 2, 7);
            v116 = v_shuffle32x4(v_fmuladd32x4(v131, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v121))), 0, 0, 1, 2, 7);
            v117 = v_fmuladd32x4(v131, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v121)));
            v118 = v_shuffle32x4(v_fmuladd32x4(v131, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v121))), 0, 0, 1, 2, 7);
            v1 = (struct s_14033c5e0_32 *)a1->f0x0_64;
        }
    }
    v146 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
    v147 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v148 = v_shuffle32x4(v117, v118, 0, 4, 1, 5);
    v149 = v_fadd32x4(v66, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v147, v147, 1, 3)), 0x4200000042000000, v_fneg32x4(v115)));
    v150 = (uint32_t)v149;
    *(uint128_t *)&local_218[48] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v117, v118, 2, 6, 3, 7), v_shuffle32x4(v116, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v148, v146, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v148, v146, 0, 4, 1, 5)))), *(uint128_u *)&local_218[48], 0, 1, 2, 7);
    *(uint32_u *)&local_218[80] = v67;
    *(uint32_u *)&local_218[96] = v67;
    *(uint128_t *)(((char *)((void *)v1)) + 1360) = *(uint128_t *)local_218;
    *(uint128_t *)(((char *)((void *)v1)) + 1376) = *(uint128_t *)&local_218[16];
    *(uint128_t *)(((char *)((void *)v1)) + 1392) = *(uint128_t *)&local_218[32];
    *(uint128_t *)(((char *)((void *)v1)) + 1408) = *(uint128_t *)&local_218[48];
    v151 = *(v256_u *)&local_218[64];
    v152 = *(v256_u *)&local_218[112];
    *(v256_u *)(((char *)((void *)v1)) + 1456) = *(v256_u *)&local_218[96];
    *(v256_u *)(((char *)((void *)v1)) + 1424) = v151;
    *(v256_u *)(((char *)((void *)v1)) + 1472) = v152;
    *(uint128_u *)(((char *)((void *)v1)) + 1504) = *(uint128_t *)&local_218[144];
    *(uint128_t *)(((char *)((void *)v1)) + 1520) = *(uint128_t *)&local_218[160];
    *(uint128_t *)(((char *)((void *)v1)) + 1536) = *(uint128_t *)&local_218[176];
    v1->f0x610_64 = v69;
    v1->f0x618_64 = v70;
    *(uint128_u *)(((char *)((void *)v1)) + 1568) = *(uint128_t *)&local_218[208];
    *(uint128_t *)(((char *)((void *)v1)) + 1584) = *(uint128_t *)&local_218[224];
    v1->f0x640_64 = *(uint64_u *)&local_218[240];
    v1->f0x648_32 = *(uint32_u *)&local_218[248];
    v1->f0x64c_32 = *(uint32_u *)&local_218[252];
    v153 = *(v256_u *)&local_218[272];
    *(v256_u *)(((char *)((void *)v1)) + 1616) = *(v256_u *)&local_218[256];
    *(v256_u *)(((char *)((void *)v1)) + 1632) = v153;
    return a1;
}

uint64_t sub_14033d4d0(void *a1)
{
    *(uint64_u *)a1 = 0x2335d2e100000000;
    return ((uint64_t)(sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(a1)) + 8)), 0)));
}

uint64_t sub_14033d4f0(struct s_14033d4f0_0 *a1, struct s_14033d4f0_0 *a2)
{
    uint64_t rax;
    int8_t v1, v60, v109;
    uint16_t v2, v3;
    uint64_t v4, v14, v16, v17, v18, v35, v37, v38, v39, v57, v61, v64, v66, v67, v68, v86, v88, v89,
        v90, v107, v110;
    uint32_t v5, v7, v8, v9, v108;
    struct s_14033d4f0_33 *v6, *v59;
    struct s_14033d4f0_32 *v10, *v11;
    void *v12, *v33, *v62, *v83;
    struct s_14033d4f0_34 *v13;
    uint128_t v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v65, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85, v87, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_14033d4f0_35 *v34;
    struct s_14033d4f0_36 *v63;
    struct s_14033d4f0_37 *v84;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1 == NULL;
    if (__builtin_expect(!!(((a2 == NULL) | v1) != 0), 1)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x92_16;
    if (__builtin_expect(!!(v2 == 0xffff || a2->f0x92_16 == 0xffff), 1)) {
        if ((a1->f0x96_16 & 0xf) == 5 && (a2->f0x96_16 & 0xf) == 5) {
            return v2;
        }
        if (v2 == 0xffff) {
            v3 = a2->f0x96_16 & 0xf;
            v4 = v3 == 5 ? (uint64_t)a1 : (uint64_t)a2;
            a2 = v3 != 5 ? a1 : a2;
            a1 = (struct s_14033d4f0_0 *)v4;
        }
        v5 = ~a1->f0xa4_32;
        if ((v5 & 0x7ffe) == 0) {
            v6 = (struct s_14033d4f0_33 *)(uint64_t)v5;
        } else {
            v7 = a1->f0xa0_32;
            v6 = (struct s_14033d4f0_33 *)sub_144d9d7a0((uint16_t)v7, v7 >> 16);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return (uint64_t)v6;
            }
        }
        if (a1->f0x80_64 == 0 || a1->f0x92_16 == 0xffff) {
            return (uint64_t)v6;
        }
        v8 = (uint32_t)a2->f0x96_16 & 0xf;
        if ((uint16_t)v8 != 5) {
            return v8;
        }
        v9 = a1->f0xb4_32 & 0x3e;
        if (v9 != 24) {
            return v9;
        }
        v10 = (struct s_14033d4f0_32 *)a1->f0x20_64;
        if (v10 != NULL) {
            v6 = (struct s_14033d4f0_33 *)sub_1451f9a70(v10->f0x50_64);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return (uint64_t)v6;
            }
        }
        v11 = (struct s_14033d4f0_32 *)a2->f0x20_64;
        if (v11 != NULL) {
            v6 = (struct s_14033d4f0_33 *)sub_1451f9a70(v11->f0x50_64);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return (uint64_t)v6;
            }
        }
        v6 = (struct s_14033d4f0_33 *)sub_14033dc90(a1->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL || v6->f0x1e_8 != 0), 0)) {
            return (uint64_t)v6;
        }
        VCALL(a1, 71)(a1, local_128);
        VCALL(a2, 71)(a2, local_108);
        v12 = (void *)sub_144e3bfa0(a1);
        v13 = (struct s_14033d4f0_34 *)sub_144e8f430(v12, *(uint32_u *)&g_14925497c);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            VCALL(a1, 70)(a1, local_e8);
            v14 = v13->f0xc_64;
            v15 = v13->f0x8_32;
            v16 = v13->f0x18_64;
            v17 = v13->f0x24_64;
            v18 = v13->f0x30_64;
            v19 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            v20 = v13->f0x14_32;
            v21 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v20, 0, 1, 2, 4);
            v22 = v13->f0x20_32;
            v23 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v22, 0, 1, 2, 4);
            v24 = v13->f0x2c_32;
            v25 = *(uint128_t *)&local_e8[16];
            v26 = *(uint128_t *)local_e8;
            v27 = v_fmul32x4(v_fadd32x4(v25, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v28 = (uint32_t)v27;
            v29 = v_fmul32x4(v_fsub32x4(v25, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v30 = v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v24, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v24, 0, 1, 2, 4))));
            v31 = (uint32_t)v29;
            v32 = v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_128 = v_fsub32x4(v30, v32);
            *(uint128_t *)&local_128[16] = v_fadd32x4(v30, v32);
        }
        v33 = (void *)sub_144e3bfa0(a2);
        v34 = (struct s_14033d4f0_35 *)sub_144e8f430(v33, *(uint32_u *)&g_14925497c);
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            VCALL(a2, 70)(a2, local_e8);
            v35 = v34->f0xc_64;
            v36 = v34->f0x8_32;
            v37 = v34->f0x18_64;
            v38 = v34->f0x24_64;
            v39 = v34->f0x30_64;
            v40 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
            v41 = v34->f0x14_32;
            v42 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v41, 0, 1, 2, 4);
            v43 = v34->f0x20_32;
            v44 = v_shuffle32x4(v_shuffle32x4(insert128(v43, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v43, 0, 1, 2, 4);
            v45 = v34->f0x2c_32;
            v46 = *(uint128_t *)&local_e8[16];
            v47 = *(uint128_t *)local_e8;
            v48 = v_fmul32x4(v_fadd32x4(v46, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v49 = (uint32_t)v48;
            v50 = v_fmul32x4(v_fsub32x4(v46, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v51 = v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v45, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), v45, 0, 1, 2, 4))));
            v52 = (uint32_t)v50;
            v53 = v_fmuladd32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
        } else {
            v54 = *(uint128_t *)&local_108[16];
            v55 = *(uint128_t *)local_108;
        }
        v56 = *(uint128_t *)&local_128[16];
        local_b8 = v54;
        local_a8 = v55;
        local_c8 = v56;
        v57 = sub_14033dce0(((struct s_1400044d0_32 *)(&local_a8)), &local_b8, ((struct s_1400044d0_32 *)(&local_c8)));
        if ((uint8_t)v57 == 0) {
            return v57;
        }
        v58 = v_fcmp_ole32x4(*(uint128_t *)local_128, v54) & v_fcmp_ole32x4(v55, v56);
    } else {
        v59 = (struct s_14033d4f0_33 *)sub_14033dc90(a1->f0x9c_32);
        v6 = (struct s_14033d4f0_33 *)sub_14033dc90(a2->f0x9c_32);
        if (__builtin_expect(!!(v59 == NULL || v6 == NULL), 0)) {
            return (uint64_t)v6;
        }
        v60 = v6->f0x1e_8;
        if (__builtin_expect(!!(v59->f0x1e_8 == 1), 0)) {
            if (v60 != 0) {
                return ((uint64_t)v6 & 0xffffffffffffff00) | v60;
            }
        } else if (v60 != 0) {
            v6 = v59;
            v61 = (uint64_t)a2;
            a2 = a1;
            a1 = (struct s_14033d4f0_0 *)v61;
        }
        VCALL(a1, 71)(a1, local_128);
        VCALL(a2, 71)(a2, local_108);
        v62 = (void *)sub_144e3bfa0(a1);
        v63 = (struct s_14033d4f0_36 *)sub_144e8f430(v62, *(uint32_u *)&g_14925497c);
        if (v63 != NULL) {
            VCALL(a1, 70)(a1, local_e8);
            v64 = v63->f0xc_64;
            v65 = v63->f0x8_32;
            v66 = v63->f0x18_64;
            v67 = v63->f0x24_64;
            v68 = v63->f0x30_64;
            v69 = v_shuffle32x4(v_shuffle32x4(insert128(v65, v64, 64, 64), (uint128_t)v64, 0, 2, 5, 7), v65, 0, 1, 2, 4);
            v70 = v63->f0x14_32;
            v71 = v_shuffle32x4(v_shuffle32x4(insert128(v70, v66, 64, 64), (uint128_t)v66, 0, 2, 5, 7), v70, 0, 1, 2, 4);
            v72 = v63->f0x20_32;
            v73 = v_shuffle32x4(v_shuffle32x4(insert128(v72, v67, 64, 64), (uint128_t)v67, 0, 2, 5, 7), v72, 0, 1, 2, 4);
            v74 = v63->f0x2c_32;
            v75 = *(uint128_t *)&local_e8[16];
            v76 = *(uint128_t *)local_e8;
            v77 = v_fmul32x4(v_fadd32x4(v75, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v78 = (uint32_t)v77;
            v79 = v_fmul32x4(v_fsub32x4(v75, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v80 = v_fmuladd32x4(v73, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmuladd32x4(v69, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v74, v68, 64, 64), (uint128_t)v68, 0, 2, 5, 7), v74, 0, 1, 2, 4))));
            v81 = (uint32_t)v79;
            v82 = v_fmuladd32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_128 = v_fsub32x4(v80, v82);
            *(uint128_t *)&local_128[16] = v_fadd32x4(v80, v82);
        }
        v83 = (void *)sub_144e3bfa0(a2);
        v84 = (struct s_14033d4f0_37 *)sub_144e8f430(v83, *(uint32_u *)&g_14925497c);
        if (v84 == NULL) {
            v85 = *(uint128_t *)&local_108[16];
        } else {
            VCALL(a2, 70)(a2, local_e8);
            v86 = v84->f0xc_64;
            v87 = v84->f0x8_32;
            v88 = v84->f0x18_64;
            v89 = v84->f0x24_64;
            v90 = v84->f0x30_64;
            v91 = v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4);
            v92 = v84->f0x14_32;
            v93 = v_shuffle32x4(v_shuffle32x4(insert128(v92, v88, 64, 64), (uint128_t)v88, 0, 2, 5, 7), v92, 0, 1, 2, 4);
            v94 = v84->f0x20_32;
            v95 = v_shuffle32x4(v_shuffle32x4(insert128(v94, v89, 64, 64), (uint128_t)v89, 0, 2, 5, 7), v94, 0, 1, 2, 4);
            v96 = v84->f0x2c_32;
            v97 = *(uint128_t *)&local_e8[16];
            v98 = *(uint128_t *)local_e8;
            v99 = v_fmul32x4(v_fadd32x4(v97, v98), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v100 = (uint32_t)v99;
            v101 = v_fmul32x4(v_fsub32x4(v97, v98), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v102 = v_fmuladd32x4(v95, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v96, v90, 64, 64), (uint128_t)v90, 0, 2, 5, 7), v96, 0, 1, 2, 4))));
            v103 = (uint32_t)v101;
            v104 = v_fmuladd32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_108 = v_fsub32x4(v102, v104);
            v85 = v_fadd32x4(v102, v104);
        }
        v105 = *(uint128_t *)local_128;
        v106 = *(uint128_t *)&local_128[16];
        local_88 = v106;
        local_78 = v105;
        local_98 = v85;
        v107 = sub_14033dce0(((struct s_1400044d0_32 *)(&local_78)), &local_88, ((struct s_1400044d0_32 *)(&local_98)));
        if ((uint8_t)v107 == 0) {
            return v107;
        }
        v58 = v_fcmp_ole32x4(*(uint128_t *)local_108, v106) & v_fcmp_ole32x4(v105, v85);
    }
    v108 = movemask32x4(v58);
    v109 = ~(uint8_t)v108;
    v110 = ((uint64_t)v108 & 0xffffffffffffff00) | v109;
    if ((v109 & 7) != 0) {
        v6 = (struct s_14033d4f0_33 *)v110;
    } else {
        v6->f0x1e_8 = 1;
        v6 = (struct s_14033d4f0_33 *)v110;
    }
    return (uint64_t)v6;
}

void *sub_14033dc90(uint32_t a1)
{
    uint16_t v1;
    struct s_14033dc90_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 4) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_14033dc90_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x48_64 + v2->f0x40_64);
        }
    }
    return NULL;
}

uint64_t sub_14033dce0(struct s_14033dce0_0 *a1, void *a2, struct s_14033dce0_2 *a3)
{
    uint64_t rax;
    uint128_t v1, v2;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)a2;
    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_fma(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 0)) - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 0)), 0.1f, a1->f0x8_f32) >= a3->f0x8_f32);
}

float sub_14033dd10(struct class_146535930 *a1, uint16_t a2)
{
    struct s_14033dd10_32 *v1;
    void *v2;
    struct s_14033dd10_35 *v3;
    struct s_14033dd10_33 *v4;
    uint32_t v5;

    if (a2 == 0xffff) {
        return 1.0f;
    }
    v1 = (struct s_14033dd10_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0), 0)) {
        return 1.0f;
    }
    if (v1->f0xc0_16 != 12) {
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_14033dd10_35 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc628c);
        if (v3 == NULL) {
            return 1.0f;
        }
        if (v3->f0x12_8 != 0) {
            return 1.0f;
        }
    } else {
        v4 = (struct s_14033dd10_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v4 == NULL) {
            return 1.0f;
        }
        v5 = (uint32_t)sub_140f46e20(a1, v4, a2);
        if (v5 == 0) {
            return 0.0f;
        }
        if (v5 != 1) {
            if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x204000) == 0x4000) {
                return 1.0f;
            }
        } else if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x220000) == 0x20000) {
            return 1.0f;
        }
    }
    return 0.0f;
}

float class_146535930::vf162(int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 84),   &v1);
    ((void (*)(FD_ANYARGS))sub_1451f6cb0)(this, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

int8_t sub_14033de40(struct s_14033de40_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2;
    struct s_14033de40_32 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x1c4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x1c8_64;
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4 + 120);
        if (v5 == 0x1ffff) goto continue_14033de7c;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v3->f0x30_32) != 0) goto continue_14033de7c;
        v8 = v5 & 0xfffe0000;
        if ((v7 & 0x7fe0000) == v8) {
            if (__builtin_expect(!!(v6 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2), 1)) {
                return 1;
            }
        }
    continue_14033de7c:
        v4 = v4 + 656;
    } while ((uint64_t)v1 * 656 != v4);
    return 0;
}

void sub_14033ded0(struct s_14033ded0_0 *a1, struct s_14033ded0_1 *a2)
{
    uint64_t v1, v2;
    struct s_14033ded0_33 *v3;
    uint128_t v4, v5;
    struct s_1400b1030_0 *v6;

    v1 = sub_144dd11b0(*(uint32_u *)(a1->f0x340_64 + 156));
    v2 = a2->f0x0_64;
    if (((v2 == 0) | (uint8_t)v1) != 0) {
        return;
    }
    if ((uint8_t)sub_14033e5b0(((void *)(v2)), 8) != 0) {
        return;
    }
    v3 = (struct s_14033ded0_33 *)sub_144dd11e0(*(uint32_u *)(a1->f0x340_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = sub_140561680(a2);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v5);
        if (__builtin_expect(!!(as_f32((uint32_t)v4) > as_f32((uint32_t)v5) * 0.5f), 0)) {
            v6 = (struct s_1400b1030_0 *)sub_145050850(a1->f0x754_32, ((void *)(a1->f0x758_64)), 0xa370096);
            if (v6 != NULL) {
                sub_1400b1030(v6, 0); return;
            }
        }
    }
    return;
}
