#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e9ea0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400919e0.h"
#include "unsorted/140280040.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14037c1d0.h"
#include "unsorted/140432390.h"
#include "unsorted/140450d10.h"
#include "unsorted/140455620.h"
#include "unsorted/140465670.h"
#include "unsorted/14054ef30.h"
#include "unsorted/1409ea770.h"
#include "unsorted/1430fe760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/145223f70.h"
#include "unsorted/145285440.h"
#include "unsorted/1456c0ff0.h"
#include "unsorted/1458a3ac0.h"
#include "unsorted/145d2cfc0.h"
#include "unsorted/145d2d150.h"

void sub_1409e9ea0(struct s_1409e9ea0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v17, v18, v19, v21, v25, v28, v30, v34, v39, v41, v45, v47, v48, v49,
        v50, v51, v52, v53, v54, v57, v60, v61, v62, v63, v64, v65, v66, v69, v70, v71, v72, v73, v75,
        v76, v77, v80, v82;
    bool v3, v6, v11, v15, v23;
    uint64_t v4, v20, v31, v36, v42, v67, v68, v78, v79, v84, v85, v87, v88;
    int64_t v8, v10, v12, v13, v14;
    void *v16, *v24, *v26, *v27, *v29, *v35, *v37, *v38, *v40, *v43, *v44, *v46, *v55, *v58, *v74, *v81,
        *v83, *v86;
    struct s_1409e9ea0_32 *v22;
    struct s_145288d70_1 *v32;
    struct s_1404539e0_0 *v33;
    uint8_t v56;
    uint128_t v59;
    uint64_t local_60;

    if ((a1->f0x14_8 & 0x40) == 0) {
        if ((~a1->f0x478_32 & 0x3fffff) != 0) {
            if (a1->f0x550_8 == 1) {
                v1 = *(uint32_u *)&g_14a4a1490;
                for (;;) {
                    if ((v1 & 0x10000ff) == 0) {
                        v2 = *(uint32_u *)&g_14a4a1490;
                        v3 = v1 == v2;
                        *(uint32_u *)&g_14a4a1490 = v3 ? v1 | 0x1000000 : v2;
                        if (v1 == v2) break;
                        v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    } else {
                        v4 = v1;
                        v5 = *(uint32_u *)&g_14a4a1490;
                        v6 = v1 == v5;
                        *(uint32_u *)&g_14a4a1490 = v6 ? v1 + 0x10000 : v5;
                        if (v1 != v5) {
                            v1 = v6 ? v4 : (uint64_t)v5;
                            continue;
                        }
                        v7 = ((uint32_t)*(uint64_u *)&g_14a4a14a0 >> 7) & 0xffffff;
                        v8 = *(uint64_u *)&g_14a4a14a0;
                        v9 = v7;
                        while (v9 != 0) {
                            if (v8 < 4294967296) {
                                pause();
                                v8 = *(uint64_u *)&g_14a4a14a0;
                            } else {
                                v10 = *(uint64_u *)&g_14a4a14a0;
                                v11 = v8 == v10;
                                *(uint64_u *)&g_14a4a14a0 = v11 ? v8 + -4294967296 : v10;
                                v12 = v11 ? v8 : v10;
                                if (v8 == v12) goto L_b20;
                                v8 = v12;
                            }
                            v9 = v9 - 1;
                        }
                        v13 = *(uint64_u *)&g_14a4a14a0;
                        do {
                            local_60 = v13;
                            for (; v13 <= 4294967295; v13 = local_60) {
                                if ((uint8_t)sub_140006180(&g_14a4a14a0, 1, &local_60) != 0) goto L_b20;
                            }
                            v14 = *(uint64_u *)&g_14a4a14a0;
                            v15 = v13 == v14;
                            *(uint64_u *)&g_14a4a14a0 = v15 ? v13 + -4294967296 : v14;
                            v13 = v15 ? v13 : v14;
                        } while (local_60 != (uint64_t)v13);
                    L_b20:
                        v1 = v4;
                    }
                }
                if (*(uint32_u *)&g_14a4a1484 >= 512) {
                    v16 = *(ptr_u *)&g_14a4a1488;
                    v17 = *(uint32_u *)&g_14a4a1480 << 4;
                    if (v17 == 0) {
                        v18 = 0;
                    } else {
                        v18 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                            v19 = v18 + 1;
                            if (v17 == v19) {
                                v20 = v17;
                                goto L_b33;
                            }
                            v18 = v19;
                        }
                    }
                    if (v18 == v17) {
                        v20 = v17;
                    } else {
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                v20 = v18;
                                goto L_b33;
                            }
                            v21 = v18 + 1;
                            v18 = v21;
                        } while (v17 != v18);
                        v20 = v17;
                    }
                L_b33:
                    sub_14037c1d0(v20);
                }
                v22 = (struct s_1409e9ea0_32 *)sub_144d9c160(680);
                v23 = v22 == NULL;
                if (!v23) {
                    sub_1404539e0(v22, (void *)a1 + 736);
                    *(uint128_u *)((void *)v22 + 120) = *(uint128_u *)((void *)a1 + 856);
                    v22->f0x88_32 = a1->f0x368_32;
                    sub_1404539e0((void *)v22 + 144, (void *)a1 + 880);
                    *(uint128_u *)((void *)v22 + 264) = *(uint128_u *)((void *)a1 + 1000);
                    v22->f0x118_64 = a1->f0x3f8_64;
                    v24 = (void *)v22 + 288;
                    *(uint128_u *)v24 = 0;
                    v25 = a1->f0x404_32;
                    if (v25 != 0) {
                        v26 = (void *)a1->f0x408_64;
                        sub_1458a3ac0(v24, v25);
                        memcpy(v22->f0x128_64, v26, ((uint64_t)v25 << 2) + ((uint64_t)v25 << 4));
                        v22->f0x124_32 = v25;
                    }
                    v27 = (void *)v22 + 304;
                    *(uint128_u *)v27 = 0;
                    v28 = a1->f0x414_32;
                    if (v28 != 0) {
                        v29 = (void *)a1->f0x418_64;
                        sub_1458a3ac0(v27, v28);
                        memcpy(v22->f0x138_64, v29, ((uint64_t)v28 << 2) + ((uint64_t)v28 << 4));
                        v22->f0x134_32 = v28;
                    }
                    *(uint128_u *)&v22->f0x140_32 = 0;
                    v30 = a1->f0x424_32;
                    if (v30 != 0) {
                        v31 = (uint64_t)v30 * 120;
                        v32 = (struct s_145288d70_1 *)a1->f0x428_64;
                        v33 = (struct s_1404539e0_0 *)sub_144d9c140(8, v31);
                        v22->f0x148_64 = (uint64_t)v33;
                        if (v33 == NULL) {
                            __trap("bp");
                        }
                        v22->f0x140_32 = v30;
                        do {
                            if (v33 != NULL) {
                                sub_1404539e0(v33, v32);
                            }
                            v33 = (void *)v33 + 120;
                            v32 = (void *)v32 + 120;
                            v31 = v31 - 120;
                        } while (v31 != 0);
                        v22->f0x144_32 = v30;
                    }
                    *(v256_u *)((void *)v22 + 336) = *(v256_u *)((void *)a1 + 1072);
                    *(uint128_u *)&v22->f0x170_32 = 0;
                    v34 = a1->f0x454_32;
                    if (v34 != 0) {
                        v35 = (void *)a1->f0x458_64;
                        v36 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
                        v37 = (void *)sub_144d9c140(4, v36);
                        v22->f0x178_64 = (uint64_t)v37;
                        if (v37 == NULL) {
                            __trap("bp");
                        }
                        v22->f0x170_32 = v34;
                        memcpy(v37, v35, v36);
                        v22->f0x174_32 = v34;
                    }
                    v38 = (void *)v22 + 384;
                    *(uint128_u *)v38 = 0;
                    v39 = a1->f0x464_32;
                    if (v39 != 0) {
                        v40 = (void *)a1->f0x468_64;
                        sub_1456c0ff0(v38, v39);
                        memcpy(v22->f0x188_64, v40, ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4));
                        v22->f0x184_32 = v39;
                    }
                    v22->f0x190_32 = a1->f0x470_32;
                    memcpy((void *)v22 + 408, (void *)a1 + 1144, 217);
                    *(uint128_u *)&v22->f0x278_32 = 0;
                    v41 = a1->f0x55c_32;
                    if (v41 != 0) {
                        v42 = (uint64_t)v41 * 112;
                        v43 = (void *)a1->f0x560_64;
                        v44 = (void *)sub_144d9c140(4, v42);
                        v22->f0x280_64 = (uint64_t)v44;
                        if (v44 == NULL) {
                            __trap("bp");
                        }
                        v22->f0x278_32 = v41;
                        memcpy(v44, v43, v42);
                        v22->f0x27c_32 = v41;
                    }
                    *(uint128_u *)&v22->f0x288_32 = 0;
                    v45 = a1->f0x56c_32;
                    if (v45 != 0) {
                        v46 = (void *)a1->f0x570_64;
                        sub_145d2d150((void *)v22 + 648, v45);
                        memcpy(v22->f0x290_64, v46, (uint64_t)v45 * 112);
                        v22->f0x28c_32 = v45;
                    }
                    v22->f0x298_64 = 2;
                    v47 = a1->f0x57c_32;
                    if (v47 != 0) {
                        if (v47 >= 3) {
                            v22->f0x298_32 = v47;
                        }
                        memcpy((void *)v22 + 672, (void *)a1 + 1408, (uint64_t)v47 << 2);
                        v22->f0x29c_32 = v47;
                    }
                }
                for (;;) {
                    v48 = *(uint32_u *)&g_14a4a1480;
                    if (v48 == 0) {
                        v49 = 0;
                    } else {
                        v50 = a1->f0x648_32;
                        v51 = v48 - 1;
                        v52 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                        v54 = (v53 >> 16) ^ v53;
                        v55 = *(ptr_u *)&g_14a4a1488;
                        v56 = (uint8_t)v54 & 0x7f;
                        v57 = (v54 >> 7) & v51;
                        for (;;) {
                            v58 = v55 + (uint64_t)v57 * 272;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v60 != 0) {
                                v61 = (uint16_t)v60;
                                for (;;) {
                                    v62 = ctz32(v61);
                                    if (*(uint32_u *)(v58 + 16 + (v62 << 4)) == v50) {
                                        v63 = v48 << 4;
                                        v64 = v62 | (v57 << 4);
                                        v65 = v64;
                                        while (v63 != v65) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) break;
                                            v66 = v65 + 1;
                                            v65 = v66;
                                        }
                                        if (v23) goto break_b72;
                                        v22->f0x298_64 = 2;
                                        v22->f0x28c_32 = 0;
                                        v67 = v22->f0x290_64;
                                        if (v67 != 0) {
                                            sub_144d9c130(v67);
                                        }
                                        v22->f0x288_32 = 0;
                                        v22->f0x290_64 = 0;
                                        v22->f0x27c_32 = 0;
                                        v68 = v22->f0x280_64;
                                        if (v68 != 0) {
                                            sub_144d9c130(v68);
                                        }
                                        v22->f0x278_32 = 0;
                                        v22->f0x280_64 = 0;
                                        sub_145223f70(v22);
                                        sub_144d9c130(v22);
                                        goto break_b72;
                                    }
                                    v69 = (v61 - 1) & v61;
                                    if (v69 == 0) break;
                                    v61 = v69;
                                }
                            }
                            v70 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            if (v70 != 0) break;
                            v57 = (v57 + 1) & v51;
                        }
                        v71 = *(uint32_u *)&g_14a4a1484;
                        if (v71 != v48 * 1392 / 100) {
                            v72 = ctz32(v70);
                            *(uint8_t *)(v58 + v72) = v56;
                            *(uint32_u *)&g_14a4a1484 = *(uint32_u *)&g_14a4a1484 + 1;
                            v73 = (v57 << 4) | v72;
                            v74 = *(ptr_u *)&g_14a4a1488;
                            v75 = *(uint32_u *)&g_14a4a1480 << 4;
                            if (v73 == v75) {
                                v76 = v73;
                            } else {
                                v76 = v73;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) break;
                                    v77 = v76 + 1;
                                    if (v75 == v77) {
                                        v76 = v75;
                                        break;
                                    }
                                    v76 = v77;
                                }
                            }
                            v78 = ((v76 & 0xf) << 4) + ((uint64_t)v74 + (uint64_t)(v76 >> 4) * 272);
                            *(uint32_u *)(v78 + 16) = a1->f0x648_32;
                            *(ptr_u *)(v78 + 24) = v22;
                            break;
                        }
                        v49 = v71;
                    }
                    sub_145d2cfc0(v49 << 1);
                }
            break_b72:
                sub_140465670(&g_14a4a1490);
            }
        }
        sub_14054ef30(a1->f0x0_32);
        v79 = sub_144f8cb60(a1->f0x4_32);
        if (v79 != 0) {
            sub_1430fe760(v79);
        }
        if ((a1->f0x10_8 & 0x10) == 0) {
            v80 = *(uint32_u *)&g_14a4a1464;
            if (v80 != 0) {
                v81 = *(ptr_u *)&g_14a4a1468;
                v82 = a1->f0x648_32;
                v83 = v81;
                v84 = (uint64_t)v80 << 2;
                do {
                    if (*(uint32_u *)v83 != v82) goto continue_1409ea45c;
                    v85 = v80 - 1;
                    v86 = v81 + (v85 << 2);
                    if (v86 != v83) {
                        *(uint32_u *)v83 = *(uint32_u *)v86;
                        v85 = *(uint32_u *)&g_14a4a1464 - 1;
                    }
                    *(uint32_u *)&g_14a4a1464 = v85;
                    break;
                continue_1409ea45c:
                    v83 = v83 + 4;
                    v84 = v84 - 4;
                } while (v84 != 0);
            }
        }
        sub_1409ea770(a1, 0);
        sub_1404327b0(*(uint64_u *)&g_14a4a14c8, (void *)a1 + 1600);
    }
    a1->f0x6ec_64 = 3;
    a1->f0x578_64 = 2;
    a1->f0x56c_32 = 0;
    v87 = a1->f0x570_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a1->f0x568_32 = 0;
    a1->f0x570_64 = 0;
    a1->f0x55c_32 = 0;
    v88 = a1->f0x560_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    a1->f0x558_32 = 0;
    a1->f0x560_64 = 0;
    sub_145223f70((void *)a1 + 736);
    sub_145223f70((void *)a1 + 328); return;
}
