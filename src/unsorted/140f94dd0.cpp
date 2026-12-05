#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057970.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400906e0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140194660.h"
#include "unsorted/140196e10.h"
#include "unsorted/140198620.h"
#include "unsorted/1401987c0.h"
#include "unsorted/1401989b0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140198f40.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/1403e2150.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140686620.h"
#include "unsorted/1407c0250.h"
#include "unsorted/141124140.h"
#include "unsorted/14114d220.h"
#include "unsorted/14484f6f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450517b0.h"
#include "unsorted/145064d90.h"
#include "unsorted/145108370.h"
#include "unsorted/145213fe0.h"
#include "unsorted/145310bd0.h"
#include "unsorted/145335670.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/1453b7e50.h"
#include "unsorted/1453b7e70.h"
#include "unsorted/1455a20d0.h"
#include "unsorted/1458073f0.h"

int8_t sub_140f94dd0(struct s_140f94dd0_0 *a1, struct s_140f94dd0_1 *a2, struct s_145064d90_0 *a3)
{
    uint128_t xmm7;
    uint64_t v1, v5, v6, v9, v11, v13, v16, v17, v18, v19, v21, v22, v25, v28, v30, v34, v35, v36, v38,
        v40, v46, v49, v51, v58, v65, v73, v77, v78, v81, v83, v84, v93, v104;
    uint16_t v2, v3, v12, v31;
    void *v4, *v7, *v8, *v10, *v14, *v20, *v24, *v32, *v59, *v74, *v102, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120;
    uint32_t v15, v33, v39, v41, v42, v43, v44, v47, v50, v52, v54, v55, v56, v57, v60, v61, v62, v63,
        v64, v66, v67, v88, v90, v91, v92, v96, v97, v98, v99, v100, v101, v103;
    struct s_140f94dd0_32 *v23;
    struct s_140f94dd0_33 *v26;
    uint128_t v27, v72, v79;
    struct s_140f94dd0_34 *v29;
    int32_t v37;
    struct s_140f94dd0_35 *v45, *v53, *v68, *v87, *v89, *v95;
    uint8_t v48;
    v256_t v69, v70, v71, v75, v76, v80, v82, v85, v86;
    struct s_140f94dd0_36 *v94;
    uint32_t local_9c;
    uint8_t local_98[48];

    *(ptr_u *)&local_98[16] = a3;
    v1 = ((uint64_t)(sub_145064d90(a3)));
    a1->f0x28_32 = v1;
    a1->f0x20_64 = (uint64_t)a2;
    v2 = a2->f0x10_16;
    if (a1->f0x1a_16 < v2) {
        v3 = a1->f0x18_16;
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v2 << 3;
        v1 = sub_144d9c140(8, v5);
        if (v3 != 0) {
            v6 = 0;
            for (;;) {
                v7 = (void *)(v1 + v6);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v8 = ((char *)(v4)) + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    *(uint64_u *)v8 = 0;
                }
                v6 = v6 + 8;
                if ((uint64_t)v3 << 3 == v6) break;
            }
        }
        if (__builtin_expect(!!(v3 != v2), 0)) {
            v9 = (uint32_t)v3 << 3;
            v10 = (void *)(v1 + v9);
            v11 = v5 - v9;
            do {
                if (v10 != NULL) {
                    *(uint64_u *)v10 = 0;
                }
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
        v12 = a1->f0x1a_16;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = 0;
            for (;;) {
                v14 = *(ptr_u *)(((char *)(v4)) + v13);
                if (v14 != NULL) {
                    VCALL(v14, 2)(v14);
                }
                v13 = v13 + 8;
                if ((uint32_t)v12 << 3 == v13) break;
            }
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x1a_16 = v2;
        a1->f0x10_64 = v1;
    }
    v15 = (v1 & 0xffffffffffffff00) | 1;
    a1->f0x18_16 = v2;
    *(uint128_t *)local_98 = 0;
    if (v2 == 0) {
        local_9c = v15;
    } else {
        local_9c = v15;
        v16 = 0;
        v17 = 0;
        do {
            v18 = a2->f0x8_64 + v16;
            v19 = sub_1453b7e50(*(uint32_u *)v18, (uint16_t)*(uint32_u *)(v18 + 8), *(uint32_u *)(v18 + 4));
            v20 = (void *)sub_1453b7e70(v19);
            v21 = v17 << 3;
            v22 = a1->f0x10_64 + v21;
            v23 = ((struct s_140198620_0 *)(*(ptr_u *)v22));
            if (v23 != v20) {
                if (v20 != NULL) {
                    VCALL(v20, 1)(v20);
                    v23 = ((struct s_140198620_0 *)(*(ptr_u *)v22));
                }
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    VCALL(v23, 2)(v23);
                }
                *(ptr_u *)v22 = v20;
                v23 = ((struct s_140198620_0 *)(*(ptr_u *)(a1->f0x10_64 + v21)));
            }
            if (v23 == NULL) {
                v24 = (void *)sub_140f958a0();
                v25 = a1->f0x10_64 + v21;
                v26 = ((struct s_140f94dd0_33 *)(*(ptr_u *)v25));
                if (v26 != v24) {
                    if (v24 != NULL) {
                        VCALL(v24, 1)(v24);
                        v26 = ((struct s_140f94dd0_33 *)(*(ptr_u *)v25));
                    }
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        VCALL(v26, 2)(v26);
                    }
                    *(ptr_u *)v25 = v24;
                    v26 = ((struct s_140f94dd0_33 *)(*(ptr_u *)(a1->f0x10_64 + v21)));
                }
                if (__builtin_expect(!!(v26 == NULL), 0)) {
                    local_9c = 0;
                } else {
                    v26->f0x70_64 = v19;
                    sub_140f959b0(v26, v19);
                    sub_140f96150(((struct s_140198620_0 *)(*(uint64_u *)(a1->f0x10_64 + v21))), ((struct s_140f96150_1 *)(a2->f0x8_64 + v16)), *(uint64_u *)&local_98[16], a1->f0x28_32, ((uint64_t)(local_98)));
                }
            } else {
                if (v23->f0x98_8 == 0) {
                    sub_140f95ce0(v23, 0);
                    v23 = ((struct s_140198620_0 *)(*(ptr_u *)(a1->f0x10_64 + v21)));
                }
                if (v23->f0x99_8 == 0) {
                    sub_140f95b00(v23);
                }
            }
            v17 = v17 + 1;
            v16 = v16 + 40;
        } while (v2 != v17);
    }
    if (a2->f0x20_16 != 0) {
        v27 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_98[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v28 = 0;
        do {
            v29 = (struct s_140f94dd0_34 *)sub_140f95800();
            if (__builtin_expect(!!(v29 == NULL), 0)) {
                local_9c = 0;
            } else {
                v30 = a2->f0x18_64 + v28 * 24;
                v31 = *(uint16_u *)(v30 + 16);
                if (__builtin_expect(!!(v29->f0x0_32 < v31), 1)) {
                    v32 = (void *)sub_144d9c140(8, (uint32_t)v31 << 4);
                    v33 = v29->f0x4_32;
                    if (v33 != 0) {
                        memcpy(v32, ((void *)(v29->f0x8_64)), (uint64_t)v33 << 4);
                    }
                    v34 = v29->f0x8_64;
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        sub_144d9c130(v34);
                    }
                    v29->f0x8_64 = (uint64_t)v32;
                    v29->f0x0_32 = v31;
                }
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    v35 = 0;
                    do {
                        v36 = *(uint64_u *)(v30 + 8) + (v35 << 3);
                        v37 = *(uint32_u *)(v36 + 4);
                        if (v37 == -1 || v37 >= a1->f0x18_16) goto continue_b52;
                        v38 = *(uint64_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v37 << 3));
                        if (v38 == 0) goto continue_b52;
                        v39 = *(uint32_u *)v36;
                        if (v39 == 0) {
                            v40 = 0;
                        } else {
                            v41 = a1->f0x0_32;
                            if (v41 == 0) {
                                v40 = 0;
                            } else {
                                v42 = v41 - 1;
                                v43 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                                v45 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                                v46 = ((v44 >> 16) ^ v44) & v42;
                                v47 = *(uint32_u *)(((char *)((void *)v45)) + (v46 << 4));
                                v48 = v47 != 0;
                                if (__builtin_expect(!!(v47 != 0 && v47 != v39), 0)) {
                                    do {
                                        v46 = (uint32_t)(((v46 << 4) + ((uint64_t)v45 + 16) - (uint64_t)v45) >> 4) & v42;
                                        v49 = v46 << 4;
                                        v50 = *(uint32_u *)(((char *)((void *)v45)) + v49);
                                        v48 = v50 != 0;
                                    } while (v50 != 0 && v50 != v39);
                                }
                                if (v48 != 0) {
                                    v51 = *(uint64_u *)(((char *)((void *)v45)) + (v46 << 4) + 8);
                                    sub_140f95790(v29, v51, v38);
                                    goto continue_b52;
                                }
                                v40 = 0;
                            }
                        }
                        sub_140f95790(v29, v40, v38);
                    continue_b52:
                        v35 = v35 + 1;
                    } while (v35 != v31);
                }
                for (;;) {
                    v52 = a1->f0x0_32;
                    v53 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                    if (v52 != 0) {
                        v54 = *(uint32_u *)v30;
                        v55 = v52 - 1;
                        v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                        v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                        v58 = ((v57 >> 16) ^ v57) & v55;
                        v59 = ((char *)((void *)v53)) + (v58 << 4);
                        v60 = *(uint32_u *)v59;
                        if (v60 != v54) {
                            v61 = v60;
                            while (v61 != 0) {
                                v58 = (uint32_t)(((uint64_t)v59 - (uint64_t)v53 + 16) >> 4) & v55;
                                v59 = ((char *)((void *)v53)) + (v58 << 4);
                                v62 = *(uint32_u *)v59;
                                if (v62 == v54) goto L_b141;
                                v61 = v62;
                            }
                            if (a1->f0x4_32 != v52 * 75 / 100) break;
                            v63 = v52;
                            goto L_b99;
                        }
                        for (;;) {
                        L_b141:
                            if (v52 == (uint32_t)v58) {
                                v64 = v52;
                                break;
                            }
                            v65 = (uint32_t)v58;
                            if (*(uint32_u *)(((char *)((void *)v53)) + (v65 << 4)) == 0) goto continue_140f9568c;
                            *(ptr_u *)(((char *)((void *)v53)) + ((uint64_t)(uint32_t)v65 << 4) + 8) = v29;
                            goto continue_b94;
                        continue_140f9568c:
                            v58 = (uint32_t)v58 + 1;
                        }
                        *(ptr_u *)(((char *)((void *)v53)) + ((uint64_t)v64 << 4) + 8) = v29;
                        goto continue_b94;
                    }
                    v63 = 0;
                L_b99:
                    v66 = v52 << 1;
                    v67 = v66 < 33 ? 32 : v66;
                    v68 = (struct s_140f94dd0_35 *)sub_144d9c140(8, (uint64_t)v67 << 4);
                    a1->f0x8_64 = (uint64_t)v68;
                    a1->f0x0_32 = v67;
                    v69 = zext256_64((uint64_t)v67 - 1);
                    v70 = v_shuffle64x4(v69, v69, 0, 0, 0, 0);
                    v71 = xor256(v70, *(v256_u *)&local_98[16]);
                    v72 = trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v73 = 0;
                    v74 = ((char *)((void *)v68)) + 112;
                    do {
                        v75 = v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0);
                        v76 = or256(v75, *(v256_u *)&g_145f43780);
                        v77 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
                        v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v27);
                        if (((uint8_t)v78 & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 112) = 0;
                        }
                        if (((uint8_t)(v78 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 96) = 0;
                        }
                        v79 = v_truncsats32to16x8(zext256_128(v72));
                        v80 = concat256_128(v79, v_truncsats32to16x8(v_sgt64x4(xor256(v76, *(v256_u *)&local_98[16]), v71)));
                        v81 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128) ^ v27);
                        if (((uint8_t)v81 & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 80) = 0;
                        }
                        if (((uint8_t)(v81 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 64) = 0;
                        }
                        v82 = or256(v75, *(v256_u *)&g_145f437a0);
                        v83 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v82) ^ u128(0x8000000000000000, 0x8000000000000000), v72));
                        v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v27);
                        if (((uint8_t)(v84 >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 48) = 0;
                        }
                        if (((uint8_t)(v84 >> 48) & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 32) = 0;
                        }
                        v85 = v_sgt64x4(xor256(v82, *(v256_u *)&local_98[16]), v71);
                        v86 = concat256_128(v_truncsats32to16x8(v85), v79);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128) ^ v27) >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v74)) - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v27) >> 48) & 1) != 0) {
                            *(uint32_u *)v74 = 0;
                        }
                        v73 = v73 + 8;
                        v74 = ((char *)(v74)) + 128;
                    } while ((((uint64_t)v67 + 7) & 0xfffffffffffffff8) != v73);
                    if (v63 != 0) {
                        v87 = v53;
                        do {
                            v88 = v87->f0x0_32;
                            if (v88 == 0) goto continue_b65;
                            v89 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                            v90 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                            v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                            v92 = a1->f0x0_32 - 1;
                            v93 = ((v91 >> 16) ^ v91) & v92;
                            v94 = ((struct s_140057970_32 *)(((char *)((void *)v89)) + (v93 << 4)));
                            if (v94->f0x0_32 != 0) {
                                for (;;) {
                                    v93 = (uint32_t)(((v93 << 4) + ((uint64_t)v89 + 16) - (uint64_t)v89) >> 4) & v92;
                                    v94 = ((struct s_140057970_32 *)(((char *)((void *)v89)) + (v93 << 4)));
                                    if (v94->f0x0_32 == 0) break;
                                }
                            }
                            v94->f0x0_32 = v88;
                            v94->f0x8_64 = v87->f0x8_64;
                            v87->f0x0_32 = 0;
                        continue_b65:
                            v87 = ((struct s_140057970_32 *)(((char *)((void *)v87)) + 16));
                        } while ((uint64_t)v87 != ((uint64_t)v63 << 4) + (uint64_t)v53);
                    }
                    if (v53 != NULL) {
                        sub_144d9c130(((uint64_t)(v53)));
                    }
                }
                *(uint32_u *)v59 = v54;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v95 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                v96 = a1->f0x0_32;
                v97 = (uint32_t)(((uint64_t)v59 - (uint64_t)v95) >> 4);
                if (v96 == v97) {
                    v98 = v97;
                    *(ptr_u *)(((char *)((void *)v95)) + ((uint64_t)v98 << 4) + 8) = v29;
                } else {
                    v99 = v97;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v95)) + ((uint64_t)v99 << 4)) != 0) {
                            *(ptr_u *)(((char *)((void *)v95)) + ((uint64_t)v99 << 4) + 8) = v29;
                            goto continue_b94;
                        }
                        v100 = v99 + 1;
                        v99 = v100;
                    } while (v96 != v99);
                    v101 = v96;
                    *(ptr_u *)(((char *)((void *)v95)) + ((uint64_t)v101 << 4) + 8) = v29;
                }
            }
        continue_b94:
            v28 = v28 + 1;
        } while (v28 < a2->f0x20_16);
    }
    v102 = *(ptr_u *)&local_98[8];
    v103 = *(uint32_u *)local_98;
    if (v103 != 0) {
        v104 = 0;
        for (;;) {
            v105 = ((char *)(v102)) + v104;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v105)), 0)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v105)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v106)), 0)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v105)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v107)), 0)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v105)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v108)), 0)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v105)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v109)), 0)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v105)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v110)), 0)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v105)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v111)), 0)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v105)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v112)), 0)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v105)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v113)), 0)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v105)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v105)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v105)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v116)), 0)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v105)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v105)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v105)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v105)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v104 = v104 + 272;
            if ((uint64_t)v103 * 272 == v104) break;
        }
    }
    if (v102 != NULL) {
        sub_144d9c130(((uint64_t)(v102)));
    }
    return (uint8_t)local_9c & 1;
}

void sub_140f95790(struct s_140f95790_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_1458073f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
    *(uint64_u *)v4 = a2;
    *(uint64_u *)(((char *)(v4)) + 8) = a3;
    return;
}

void *sub_140f95800(void)
{
    struct s_140f95800_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e57528));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_140438820(v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_140f958a0(void)
{
    struct s_140f958a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_146682370 *)((struct class_146682370 *)v8))->ctor();
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

struct class_146682370 *class_146682370::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_146682370_vtbl *)((void *)&g_146682370));
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xffffffff;
    this->f0x88_64 = 0x3f800000ffffffff;
    this->f0x90_64 = 0;
    this->f0x97_32 = 0;
    return this;
}

void *sub_140f959b0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v11;
    uint32_t v3, v4, v9, v10, v12;
    void *v7;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v3 = *(uint32_u *)&g_149edd990;
        if (v3 == 0) goto continue_b11;
        v4 = v3 - 1;
        v5 = *(uint64_u *)&g_149edd998;
        v6 = v4 & ((uint32_t)(v2 >> 33) ^ (uint32_t)v2);
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v8 != a2), 0)) {
            for (;;) {
                if (v8 == 0) break;
                v6 = (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
                if (v8 == a2) goto L_b14;
            }
            if (*(uint32_u *)&g_149edd994 == v3 * 75 / 100) goto continue_b11;
            *(uint64_u *)v7 = a2;
            *(uint32_u *)&g_149edd994 = *(uint32_u *)&g_149edd994 + 1;
            v5 = *(uint64_u *)&g_149edd998;
            v9 = *(uint32_u *)&g_149edd990;
            v10 = (uint32_t)(((uint64_t)v7 - v5) >> 4);
            if (v9 == v10) {
                v11 = v10;
                break;
            }
            v11 = v10;
            do {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v11 << 4)) != 0) {
                    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v11 << 4) + 8) = a1;
                    return a1;
                }
                v12 = (uint32_t)v11 + 1;
                v11 = v12;
            } while (v9 != v12);
            v11 = v9;
            break;
        }
        for (;;) {
        L_b14:
            if (v3 == (uint32_t)v6) break;
            v11 = (uint32_t)v6;
            if (*(uint64_u *)(v5 + (v11 << 4)) != 0) {
                *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v11 << 4) + 8) = a1;
                return a1;
            }
            v6 = (uint32_t)v6 + 1;
        }
        v11 = v3;
        break;
    continue_b11:
        sub_140f966c0(v3 << 1);
    }
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v11 << 4) + 8) = a1;
    return a1;
}

void sub_140f95b00(struct s_140f95b00_0 *a1)
{
    struct s_140f95b00_32 *v1;
    struct s_140f95b00_33 *v2;
    uint32_t v3;
    struct s_140f95b00_35 *v4;
    uint64_t v5;

    v1 = (struct s_140f95b00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f95b00_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x7c_32;
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)(v2->f0x20_64 + 224)));
    if (v3 < v4->f0x8_16) {
        v5 = sub_140f95b70(v1, ((struct s_1400906e0_33 *)((uint64_t)v3 * 88 + v4->f0x0_64)));
        if (__builtin_expect(!!(v5 != 0), 0)) {
            a1->f0x28_64 = v5;
        }
        sub_1450519d0(a1, ((struct s_140194660_32 *)(v2)));
    }
    a1->f0x99_8 = 1;
    return;
}

uint64_t sub_140f95b70(struct s_140f95b70_0 *a1, struct s_1401987c0_1 *a2)
{
    struct s_140f95b70_32 *v1;
    uint64_t v2, v5, v6, v10;
    struct s_140f96120_0 *v3;
    uint32_t v4;
    struct s_144dd3550_0 *v7;
    struct s_140f95b70_33 *v8;
    int8_t v9;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[12];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140f95b70_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1401987c0(((struct s_1401decb0_36 *)(v1)), a2);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = (struct s_140f96120_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), (uint32_t)v2, 150);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_140f96120(v3, ((struct s_1401cbc20_1 *)(local_60)));
    v4 = *(uint32_u *)&local_60[8];
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return (uint64_t)v3;
    }
    local_b0 = *(uint64_u *)local_60;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(local_b0 + v5);
        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_145213fe0((uint8_t)v6, (uint32_t)(v6 >> 32), ((struct s_140196350_32 *)(local_a0)));
        v8 = (struct s_140f95b70_33 *)sub_144dd3550(v7, *(uint32_u *)local_a0, 322);
        if (v8 == NULL) goto continue_b14;
        sub_140198bb0(((struct s_140198bb0_0 *)(local_a0)), ((char *)((void *)v8)) + 5, v8->f0x4_8);
        v9 = *(uint8_t *)&local_a0[23];
        if (v9 != -128) {
            v10 = *(uint64_u *)local_a0;
            if (v10 != 0) {
                sub_14114d220(((struct s_14114d230_0 *)(&local_78)), ((void *)(v9 < 0 ? (uint64_t)local_a0 : v10)));
                local_88 = local_78;
                sub_145335670(&local_88, &local_a8);
                if (local_a8 == v1->f0xa8_64) {
                    sub_1401989b0(((struct s_1401989b0_0 *)(local_a0)));
                    return (uint64_t)v3;
                }
            }
        }
        sub_1401989b0(((struct s_1401989b0_0 *)(local_a0)));
    continue_b14:
        v5 = v5 + 8;
    } while ((uint64_t)v4 << 3 != v5);
    return 0;
}

uint64_t sub_140f95ce0(struct s_140f95ce0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    int8_t v1, v33;
    void *v2, *v3, *v8, *v9, *v11, *v36;
    struct s_145108370_0 *v4;
    struct s_140f95ce0_32 *v5;
    uint32_t v6, v7, v32;
    v256_t v10;
    uint128_t v12, v13, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v37;
    uint64_t v14;
    struct s_140f95ce0_33 *v15;
    struct s_140f95ce0_34 *v16;
    struct s_140f95ce0_35 *v17;
    uint16_t v18;
    float v20, v22;
    uint8_t local_e8[64];

    v1 = (a1->f0x98_8 ^ 1) | a2;
    if (v1 != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if (a2 != 0) {
        a1->f0x98_8 = 0;
    }
    v2 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = (struct s_145108370_0 *)a1->f0x20_64;
    v5 = (struct s_140f95ce0_32 *)sub_145108370(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = a1->f0x7c_32;
        v7 = v5->f0x134_32;
        if (v6 < v7) {
            if (v6 > 255 || (int32_t)v7 <= (int32_t)v6) {
                return (uint64_t)v5;
            }
            v5 = (struct s_140f95ce0_32 *)v5->f0x138_64;
            v8 = *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3));
            if (v8 == NULL) {
                return (uint64_t)v5;
            }
            v9 = ((char *)(v8)) + 16;
            v10 = *(v256_u *)v9;
            v11 = ((char *)(v8)) + 48;
            *(v256_u *)v2 = *(v256_u *)v11;
            *(v256_u *)v3 = v10;
            a1->f0x98_8 = 1;
            v5 = (struct s_140f95ce0_32 *)a1->f0x28_64;
            if (v5 != NULL && *(uint8_t *)(((char *)((void *)v5)) + 8) != 0 && (*(uint8_t *)(((char *)((void *)v5)) + 9) & 2) == 0) {
                return (uint64_t)v5;
            }
            if (a1->f0x14_32 == 0) {
                v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v14 = 0;
                v15 = (struct s_140f95ce0_33 *)(uint64_t)v6;
                v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v16 = ((struct s_140f95ce0_34 *)(*(ptr_u *)(a1->f0x18_64 + (v14 << 3))));
                    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)v15 & 0xffffffffffffff00) | v16->f0x20_8) == 0), 0)) {
                        v15 = (struct s_140f95ce0_33 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16->f0x21_8);
                        if ((uint8_t)sub_144da4370(((uint8_t)(v15))) == 0) goto L_b16;
                    }
                    v15 = (struct s_140f95ce0_33 *)v16->f0x0_64;
                    if (v15 != NULL) {
                        if (__builtin_expect(!!(v15->f0x30_8 != 4), 0)) {
                            VCALL(v15, 71)(v15, local_e8);
                            v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                            v12 = v_fmin_x86_32x4(*(uint128_t *)local_e8, v12);
                            v13 = v_fmax_x86_32x4(*(uint128_t *)&local_e8[16], v13);
                        } else {
                            v17 = (struct s_140f95ce0_35 *)sub_144fbbe70(v15->f0x9c_32);
                            if (v17 == NULL) {
                                v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                            } else {
                                v18 = *(uint16_u *)(v17->f0x40_64 + 32);
                                if (v18 == 10 || v18 == 6) {
                                    v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                                } else {
                                    sub_140f96080(local_e8, v17, 1);
                                    v19 = sub_140686df0(v17->f0x8_64);
                                    v20 = 0.5f * as_f32((uint32_t)v19);
                                    v21 = sub_1411243c0(v17->f0x8_64);
                                    v22 = f32_fma(-0.5f, as_f32((uint32_t)v19), -0.0f);
                                    if ((v17->f0x96_8 & 0x40) == 0) {
                                        v23 = v_shuffle32x4(0, insert128(v19, as_u32(v22), 0, 32), 4, 1, 2, 3);
                                        v22 = v20;
                                    } else {
                                        v23 = v_shuffle32x4(0, insert128(0x3f000000, as_u32(v20), 0, 32), 4, 1, 2, 3);
                                    }
                                    v24 = *(uint128_t *)local_e8;
                                    v25 = *(uint128_t *)&local_e8[48];
                                    v26 = *(uint128_t *)&local_e8[16];
                                    v27 = (uint32_t)v23;
                                    v28 = *(uint128_t *)&local_e8[32];
                                    v29 = (uint32_t)v21;
                                    v30 = v_fmuladd32x4(v28, v_shuffle32x4(0, v23, 0, 1, 6, 3), v_fmuladd32x4(v26, v_shuffle32x4(0, v23, 0, 5, 2, 3), v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v25)));
                                    v31 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(0, v26, v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v25)));
                                    v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                                    v12 = v_fmin_x86_32x4(v31, v_fmin_x86_32x4(v30, v12));
                                    v13 = v_fmax_x86_32x4(v31, v_fmax_x86_32x4(v30, v13));
                                }
                            }
                        }
                    }
                L_b16:
                    v14 = v14 + 1;
                    if (v14 >= a1->f0x14_32) break;
                }
            }
            v32 = movemask32x4(v_fcmp_ole32x4(v12, v13));
            v33 = ~(uint8_t)v32;
            v5 = (struct s_140f95ce0_32 *)(((uint64_t)v32 & 0xffffffffffffff00) | v33);
            if ((v33 & 7) != 0) {
                return (uint64_t)v5;
            }
            v34 = v_shuffle32x4(v12, v12, 0, 1, 6, 5);
            v35 = v_shuffle32x4(v13, v13, 0, 1, 6, 5);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)v9)), *(uint128_u *)v3, 0, 1, 2, 7);
            v36 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v36 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)(((char *)(v8)) + 32))), *(uint128_u *)v36, 0, 1, 2, 7);
            *(uint128_t *)v2 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)v11)), *(uint128_u *)v2, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)(((char *)(v8)) + 64))), *(uint128_u *)(((char *)((void *)a1)) + 96), 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a1)) + 96) = v37;
            return (uint64_t)v5;
        }
    }
    if (v4 != NULL) {
        v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 32), 4, 5, 6, 3);
        *(uint128_t *)v3 = v37;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v37;
        *(uint128_t *)v2 = v37;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v37;
    }
    return (uint64_t)v5;
}

int8_t sub_140f96080(void *a1, struct s_140f96080_1 *a2, uint8_t a3)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4;
    void *v5;

    sub_145310bd0(a2, a1);
    v1 = sub_140686df0(a2->f0x8_64);
    v2 = a2->f0x96_8;
    if (a3 == 0) {
        v3 = *(uint64_u *)(a2->f0x40_64 + 24);
        if (__builtin_expect(!!((v2 & 0x40) != 0), 0)) {
            if (v3 == 0) {
                v4 = as_f32((uint32_t)v1) * -0.5f;
                v5 = ((char *)(a1)) + 48;
                *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
                return v2;
            }
            v4 = as_f32((uint32_t)v1 ^ 0x80000000);
            v5 = ((char *)(a1)) + 48;
            *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
            return v2;
        }
        if (v3 != 0) {
            v4 = as_f32((uint32_t)v1);
            v5 = ((char *)(a1)) + 48;
            *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
            return v2;
        }
    } else if ((v2 & 0x40) != 0) {
        v4 = as_f32((uint32_t)v1) * -0.5f;
        v5 = ((char *)(a1)) + 48;
        *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
        return v2;
    }
    v4 = as_f32((uint32_t)v1) * 0.5f;
    v5 = ((char *)(a1)) + 48;
    *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
    return v2;
}

void sub_140f96120(struct s_140f96120_0 *a1, struct s_140f96120_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 10;
    v1 = a1->f0xa_8;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 11 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 12) - (uint64_t)a1;
    return;
}

void sub_140f96150(struct s_140f96150_0 *a1, struct s_140f96150_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140f96150_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v30, v33, v35, v36, v37, v38, v40, v41, v42, v43, v59, v60, v61, v62, v63, v67, v68, v69,
        v70, v72, v73, v74, v79;
    uint64_t v3, v18, v39, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v64, v75, v80, v81, v82;
    void *v8, *v12, *v21, *v31, *v34, *v53, *v54, *v56, *v57, *v58, *v65, *v71, *v78;
    uint128_t v9, v13, v32, v66;
    uint8_t v29;
    struct s_140f96150_32 *v76;
    uint16_t v77;
    struct s_144850830_0 *v83;
    uint64_t local_60;

    v1 = (struct s_140f96150_33 *)a5;
    v2 = a2->f0x0_32;
    *(uint128_u *)&a1->f0x78_32 = *(uint128_u *)a2;
    a1->f0x88_32 = a2->f0x10_32;
    v3 = v2 == a4 ? a3 : 0;
    a1->f0x20_64 = v3;
    if (v3 == 0) {
        if (v1->f0x4_32 != 0) {
            v4 = v1->f0x0_32;
            if (v4 != 0) {
                v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = (v6 >> 16) ^ v6;
                v8 = (void *)v1->f0x8_64;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v12)) + 16 + (v16 << 4)) != v2) goto continue_140f9622d;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_b12;
                            v18 = *(uint64_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                            a1->f0x20_64 = v18;
                            if (v18 != 0) goto L_b44;
                            goto break_b12;
                        continue_140f9622d:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    break_b12:
        a1->f0x20_64 = ((uint64_t)(sub_1455a20d0(v2, 1)));
        for (;;) {
            v20 = v1->f0x0_32;
            v21 = (void *)v1->f0x8_64;
            if (v20 == 0) {
                v22 = 0;
                v23 = 0;
            } else {
                v24 = a1->f0x78_32;
                v25 = v20 - 1;
                v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                v28 = (v27 >> 16) ^ v27;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = (v28 >> 7) & v25;
                for (;;) {
                    v31 = ((char *)(v21)) + (uint64_t)v30 * 272;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = ((char *)(v31)) + 16;
                        local_60 = (uint64_t)v34;
                        v35 = (uint16_t)v33;
                        for (;;) {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(((char *)(v34)) + (v36 << 4)) == v24) {
                                v37 = v20 << 4;
                                v38 = v36 | (v30 << 4);
                                if (v38 == v37) goto L_b44;
                                v39 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)((uint32_t)v39 >> 4) * 272 + ((uint32_t)v39 & 0xf)))) goto L_b44;
                                    if (v37 - 1 == (uint32_t)v39) goto L_b44;
                                    v39 = (uint32_t)(v39 + 1);
                                }
                            }
                            v40 = (v35 - 1) & v35;
                            if (v40 == 0) break;
                            v35 = v40;
                        }
                    }
                    v41 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v41 != 0) break;
                    v30 = (v30 + 1) & v25;
                }
                v42 = v1->f0x4_32;
                if (v42 != v20 * 1392 / 100) break;
                v22 = v42;
                v23 = v20;
            }
            v43 = v22 << 1;
            v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
            v45 = (v44 >> 1) | v44;
            v46 = (v45 >> 2) | v45;
            v47 = (v46 >> 4) | v46;
            v48 = (v47 >> 8) | v47;
            v49 = ((v48 >> 16) | v48) + 1;
            v50 = (v49 >> 4) * 272;
            v51 = sub_144d9c140(16, v50);
            v1->f0x8_64 = v51;
            v1->f0x0_32 = (uint32_t)(v49 >> 4);
            v52 = 0;
            do {
                *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
                v52 = v52 + 272;
            } while (v50 != v52);
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v53 = v21;
                for (;;) {
                    v54 = ((char *)(v53)) + 16;
                    local_60 = (uint64_t)v54;
                    v55 = 0;
                    do {
                        v56 = ((char *)(v53)) + v55;
                        if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b35;
                        v57 = (void *)v1->f0x8_64;
                        v58 = ((char *)(v54)) + (v55 << 4);
                        v59 = *(uint32_u *)v58;
                        v60 = v1->f0x0_32 - 1;
                        v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                        v63 = (v62 >> 16) ^ v62;
                        v64 = (v63 >> 7) & v60;
                        for (;;) {
                            v65 = ((char *)(v57)) + v64 * 272;
                            v66 = *(uint128_t *)v65;
                            v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                            if (v67 != 0) break;
                            v64 = ((uint32_t)v64 + 1) & v60;
                        }
                        v68 = ctz32(v67);
                        *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v63 & 0x7f;
                        *(uint128_u *)(((char *)(v65)) + (v68 << 4) + 16) = *(uint128_u *)v58;
                        *(uint8_t *)v56 = 128;
                    continue_b35:
                        v55 = v55 + 1;
                    } while (v55 != 16);
                    v53 = ((char *)(v53)) + 272;
                    if ((uint64_t)v53 == (uint64_t)v23 * 272 + (uint64_t)v21) break;
                }
            }
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
        }
        v69 = ctz32(v41);
        *(uint8_t *)(((char *)(v31)) + v69) = v29;
        v1->f0x4_32 = v1->f0x4_32 + 1;
        v70 = (v30 << 4) | v69;
        v71 = (void *)v1->f0x8_64;
        v72 = v1->f0x0_32 << 4;
        if (v70 == v72) {
            v73 = v70;
        } else {
            v73 = v70;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                v74 = v73 + 1;
                if (v72 == v74) {
                    v73 = v72;
                    break;
                }
                v73 = v74;
            }
        }
        v75 = ((v73 & 0xf) << 4) + ((uint64_t)v71 + (uint64_t)(v73 >> 4) * 272);
        *(uint32_u *)(v75 + 16) = a1->f0x78_32;
        *(uint64_u *)(v75 + 24) = a1->f0x20_64;
    }
L_b44:
    sub_140f95b00(a1);
    v76 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e575a0));
    v77 = a2->f0x20_16;
    if ((int32_t)(v76->f0xc_32 - (v76->f0x10_32 + v77)) < 0) {
        return;
    }
    if (a1->f0x14_32 < v77) {
        if (a1->f0x10_32 < v77) {
            v78 = (void *)sub_144d9c140(8, (uint64_t)v77 << 3);
            v79 = a1->f0x14_32;
            if (__builtin_expect(!!(v79 != 0), 0)) {
                memcpy(v78, ((void *)(a1->f0x18_64)), (uint64_t)v79 << 3);
            }
            v80 = a1->f0x18_64;
            if (__builtin_expect(!!(v80 != 0), 0)) {
                sub_144d9c130(v80);
            }
            a1->f0x18_64 = (uint64_t)v78;
            a1->f0x10_32 = v77;
        }
    }
    a1->f0x14_32 = v77;
    if (v77 == 0) {
        sub_140f95ce0(a1, 0); return;
    }
    v81 = 0;
    v82 = 0;
    do {
        v83 = (struct s_144850830_0 *)sub_140198f40();
        if (v83 != NULL) {
            sub_144850830(v83, ((struct s_144850830_1 *)(a2->f0x18_64 + v81)));
            *(ptr_u *)(a1->f0x18_64 + (v82 << 3)) = v83;
        }
        v82 = v82 + 1;
        v81 = v81 + 24;
    } while (v77 != v82);
    sub_140f95ce0(a1, 0); return;
}

void sub_140f966c0(uint32_t a1)
{
    void *v1, *v10, *v16;
    uint32_t v2, v3, v21;
    int64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_140f966c0_32 *v23;

    v1 = *(ptr_u *)&g_149edd998;
    v2 = *(uint32_u *)&g_149edd990;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_149edd998 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_149edd990 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b16;
        v18 = *(uint64_u *)&g_149edd998;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_149edd990 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_140f966c0_32 *)(v18 + (v22 << 4));
        if (__builtin_expect(!!(v23->f0x0_64 != 0), 0)) {
            for (;;) {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_140f966c0_32 *)(v18 + (v22 << 4));
                if (v23->f0x0_64 == 0) break;
            }
        }
        v23->f0x0_64 = v17;
        v23->f0x8_64 = *(uint64_u *)(((char *)(v16)) + 8);
        *(uint64_u *)v16 = 0;
    continue_b16:
        v16 = ((char *)(v16)) + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
