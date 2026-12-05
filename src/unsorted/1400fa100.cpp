#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140465670.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141de4400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451e4010.h"
#include "unsorted/145431020.h"
#include "unsorted/14557a5a0.h"
#include "unsorted/1455bf800.h"
#include "unsorted/1455db8cc.h"

void *sub_1400fa100(struct s_1400fa100_0 *a1, uint64_t a2, struct s_1400fa100_2 *a3)
{
    uint64_t v1, v2, v11, v12, v13, v29, v32, v38, v39, v40, v56, v59, v60, v61, v63, v85, v87, v88, v92,
        v94, v102, v103, v115;
    uint32_t v3, v5, v6, v9, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v33, v36,
        v41, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v66, v68, v69, v70, v71, v73, v74,
        v77, v78, v79, v80, v81, v82, v83, v84, v86, v96, v100, v101, v104, v106, v108, v116, v118, v120;
    struct s_1400fa100_34 *v4;
    bool v7, v34, v105, v110, v114, v117, v122, v126;
    struct s_1400fa100_35 *v8;
    void *v10, *v18, *v30, *v37, *v45, *v62, *v67, *v75, *v90, *v93, *v97, *v99;
    uint128_t v15, v19, v42, v46, v72, v76;
    struct s_1400fa100_36 *v35;
    uint16_t v57, v98;
    struct class_1465f6d88 *v58;
    uint8_t v64;
    struct s_1400fa100_39 *v65;
    struct s_1400fa100_40 *v89;
    int64_t v91, v107, v109, v111, v112, v113, v119, v121, v123, v124, v125;
    struct s_1400fa100_41 *v95;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[17];
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint64_u *)&local_54[12] = a2;
    if (a3 == NULL) {
        return NULL;
    }
    local_a0 = 0;
    *(ptr_u *)&local_6c[4] = a1;
    if (a3->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14557a5a0(((struct s_1411f82c0_40 *)(local_90)), ((void *)(*(uint64_u *)(a3->f0x10_64 + (v1 << 3)))));
            v3 = *(uint32_u *)local_90;
            if (v3 == 0) {
                return NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_6c = v3;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_6c = v3;
            }
            *(uint32_u *)local_54 = *(uint32_u *)*(uint64_u *)&local_54[12];
            sub_1455bf800(&local_94, local_54, local_6c);
            v2 = sub_144db9180(((struct s_140008d40_0 *)(&local_94)), 4, v2);
            v1 = v1 + 1;
        } while (v1 < a3->f0x18_16);
        a1 = ((struct s_1400fa100_0 *)(*(ptr_u *)&local_6c[4]));
        local_a0 = v2;
    }
    v5 = a1->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = a1->f0x20_32;
            v7 = v5 == v6;
            a1->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((struct s_1400fa100_35 *)(*(ptr_u *)&local_6c[4]));
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                v10 = (void *)v8->f0x18_64;
            } else {
                v11 = local_a0;
                v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v10 = (void *)v8->f0x18_64;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & (v9 - 1);
                    v18 = ((char *)(v10)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v18)) + 16 + (v22 << 4)) != v11) goto continue_1400fa377;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) goto break_b46;
                            v24 = v9 << 4;
                            if (v23 == v24) {
                                v25 = v23;
                                goto L_b47;
                            }
                            v25 = v23;
                            for (;;) {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_1400fa3cd;
                                while (v24 != v25) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto L_b47;
                                    v26 = v25 + 1;
                                    v25 = v26;
                                }
                            L_1400fa40a:
                                v25 = v24;
                                goto L_b47;
                            continue_1400fa3cd:
                                v27 = v25 + 1;
                                if (v24 == v27) goto L_1400fa40a;
                                v25 = v27;
                            }
                        continue_1400fa377:
                            v28 = (v21 - 1) & v21;
                            v21 = v28;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_b46:
            v25 = v9 << 4;
        L_b47:
            v29 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
            if (v29 != (uint64_t)(v9 & 0xfffffff) * 272) {
                v30 = *(ptr_u *)(((char *)(v10)) + (v29 + 16) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return v30;
            }
            *(ptr_u *)&local_54[4] = ((char *)((void *)v8)) + 16;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            v31 = v8->f0x20_32;
            for (;;) {
                v32 = v31;
                if ((v31 & 0x10000ff) == 0) {
                    v33 = a1->f0x20_32;
                    v34 = v31 == v33;
                    a1->f0x20_32 = v34 ? v31 | 0x1000000 : v33;
                    if (v31 != v33) {
                        v31 = v34 ? v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = ((struct s_140026830_32 *)(*(ptr_u *)&local_6c[4]));
                    v36 = v35->f0x10_32;
                    v37 = (void *)v35->f0x18_64;
                    if (v36 != 0) {
                        v38 = local_a0;
                        v39 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                        v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                        v41 = (v40 >> 33) ^ v40;
                        v42 = (uint8_t)v41 & 0x7f;
                        v43 = v41 >> 7;
                        for (;;) {
                            v44 = v43 & (v36 - 1);
                            v45 = ((char *)(v37)) + (uint64_t)v44 * 272;
                            v46 = *(uint128_t *)v45;
                            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v47 != 0) {
                                v48 = (uint16_t)v47;
                                do {
                                    v49 = ctz32(v48);
                                    if (*(uint64_u *)(((char *)(v45)) + 16 + (v49 << 4)) != v38) goto continue_1400fa5be;
                                    v50 = v49 | (v44 << 4);
                                    if (v50 == -1) goto break_b78;
                                    v51 = v36 << 4;
                                    if (v50 == v51) {
                                        v52 = v50;
                                        goto L_b84;
                                    }
                                    v52 = v50;
                                    for (;;) {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) goto continue_1400fa610;
                                        while (v51 != v52) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) goto L_b84;
                                            v53 = v52 + 1;
                                            v52 = v53;
                                        }
                                    L_1400fa64d:
                                        v52 = v51;
                                        goto L_b84;
                                    continue_1400fa610:
                                        v54 = v52 + 1;
                                        if (v51 == v54) goto L_1400fa64d;
                                        v52 = v54;
                                    }
                                continue_1400fa5be:
                                    v55 = (v48 - 1) & v48;
                                    v48 = v55;
                                } while (v48 != 0);
                            }
                            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                            v43 = v44 + 1;
                        }
                    }
                break_b78:
                    v52 = v36 << 4;
                L_b84:
                    v56 = (uint64_t)(v52 >> 4) * 272 + (uint8_t)(v52 << 4);
                    if (v56 != (uint64_t)(v36 & 0xfffffff) * 272) {
                        v30 = *(ptr_u *)(((char *)(v37)) + (v56 + 16) + 8);
                    } else {
                        v57 = a3->f0x18_16;
                        v58 = (struct class_1465f6d88 *)sub_144d9c160(56);
                        if (v58 != NULL) {
                            v58->vt = ((struct class_1465f6d88_vtbl *)((void *)&g_1465f6d88));
                            v58->f0x20_64 = 0;
                            v58->f0x28_32 = 0;
                            v58->f0x30_64 = 0;
                            *(uint128_u *)(((char *)((void *)v58)) + 8) = 0;
                            v58->f0x18_32 = 0;
                            if (v57 != 0) {
                                v59 = (uint32_t)v57 << 3;
                                v60 = sub_144d9c140(8, v59);
                                v61 = 0;
                                do {
                                    v62 = (void *)(v60 + v61);
                                    if (v62 != NULL) {
                                        sub_1451e4410(v62);
                                    }
                                    v61 = v61 + 8;
                                } while (v59 != v61);
                                v58->f0x1a_16 = v57;
                                v58->f0x10_64 = v60;
                            }
                        }
                        if (a3->f0x18_16 != 0) {
                            v63 = 0;
                            do {
                                sub_14557a5a0(((struct s_1411f82c0_40 *)(&local_94)), ((void *)(*(uint64_u *)(a3->f0x10_64 + (v63 << 3)))));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v64 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    local_70 = local_94;
                                    if (v64 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    local_70 = local_94;
                                }
                                local_5c = *(uint32_u *)*(uint64_u *)&local_54[12];
                                sub_1455bf800(&local_58, &local_5c, &local_70);
                                v65 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_6c[4]));
                                v66 = v65->f0x0_32;
                                v67 = (void *)v65->f0x8_64;
                                if (v66 != 0) {
                                    v68 = local_58;
                                    v69 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                                    v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                                    v71 = (v70 >> 16) ^ v70;
                                    v72 = (uint8_t)v71 & 0x7f;
                                    v73 = v71 >> 7;
                                    for (;;) {
                                        v74 = v73 & (v66 - 1);
                                        v75 = ((char *)(v67)) + (uint64_t)v74 * 272;
                                        v76 = *(uint128_t *)v75;
                                        v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v77 != 0) {
                                            v78 = (uint16_t)v77;
                                            do {
                                                v79 = ctz32(v78);
                                                if (*(uint32_u *)(((char *)(v75)) + 16 + (v79 << 4)) != v68) goto continue_1400fa82f;
                                                v80 = v79 | (v74 << 4);
                                                if (v80 == -1) goto break_b111;
                                                v81 = v66 << 4;
                                                if (v80 == v81) {
                                                    v82 = v80;
                                                    goto L_b112;
                                                }
                                                v82 = v80;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v82 >> 4) * 272 + (v82 & 0xf)))) goto L_b112;
                                                    v83 = v82 + 1;
                                                    if (v81 == v83) {
                                                        v82 = v81;
                                                        goto L_b112;
                                                    }
                                                    v82 = v83;
                                                }
                                            continue_1400fa82f:
                                                v84 = (v78 - 1) & v78;
                                                v78 = v84;
                                            } while (v78 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                                        v73 = v74 + 1;
                                    }
                                }
                            break_b111:
                                v82 = v66 << 4;
                            L_b112:
                                v85 = (uint64_t)(v82 >> 4) * 272 + (uint8_t)(v82 << 4);
                                if (v85 == (uint64_t)(v66 & 0xfffffff) * 272) {
                                    sub_141de4400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[4])), ((struct s_1400155c0_1 *)(local_90)), &local_a0);
                                    if (*(uint8_t *)&local_90[16] == 1) {
                                        v86 = *(uint32_u *)&local_90[12];
                                        v87 = ((v86 & 0xf) << 4) + ((uint64_t)(v86 >> 4) * 272 + *(uint64_u *)local_90);
                                        *(uint64_u *)(v87 + 16) = local_a0;
                                        *(uint64_u *)(v87 + 24) = 0;
                                    }
                                    v30 = NULL;
                                    goto L_b128;
                                }
                                v88 = (uint64_t)v67 + (v85 + 16) + 8;
                                v89 = (struct s_1400fa100_40 *)sub_141adcbd0(((void *)(*(uint64_u *)v88)));
                                v90 = *(ptr_u *)v88;
                                if (v90 == NULL) {
                                    v91 = 0;
                                } else {
                                    v91 = (uint32_t)strlen(v90);
                                }
                                sub_1401bd1f0(((struct s_140008d40_0 *)(local_90)), v90, v91);
                                local_74 = (uint32_t)sub_144fc21d0(((void *)(*(uint64_u *)v88)), 0);
                                v92 = sub_145431020(&local_74);
                                v93 = *(ptr_u *)&g_148d479b8;
                                v94 = *(uint64_u *)&g_148d479c8 + ((v92 & *(uint64_u *)&g_148d479e0) << 4);
                                v95 = ((struct s_1400fa100_41 *)(*(ptr_u *)(v94 + 8)));
                                if (v95 == v93) goto continue_1400fa96e;
                                v96 = local_74;
                                v97 = *(ptr_u *)v94;
                                while (v96 != v95->f0x10_32) {
                                    if (v95 == v97) goto continue_1400fa96e;
                                    v95 = (struct s_1400fa100_41 *)v95->f0x8_64;
                                }
                                if (v95 != v93) {
                                    v89->f0x3c_32 = v95->f0x14_16;
                                }
                            continue_1400fa96e:
                                v98 = v58->f0x18_16;
                                v99 = (void *)v58->f0x10_64;
                                v58->f0x18_16 = v98 + 1;
                                *(ptr_u *)(((char *)(v99)) + ((uint64_t)v98 << 3)) = v89;
                                ((struct class_1465f6d88 *)(v58))->sub_1451e4400();
                                sub_1403c9020(((struct s_140008d40_0 *)(local_90)));
                                v63 = v63 + 1;
                            } while (v63 < a3->f0x18_16);
                        }
                        sub_141de4400(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[4])), ((struct s_1400155c0_1 *)(local_90)), &local_a0);
                        v100 = *(uint32_u *)&local_90[12];
                        v101 = v100 & 0xf;
                        v102 = v100 >> 4;
                        if (*(uint8_t *)&local_90[16] == 0) {
                            v30 = *(ptr_u *)((v101 << 4) + (v102 * 272 + *(uint64_u *)local_90) + 24);
                        } else {
                            v103 = (v101 << 4) + (v102 * 272 + *(uint64_u *)local_90);
                            *(uint64_u *)(v103 + 16) = local_a0;
                            *(ptr_u *)(v103 + 24) = v58;
                            v30 = (void *)v58;
                            v58 = NULL;
                        }
                    L_b128:
                        if (v58 != NULL) {
                            v58->vt->vf0_deleting_dtor(v58, 1);
                        }
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v30;
                }
                v104 = a1->f0x20_32;
                v105 = v31 == v104;
                a1->f0x20_32 = v105 ? v31 + 0x10000 : v104;
                if (v31 != v104) {
                    v31 = v105 ? v32 : (uint64_t)v104;
                    continue;
                }
                v106 = ((uint32_t)v8->f0x30_64 >> 7) & 0xffffff;
                v107 = v8->f0x30_64;
                v108 = v106;
                while (v108 != 0) {
                    if (v107 < 4294967296) {
                        pause();
                        v107 = v8->f0x30_64;
                    } else {
                        v109 = v8->f0x30_64;
                        v110 = v107 == v109;
                        v8->f0x30_64 = v110 ? v107 + -4294967296 : v109;
                        v111 = v110 ? v107 : v109;
                        if (v107 == v111) goto L_b64;
                        v107 = v111;
                    }
                    v108 = v108 - 1;
                }
                v112 = v8->f0x30_64;
                do {
                    *(uint64_u *)local_90 = v112;
                    for (; v112 <= 4294967295; v112 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v8)) + 48, 1, local_90) != 0) goto L_b64;
                    }
                    v113 = v8->f0x30_64;
                    v114 = v112 == v113;
                    v8->f0x30_64 = v114 ? v112 + -4294967296 : v113;
                    v112 = v114 ? v112 : v113;
                } while (*(uint64_u *)local_90 != (uint64_t)v112);
            L_b64:
                v31 = v32;
            }
        } else {
            v115 = v5;
            v116 = a1->f0x20_32;
            v117 = v5 == v116;
            a1->f0x20_32 = v117 ? v5 + 256 : v116;
            if (v5 != v116) {
                v5 = v117 ? v115 : (uint64_t)v116;
                continue;
            }
            v118 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
            v119 = a1->f0x28_64;
            v120 = v118;
            while (v120 != 0) {
                if (v119 < 4294967296) {
                    pause();
                    v119 = a1->f0x28_64;
                } else {
                    v121 = a1->f0x28_64;
                    v122 = v119 == v121;
                    a1->f0x28_64 = v122 ? v119 + -4294967296 : v121;
                    v123 = v122 ? v119 : v121;
                    if (v119 == v123) goto L_b26;
                    v119 = v123;
                }
                v120 = v120 - 1;
            }
            v124 = a1->f0x28_64;
            do {
                *(uint64_u *)local_90 = v124;
                for (; v124 <= 4294967295; v124 = *(uint64_u *)local_90) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, local_90) != 0) goto L_b26;
                }
                v125 = a1->f0x28_64;
                v126 = v124 == v125;
                a1->f0x28_64 = v126 ? v124 + -4294967296 : v125;
                v124 = v126 ? v124 : v125;
            } while (*(uint64_u *)local_90 != (uint64_t)v124);
        L_b26:
            v5 = v115;
        }
    }
}
