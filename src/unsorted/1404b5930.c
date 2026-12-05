#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b5930.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140040120.h"
#include "unsorted/14019a000.h"
#include "unsorted/140295220.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b6540.h"
#include "unsorted/140643e70.h"
#include "unsorted/143ef3dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eac490.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145054e90.h"
#include "unsorted/145283220.h"
#include "unsorted/1452bd410.h"
#include "unsorted/1452bd430.h"
#include "unsorted/1452bd4f0.h"

uint64_t sub_1404b5930(struct s_1404b5930_0 *a1, struct s_1404b5930_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v83, v101, v139;
    uint64_t v2, v16, v17, v20, v21, v36, v38, v45, v54, v56, v61, v62, v63, v68, v72, v79, v84, v85,
        v90, v97, v102, v103, v108, v113, v115, v118, v119, v123, v127, v135;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v31, v32, v33, v34, v44, v65, v71, v73, v74, v75,
        v77, v81, v88, v89, v91, v92, v95, v99, v114, v116, v120, v125, v126, v128, v129, v130, v133,
        v138;
    void *v13, *v19, *v29, *v30, *v35, *v37, *v40, *v41, *v42, *v43, *v46, *v47, *v49, *v51, *v55, *v57,
        *v58, *v59, *v60, *v64, *v76, *v80, *v93, *v94, *v98, *v124, *v131, *v132, *v136, *v137, *v140;
    v256_t v14, v15, v18, v22, v23, v24, v25, v26, v28;
    uint128_t v27;
    uint16_t v39;
    struct s_1404b5930_33 *v48, *v52;
    struct s_1404b5930_32 *v50, *v53;
    uint32_t v66, v106, v112, v121;
    struct s_1404b5930_34 *v67, *v70, *v87, *v105, *v107, *v110;
    struct s_1452bd430_1 *v69, *v109, *v111;
    bool v78, v82, v96, v100, v134;
    struct s_1404b5930_36 *v86, *v104;
    int64_t v117, v122;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_13c[20];
    uint8_t local_128[8];
    uint8_t local_120[136];

    v1 = a1->f0xf0_8;
    *(uint64_u *)&local_13c[4] = a3;
    v2 = sub_144eac4f0(v1);
    sub_140644b10(local_128, (uint32_t)v2);
    sub_140644ef0();
    sub_145283220(local_150);
    v3 = mulhi_u32((uint32_t)a2->f0x8_16 * 100, 0x369d037) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = *(uint32_u *)&local_150[8];
    v10 = v8 + 1;
    *(uint64_u *)&local_13c[12] = v9;
    if (v9 < v10) {
        v11 = *(uint32_u *)&local_150[12];
        v12 = v8 < 31 ? 32 : v10;
        local_158 = *(uint64_u *)local_150;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v15 = v_eq32x8(v14, v14);
        *(ptr_u *)local_150 = v13;
        v16 = (uint64_t)v12 + 0x3fffffffffffffff;
        v17 = v16 & 0x3fffffffffffffff;
        v18 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = v13;
        v20 = 0;
        do {
            v21 = v20 + 8;
            v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v15);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v19,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
            v19 = v19 + 32;
            v20 = v21;
        } while (v17 - ((uint32_t)v16 & 7) + 8 != v20);
        *(uint32_u *)&local_150[12] = 0;
        *(uint32_u *)&local_150[8] = v12;
        if (__builtin_expect(!!(v11 != 0 && *(uint64_u *)&local_13c[12] != 0), 1)) {
            v29 = (void *)local_158;
            v30 = v29 + (*(uint64_u *)&local_13c[12] << 2);
            do {
                v31 = *(uint32_u *)v29;
                if (v31 == 0) goto continue_b99;
                v32 = *(uint32_u *)&local_150[8];
                v33 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                v35 = v13 + ((uint64_t)((v32 - 1) & ((v34 >> 16) ^ v34)) << 2);
                v36 = *(uint64_u *)local_150;
                while (*(uint32_u *)v35 != 0) {
                    v37 = v35 + 4;
                    v35 = (void *)((uint64_t)v37 == v36 + ((uint64_t)v32 << 2) ? v36 : (uint64_t)v37);
                }
                *(uint32_u *)v35 = v31;
                *(uint32_u *)&local_150[12] = *(uint32_u *)&local_150[12] + 1;
            continue_b99:
                v29 = v29 + 4;
            } while (v29 != v30);
        }
        v38 = local_158;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    v39 = a2->f0x8_16;
    if (__builtin_expect(!!(v39 != 0), 0)) {
        v40 = (void *)a2->f0x0_64;
        v41 = v40;
        do {
            v42 = v41 + 4;
            *(uint32_u *)local_13c = *(uint32_u *)v42;
            sub_1452bd4f0(local_150, local_13c, local_120);
            v43 = (void *)a1->f0x100_64;
            v44 = a1->f0xfc_32;
            v45 = (uint64_t)v44 << 3;
            v46 = v43 + v45;
            if (__builtin_expect(!!(v44 != 0), 1)) {
                for (;;) {
                    v47 = *(ptr_u *)(*(uint64_u *)v43 + 32);
                    if (v47 != NULL) {
                        v48 = *(ptr_u *)v47;
                        if (v48 != NULL) {
                            if (*(uint32_u *)v42 == v48->f0x18_32) {
                                if ((uint64_t)v43 + 8 == (uint64_t)v46) break;
                                local_158 = 8;
                                v49 = v43;
                                for (;;) {
                                    v50 = *(ptr_u *)(v43 + local_158);
                                    v51 = (void *)v50->f0x20_64;
                                    if (__builtin_expect(!!(v51 != NULL), 1)) {
                                        v52 = *(ptr_u *)v51;
                                        if (v52 != NULL) {
                                            if (*(uint32_u *)v42 == v52->f0x18_32) goto L_b81;
                                        }
                                    }
                                    v53 = *(ptr_u *)v49;
                                    *(ptr_u *)v49 = v50;
                                    *(uint64_u *)(v43 + local_158) = 0;
                                    if (v53 == NULL) {
                                        v49 = v49 + 8;
                                    } else {
                                        VCALL(v53, 2)(v53);
                                        v49 = v49 + 8;
                                    }
                                L_b81:
                                    v54 = local_158 + 8;
                                    local_158 = v54;
                                    if (__builtin_expect(!!(v45 == v54), 1)) {
                                        v43 = v49;
                                        goto break_b9;
                                    }
                                }
                            }
                        }
                    }
                    if (v45 == 8) goto continue_b10;
                    v43 = v43 + 8;
                    v45 = v45 - 8;
                }
            }
        break_b9:
            if (v43 == v46) goto continue_b10;
            v55 = (void *)a1->f0x100_64;
            v56 = a1->f0xfc_32;
            v57 = v55 + (v56 << 3);
            if (__builtin_expect(!!(v57 != v46), 0)) {
                local_158 = (uint64_t)v43;
                v58 = v46;
                do {
                    v59 = (void *)local_158;
                    v60 = *(ptr_u *)v59;
                    *(uint64_u *)v59 = *(uint64_u *)v58;
                    *(uint64_u *)v58 = 0;
                    if (v60 != NULL) {
                        VCALL(v60, 2)(v60, v59);
                    }
                    local_158 = local_158 + 8;
                    v58 = v58 + 8;
                } while (v58 != v57);
                v55 = (void *)a1->f0x100_64;
                v56 = a1->f0xfc_32;
            }
            v61 = (uint64_t)v46 - (uint64_t)v43;
            v62 = (v61 >> 3) & 0xffffffff;
            if (v62 == 0) {
                a1->f0xfc_32 = (uint32_t)v56 - (uint32_t)(v61 >> 3);
            } else {
                v63 = -(v62 << 3);
                do {
                    v64 = *(ptr_u *)(v55 + (v56 << 3) + v63);
                    if (v64 != NULL) {
                        VCALL(v64, 2)(v64);
                    }
                    v63 = v63 + 8;
                } while (v63 != 0);
                v65 = a1->f0xfc_32;
                a1->f0xfc_32 = v65 - (uint32_t)(v61 >> 3);
            }
        continue_b10:
            v41 = v41 + 16;
        } while ((uint64_t)v41 != ((uint32_t)v39 << 4) + (uint64_t)v40);
    }
    sub_144eac4a0(local_120, a1->f0xd0_64, a1, 0xffffffff);
    v66 = a1->f0x4_32;
    v67 = (struct s_1404b5930_34 *)a1->f0x8_64;
    v68 = (int64_t)v66 * 48;
    v69 = (void *)v67 + v68;
    if (v66 == 0) {
        v70 = v67;
    } else {
        v71 = *(uint32_u *)&local_150[8];
        if (v71 != 0) {
            v72 = *(uint64_u *)local_150;
            do {
                v73 = *(uint32_u *)(v67->f0x10_64 + 32);
                if (v73 == 0) goto continue_b38;
                v74 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
                v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                v76 = (void *)(v72 + ((uint64_t)(((v75 >> 16) ^ v75) & (v71 - 1)) << 2));
                v77 = *(uint32_u *)v76;
                v78 = v77 == 0;
                v79 = ((uint64_t)v75 & 0xffffffffffffff00) | (uint8_t)v78;
                if (!v78 && v77 != v73) {
                    do {
                        v80 = v76 + 4;
                        v76 = (void *)((uint64_t)v80 == v72 + ((uint64_t)v71 << 2) ? v72 : (uint64_t)v80);
                        v81 = *(uint32_u *)v76;
                        v82 = v81 == 0;
                        v79 = (v79 & 0xffffffffffffff00) | (uint8_t)v82;
                    } while (!v82 && v81 != v73);
                }
                if ((uint8_t)v79 != 0) goto continue_b38;
                v83 = v67->f0x29_8;
                v67->f0x29_8 = v83 - 1;
                if (v83 != 1) goto continue_b38;
                v84 = *(uint64_u *)(*(uint64_u *)&local_13c[4] + 8);
                if (v84 != 0) {
                    sub_144eac490(local_120, (uint32_t)(((uint64_t)v67 - a1->f0x8_64) >> 4) * 0xaaaaaaab);
                    v85 = *(uint64_u *)*(uint64_u *)&local_13c[4];
                    if (v85 == 0) {
                        ((fn_t)v84)(local_120, v67, v73, v79);
                    } else {
                        ((fn_t)v84)(v85, local_120, v67, v79);
                    }
                }
                v86 = (struct s_1404b5930_36 *)a1->f0xe8_64;
                sub_1404b6380(v86->f0x58_32, v86->f0x60_64, v67->f0x8_64);
                v87 = (void *)v67 + 48;
                if ((void *)v87 == v69) {
                    v70 = v67;
                    goto L_b21;
                }
                v70 = v67;
                do {
                    v88 = *(uint32_u *)&local_150[8];
                    if (__builtin_expect(!!(v88 != 0), 0)) {
                        v89 = *(uint32_u *)(v67->f0x40_64 + 32);
                        if (__builtin_expect(!!(v89 != 0), 0)) {
                            v90 = *(uint64_u *)local_150;
                            v91 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
                            v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35;
                            v93 = (void *)(uint64_t)((v88 - 1) & ((v92 >> 16) ^ v92));
                            v94 = (void *)(v90 + ((uint64_t)v93 << 2));
                            v95 = *(uint32_u *)v94;
                            v96 = v95 == 0;
                            v97 = ((uint64_t)v92 & 0xffffffffffffff00) | (uint8_t)v96;
                            if (!v96 && v95 != v89) {
                                do {
                                    v98 = v94 + 4;
                                    v94 = (void *)((uint64_t)v98 == v90 + ((uint64_t)v88 << 2) ? v90 : (uint64_t)v98);
                                    v99 = *(uint32_u *)v94;
                                    v100 = v99 == 0;
                                    v97 = (v97 & 0xffffffffffffff00) | (uint8_t)v100;
                                } while (!v100 && v99 != v89);
                                v93 = v94;
                            }
                            if ((uint8_t)v97 == 0) {
                                v101 = v67->f0x59_8;
                                v67->f0x59_8 = v101 - 1;
                                if (v101 == 1) {
                                    v102 = *(uint64_u *)(*(uint64_u *)&local_13c[4] + 8);
                                    if (v102 != 0) {
                                        sub_144eac490(local_120, (uint32_t)(((uint64_t)v87 - a1->f0x8_64) >> 4) * 0xaaaaaaab);
                                        v103 = *(uint64_u *)*(uint64_u *)&local_13c[4];
                                        if (v103 == 0) {
                                            ((fn_t)v102)(local_120, v87, v97, v93);
                                        } else {
                                            ((fn_t)v102)(v103, local_120, v87, v93);
                                        }
                                    }
                                    v104 = (struct s_1404b5930_36 *)a1->f0xe8_64;
                                    sub_1404b6380(v104->f0x58_32, v104->f0x60_64, v67->f0x38_64);
                                    goto continue_b55;
                                }
                            }
                        }
                    }
                    sub_1452bd430(v70, v87);
                    v70 = (void *)v70 + 48;
                continue_b55:
                    v105 = (void *)v87 + 48;
                    v67 = v87;
                    v87 = v105;
                } while ((void *)v87 != v69);
                goto L_b21;
            continue_b38:
                v67 = (void *)v67 + 48;
            } while ((void *)v67 != v69);
            goto L_b28;
        }
        v70 = (void *)v67 + (v68 - 48) / 48 * 48 + 48;
    }
L_b21:
    if ((void *)v70 != v69) {
        v106 = a1->f0x4_32;
        v107 = (struct s_1404b5930_34 *)a1->f0x8_64;
        v108 = (int64_t)v106 * 48 + (uint64_t)v107;
        if (v108 != (uint64_t)v69) {
            v109 = v69;
            v110 = v70;
            do {
                v111 = (void *)v109 + 48;
                sub_1452bd430(v110, v109);
                v109 = v111;
                v110 = (void *)v110 + 48;
            } while ((uint64_t)v109 != v108);
            v112 = a1->f0x4_32;
            v113 = v112;
            v107 = (struct s_1404b5930_34 *)a1->f0x8_64;
            v114 = v112;
        } else {
            v113 = v106;
            v114 = v106;
        }
        v115 = (int64_t)((uint64_t)v69 - (uint64_t)v70) >> 4;
        v116 = v115 * 0xaaaaaaaaaaaaaaab;
        v117 = v115 * 0xaaaaaaab00000000;
        if (v117 == 0) {
            a1->f0x4_32 = v114 - v116;
        } else {
            v118 = v117 >> 32;
            v119 = -((v118 << 4) + (v118 << 5));
            do {
                sub_145054e90((void *)v107 + v113 * 48 + v119);
                v119 = v119 + 48;
            } while (v119 != 0);
            v120 = a1->f0x4_32;
            a1->f0x4_32 = v120 - v116;
        }
    }
L_b28:
    v121 = a1->f0x10c_32 - 1;
    if (v121 > -1) {
        v122 = (uint32_t)v121;
        for (;;) {
            v123 = v122 << 3;
            v124 = *(ptr_u *)(a1->f0x110_64 + v123);
            VCALL(v124, 19)(v124, local_13c);
            v125 = *(uint32_u *)&local_150[8];
            if (v125 != 0) {
                v126 = *(uint32_u *)local_13c;
                if (v126 != 0) {
                    v127 = *(uint64_u *)local_150;
                    v128 = ((v126 >> 16) ^ v126) * 0x85ebca6b;
                    v129 = ((v128 >> 13) ^ v128) * 0xc2b2ae35;
                    v130 = (v129 >> 16) ^ v129;
                    v131 = (void *)(uint64_t)((v125 - 1) & v130);
                    v132 = (void *)(v127 + ((uint64_t)v131 << 2));
                    v133 = *(uint32_u *)v132;
                    v134 = v133 == 0;
                    v135 = ((uint64_t)v130 & 0xffffffffffffff00) | (uint8_t)v134;
                    if (v134 || v133 == v126) {
                        v136 = (void *)(uint64_t)v125;
                    } else {
                        v136 = (void *)(v127 + ((uint64_t)v125 << 2));
                        do {
                            v137 = v132 + 4;
                            v132 = (void *)(v137 == v136 ? v127 : (uint64_t)v137);
                            v138 = *(uint32_u *)v132;
                            v139 = v138 == 0;
                            v135 = (v135 & 0xffffffffffffff00) | v139;
                        } while (((v138 == v126) | v139) != 1);
                        v131 = v132;
                    }
                    if ((uint8_t)v135 == 0) {
                        v140 = *(ptr_u *)(a1->f0x110_64 + v123);
                        VCALL(v140, 3)(v140, v136, v131, v135);
                    }
                }
            }
            if (v122 < 1) break;
            v122 = v122 - 1;
        }
    }
    sub_144eac600(local_120);
    sub_1452bd410(local_150);
    sub_140645130();
    return sub_140644920(local_128);
}

void sub_1404b6260(struct s_1404b6260_0 *a1, struct s_1404b6260_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x108_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x108_32;
            v3 = v1 == v2;
            a1->f0x108_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                *(ptr_u *)(a2->f0x8_64 + 72) = a3;
                *(uint128_u *)a2 = 0;
                sub_140465670((void *)a1 + 264); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x108_32;
            v6 = v1 == v5;
            a1->f0x108_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            v8 = a1->f0x118_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x118_64;
                } else {
                    v10 = a1->f0x118_64;
                    v11 = v8 == v10;
                    a1->f0x118_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x118_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 280, 1, &local_48) != 0) goto L_b16;
                }
                v14 = a1->f0x118_64;
                v15 = v13 == v14;
                a1->f0x118_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

void sub_1404b6380(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v9, v12, v13, v15;
    void *v2, *v5, *v11;
    struct s_1404b6380_32 *v3;
    uint32_t v4, v10, v14, v16, v17, v18;
    struct s_1404b6380_33 *v7;
    struct s_1404b6540_0 *v8;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint64_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 128;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    for (;;) {
        v3 = a2 + ((uint64_t)(uint32_t)v1 << 7);
        v4 = v3->f0x8_32;
        v5 = (void *)v3->f0x10_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            while (*(uint64_u *)(v5 + (v6 << 3)) == 0) {
                v6 = v6 + 1;
                if (v4 == v6) goto L_b38;
            }
        }
        if ((uint32_t)v6 != v4) {
            v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
            v8 = (void *)v3 + 8;
            for (;;) {
                if (v7->f0x20_64 == a3) {
                    local_50 = (uint64_t)v3;
                    local_58 = (uint64_t)v8;
                    sub_1404b6530(v7);
                    v9 = *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
                    v3 = (struct s_1404b6380_32 *)local_50;
                    if (__builtin_expect(!!(v3->f0x78_8 == 1), 0)) {
                        local_48 = v9;
                        sub_143ef3f40((void *)v3 + 88, &local_48);
                        v8 = (struct s_1404b6540_0 *)local_58;
                    } else {
                        v10 = v3->f0x8_32;
                        v11 = (void *)v3->f0x10_64;
                        v8 = (struct s_1404b6540_0 *)local_58;
                        if (v10 == 0) {
                            v12 = 0;
                        } else {
                            v12 = 0;
                            while (*(uint64_u *)(v11 + (v12 << 3)) == 0) {
                                v12 = v12 + 1;
                                if (v10 == v12) goto L_b15;
                            }
                        }
                        if ((uint32_t)v12 != v10) {
                            v13 = *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v12 << 3));
                            while (v13 != v9) {
                                for (;;) {
                                    v14 = (uint32_t)v12 + 1;
                                    if (v14 >= v10) {
                                        if (v10 == v14) goto L_b15;
                                        v12 = v14;
                                    } else {
                                        v13 = *(uint64_u *)(v11 + ((uint64_t)v14 << 3));
                                        if (v13 != 0) {
                                            v12 = v14;
                                            break;
                                        }
                                        v12 = v14;
                                    }
                                }
                            }
                            if ((uint32_t)v12 != v10) {
                                for (;;) {
                                    v15 = (uint32_t)v12;
                                    if (*(uint64_u *)(v11 + (v15 << 3)) != 0) break;
                                    v16 = (uint32_t)v12 + 1;
                                    if (__builtin_expect(!!(v10 == v16), 1)) {
                                        v15 = v10;
                                        break;
                                    }
                                    v12 = v16;
                                }
                                sub_1404b6540(v8, v11 + (v15 << 3));
                                v8 = (struct s_1404b6540_0 *)local_58;
                            }
                        }
                    }
                }
                for (;;) {
                L_b15:
                    v17 = (uint32_t)v6 + 1;
                    if (__builtin_expect(!!(v17 >= v4), 1)) {
                        if (v4 == v17) goto L_b38;
                        v6 = v17;
                    } else {
                        v7 = *(ptr_u *)(v5 + ((uint64_t)v17 << 3));
                        if (v7 != NULL) break;
                        v6 = v17;
                    }
                }
                v6 = v17;
            }
        }
        for (;;) {
        L_b38:
            v18 = (uint32_t)v1 + 1;
            if (v18 >= a1) {
                if (v18 == a1) {
                    return;
                }
                v1 = v18;
            } else {
                if (*(uint64_u *)(a2 + ((uint64_t)v18 << 7)) != 0) break;
                v1 = v18;
            }
        }
        v1 = v18;
    }
}

void sub_1404b6530(struct s_1404b6530_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 - 1;
    if (v1 == 1) {
        a1->f0x18_64 = 0;
    }
    return;
}
