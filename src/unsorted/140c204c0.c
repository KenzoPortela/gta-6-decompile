#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c204c0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140458490.h"
#include "unsorted/1408f65b0.h"
#include "unsorted/1413d7360.h"
#include "unsorted/1420a3260.h"
#include "unsorted/143f2cf20.h"
#include "unsorted/143f2d110.h"
#include "unsorted/144f55140.h"
#include "unsorted/1450b4170.h"
#include "unsorted/14549b0c0.h"
#include "unsorted/145590d70.h"
#include "unsorted/145590da0.h"
#include "unsorted/145647140.h"

void sub_140c204c0(void *a1)
{
    struct s_140c204c0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_140c204c0_33 *v3;
    uint64_t v7, v8, v9;
    bool v10;

    v1 = *(ptr_u *)a1;
    sub_140c205b0(v1);
    v2 = v1->f0x964c_32;
    v1->f0x964c_32 = v2 - 1;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return;
    }
    v1->f0x8_64 = 6400;
    v3 = *(ptr_u *)&g_1499aad38;
    v4 = ((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v1); return;
    }
    return;
}

void sub_140c205b0(struct s_140c205b0_0 *a1)
{
    uint8_t v1;

    sub_14549b0c0(a1);
    v1 = (uint8_t)sub_140c20630(a1) ^ 1;
    sub_140c205f0(*(uint64_u *)(a1->f0x0_64 + 216), a1->f0x9650_32, v1); return;
}

void sub_140c205f0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t v5;

    v1 = a2;
    v2 = a1 + ((v1 << 7) + (v1 << 3));
    v3 = (void *)(v2 + 109);
    *(uint8_t *)v3 = 0;
    if (a3 == 1) {
        v4 = (void *)(v2 + 125);
        v5 = *(uint8_t *)v4 + 1;
        *(uint8_t *)v4 = v5;
        if (v5 < *(uint8_t *)(v2 + 124)) {
            *(uint8_t *)v3 = 1;
            return;
        }
    }
    *(uint8_t *)(v2 + 125) = 0;
    return;
}

int8_t sub_140c20630(struct s_140c20630_0 *a1)
{
    struct s_140c20630_32 *v1;
    uint32_t v2, v3, v4, v8, v16, v27, v47, v54, v58, v66, v69, v70, v77, v78, v80, v81, v86, v88, v90;
    bool v5, v73, v82, v87, v92, v96;
    struct s_140c20630_33 *v6;
    void *v7, *v12, *v15;
    uint32_t v9, v10, v11, v26, v45, v61, v64, v65, v72;
    uint64_t v13, v14, v17, v21, v22, v23, v24, v25, v28, v30, v31, v33, v34, v36, v37, v39, v40, v42,
        v43, v46, v48, v49, v50, v51, v52, v53, v55, v56, v60, v63, v67, v68, v71, v75, v79, v83, v84,
        v85;
    uint16_t v18;
    struct s_144f55140_0 *v19;
    uint8_t v20, v29, v32, v35, v38, v41, v44, v62, v74, v76;
    struct s_14014fe30_0 *v57;
    struct s_140c20630_34 *v59;
    int64_t v89, v91, v93, v94, v95;
    uint8_t local_271b8[80];
    uint8_t local_27168[30];
    uint64_t local_19040;

    __chkstk();
    v1 = (struct s_140c20630_32 *)a1->f0x0_64;
    *(ptr_u *)&local_271b8[64] = a1;
    v2 = a1->f0x961a_32;
    v3 = v1->f0x28_32;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v4 = v1->f0x28_32;
            v5 = v3 == v4;
            v1->f0x28_32 = v5 ? v3 + 1 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(ptr_u *)&local_271b8[64];
            v7 = (void *)v6 + 0x9610;
            v8 = (uint32_t)sub_1413d7360(v6);
            *(uint64_u *)local_27168 = 0x3f8000003f800000;
            *(uint64_u *)&local_27168[8] = 0x3f8000003f800000;
            *(uint64_u *)&local_27168[16] = 0x3f8000003f800000;
            *(uint32_u *)&local_27168[24] = 0x3f800000;
            *(uint16_u *)&local_27168[28] = 0;
            sub_143f2cf20(v6->f0x0_64, v6->f0x9638_64, local_27168);
            if (__builtin_expect(!!(v6->f0xc_32 == 0), 0)) {
                sub_143f2d110(v1);
                *(uint32_u *)&local_271b8[52] = 6400;
                *(uint64_u *)&local_271b8[56] = 0;
                *(uint32_u *)&local_271b8[40] = 0;
                v9 = 0;
                v10 = v8;
                v11 = 0;
            } else {
                v12 = (void *)v1->f0x40_64;
                *(uint32_u *)&local_271b8[44] = v8;
                *(uint32_u *)&local_271b8[48] = 0;
                *(uint32_u *)&local_271b8[40] = 0;
                v13 = *(uint64_u *)(v12 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v2 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v2 * 336 + 96;
                v14 = 0;
                v15 = (void *)v6 + 21;
                v16 = 0;
                do {
                    v17 = sub_1450b4170(v6, (uint32_t)v14, *(uint64_u *)v13, local_27168, (void *)v1 + 4024);
                    v18 = *(uint16_u *)(v15 - 5);
                    v19 = *(ptr_u *)(v1->f0xf90_64 + ((uint64_t)*(uint8_t *)(v15 - 3) << 3));
                    if ((uint8_t)v17 != 7) {
                        if (__builtin_expect(!!((uint8_t)v17 != 0), 1)) {
                            v20 = *(uint8_t *)(v15 - 1);
                            v21 = (int32_t)v16;
                            v22 = (uint64_t)local_271b8 + v21;
                            *(uint8_t *)(v22 + 0x4b78) = v17;
                            *(uint8_t *)(v22 + 0x6478) = v20;
                            v23 = (uint64_t)local_271b8 + (v21 << 4);
                            *(ptr_u *)(v23 + 0xe178) = v19;
                            *(uint16_u *)(v23 + 0xe180) = v18;
                            v16 = v16 + 1;
                            goto continue_b24;
                        }
                        *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                        *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                    }
                    if (*(uint8_t *)v15 == 1) {
                        sub_144f55140(v19, v18);
                    }
                continue_b24:
                    v6 = *(ptr_u *)&local_271b8[64];
                    v14 = v14 + 1;
                    v15 = v15 + 6;
                } while (v14 < v6->f0xc_32);
                sub_143f2d110(v1);
                if ((int32_t)v16 < 1) {
                    v6 = *(ptr_u *)&local_271b8[64];
                    v10 = *(uint32_u *)&local_271b8[44];
                    *(uint32_u *)&local_271b8[52] = 6400;
                    *(uint64_u *)&local_271b8[56] = 0;
                    v11 = 0;
                } else {
                    v6 = *(ptr_u *)&local_271b8[64];
                    v10 = *(uint32_u *)&local_271b8[44];
                    v24 = v16;
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    do {
                        v28 = (uint64_t)local_271b8 + v25;
                        if (*(uint8_t *)(v28 + 0x4b78) == 1) {
                            v29 = *(uint8_t *)(v28 + 0x6478);
                            *(uint8_t *)(v28 + 120) = 0;
                            *(uint8_t *)(v28 + 0x3278) = 1;
                            *(uint8_t *)(v28 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v29 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v25 | 0x10000;
                            v26 = v26 + (uint32_t)v29;
                            v27 = v27 + (v29 ^ 1);
                        }
                        v25 = v25 + 1;
                    } while (v24 != v25);
                    v30 = 0;
                    do {
                        v31 = (uint64_t)local_271b8 + v30;
                        if (*(uint8_t *)(v31 + 0x4b78) == 2) {
                            v32 = *(uint8_t *)(v31 + 0x6478);
                            *(uint8_t *)(v31 + 120) = 0;
                            *(uint8_t *)(v31 + 0x3278) = 1;
                            *(uint8_t *)(v31 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v32 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v30 | 0x20000;
                            v26 = v26 + (uint32_t)v32;
                            v27 = v27 + (v32 ^ 1);
                        }
                        v30 = v30 + 1;
                    } while (v24 != v30);
                    v33 = 0;
                    do {
                        v34 = (uint64_t)local_271b8 + v33;
                        if (*(uint8_t *)(v34 + 0x4b78) == 3) {
                            v35 = *(uint8_t *)(v34 + 0x6478);
                            *(uint8_t *)(v34 + 120) = 0;
                            *(uint8_t *)(v34 + 0x3278) = 0;
                            *(uint8_t *)(v34 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v35 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v33 | 0x30000;
                            v26 = v26 + (uint32_t)v35;
                            v27 = v27 + (v35 ^ 1);
                        }
                        v33 = v33 + 1;
                    } while (v24 != v33);
                    v36 = 0;
                    do {
                        v37 = (uint64_t)local_271b8 + v36;
                        if (*(uint8_t *)(v37 + 0x4b78) == 4) {
                            v38 = *(uint8_t *)(v37 + 0x6478);
                            *(uint8_t *)(v37 + 120) = 0;
                            *(uint8_t *)(v37 + 0x3278) = 0;
                            *(uint8_t *)(v37 + 6520) = 0;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v38 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v36 | 0x40000;
                            v26 = v26 + (uint32_t)v38;
                            v27 = v27 + (v38 ^ 1);
                        }
                        v36 = v36 + 1;
                    } while (v24 != v36);
                    v39 = 0;
                    do {
                        v40 = (uint64_t)local_271b8 + v39;
                        if (*(uint8_t *)(v40 + 0x4b78) == 5) {
                            v41 = *(uint8_t *)(v40 + 0x6478);
                            *(uint8_t *)(v40 + 120) = 0;
                            *(uint8_t *)(v40 + 0x3278) = 0;
                            *(uint8_t *)(v40 + 6520) = 1;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v41 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v39 | 0x50000;
                            v26 = v26 + (uint32_t)v41;
                            v27 = v27 + (v41 ^ 1);
                        }
                        v39 = v39 + 1;
                    } while (v24 != v39);
                    v42 = 0;
                    do {
                        v43 = (uint64_t)local_271b8 + v42;
                        if (*(uint8_t *)(v43 + 0x4b78) == 6) {
                            v44 = *(uint8_t *)(v43 + 0x6478);
                            *(uint8_t *)(v43 + 120) = 0;
                            *(uint8_t *)(v43 + 0x3278) = 0;
                            *(uint8_t *)(v43 + 6520) = 1;
                            *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)(v44 == 0 ? v27 : (uint32_t)(6399 - v26)) << 2) + 0x7d78) = (uint32_t)v42 | 0x60000;
                            v26 = v26 + (uint32_t)v44;
                            v27 = v27 + (v44 ^ 1);
                        }
                        v42 = v42 + 1;
                    } while (v24 != v42);
                    v45 = 6400 - v26;
                    *(uint32_u *)&local_271b8[52] = v45;
                    if (v26 < 1) {
                        *(uint64_u *)&local_271b8[56] = 0;
                    } else {
                        *(uint64_u *)&local_271b8[56] = 0;
                        v46 = (int64_t)v45 + 1;
                        for (;;) {
                            v47 = *(uint32_u *)(local_271b8 + (v46 << 2) + 0x7d74);
                            v48 = (uint64_t)local_271b8 + (uint16_t)v47;
                            if (*(uint8_t *)(v48 + 6520) != 1) {
                                if (*(uint8_t *)(v48 + 0x3278) == 1) {
                                    *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                                    *(uint8_t *)(v48 + 120) = 1;
                                }
                                v49 = *(uint64_u *)&local_271b8[56];
                                *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                                *(uint32_u *)(local_271b8 + ((int64_t)(int32_t)((uint32_t)v49 + *(uint32_u *)&local_271b8[52]) << 2) + 0x7d78) = v47;
                                *(uint64_u *)&local_271b8[56] = (uint32_t)(v49 + 1);
                            } else {
                                if (__builtin_expect(!!((int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32), 1)) {
                                    return 0;
                                }
                                v50 = (uint64_t)local_271b8 + ((uint32_t)(uint16_t)v47 << 4);
                                v51 = sub_140458490(v7, *(uint64_u *)(v50 + 0xe178), (uint32_t)*(int16_u *)(v50 + 0xe180));
                                *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + ((uint8_t)v51 ^ 1);
                            }
                            if ((uint32_t)v46 != 6400) {
                                v46 = v46 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    if (__builtin_expect(!!((int32_t)v27 < 1), 1)) {
                        v11 = 0;
                    } else {
                        v52 = v27;
                        *(uint64_u *)&local_271b8[72] = v52;
                        v53 = 0;
                        v11 = 0;
                        do {
                            v54 = *(uint32_u *)(local_271b8 + (v53 << 2) + 0x7d78);
                            v55 = (uint64_t)local_271b8 + (uint16_t)v54;
                            if (*(uint8_t *)(v55 + 0x3278) != 1) {
                                if (*(uint8_t *)(v55 + 6520) == 0) {
                                    *(uint32_u *)(local_271b8 + ((int64_t)v11 << 2) + 0x7d78) = v54;
                                    v11 = v11 + 1;
                                }
                                v10 = *(uint32_u *)&local_271b8[44];
                            } else {
                                v56 = (uint64_t)local_271b8 + ((uint32_t)(uint16_t)v54 << 4);
                                v57 = *(ptr_u *)(v56 + 0xe178);
                                v58 = *(int16_u *)(v56 + 0xe180);
                                if ((uint8_t)sub_145590da0(v7, v57, v58) == 0) {
                                    v10 = *(uint32_u *)&local_271b8[44];
                                } else {
                                    v59 = *(ptr_u *)&local_271b8[64];
                                    *(uint8_t *)(v55 + 120) = 1;
                                    if ((int32_t)v59->f0x9620_32 >= (int32_t)v59->f0x9624_32) {
                                        return 0;
                                    }
                                    *(uint32_u *)&local_271b8[48] = *(uint32_u *)&local_271b8[48] + 1;
                                    v60 = sub_145590d70(v7, v57, v58);
                                    v10 = *(uint32_u *)&local_271b8[44];
                                    if ((uint8_t)v60 == 0) {
                                        v52 = *(uint64_u *)&local_271b8[72];
                                        *(uint32_u *)(local_271b8 + ((int64_t)v11 << 2) + 0x7d78) = v54;
                                        v11 = v11 + 1;
                                        goto continue_b76;
                                    }
                                    *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + 1;
                                }
                                v52 = *(uint64_u *)&local_271b8[72];
                            }
                        continue_b76:
                            v53 = v53 + 1;
                        } while (v52 != v53);
                        v6 = *(ptr_u *)&local_271b8[64];
                    }
                }
                v9 = *(uint32_u *)&local_271b8[48];
            }
            v61 = v9 > v10 ? v9 : v10;
            v62 = 0;
            v63 = 0;
            for (;;) {
                if ((v62 & 1) == 0) {
                    v64 = *(uint32_u *)&local_271b8[40];
                    v63 = (int32_t)v63;
                    v65 = v11;
                    for (;;) {
                        if (v65 < 1) {
                            v66 = (v11 >> 31) & v11;
                            break;
                        }
                        v67 = (uint64_t)local_271b8 + ((uint32_t)*(uint16_u *)(local_271b8 + (v63 << 2) + 0x7d78) << 4);
                        v68 = sub_145590da0(v7, *(uint64_u *)(v67 + 0xe178), (uint32_t)*(int16_u *)(v67 + 0xe180));
                        v69 = v65 - 1;
                        if ((uint8_t)v68 != 0) {
                            v70 = v69 - ((uint8_t)v68 ^ 1) + 1;
                            v66 = v70;
                            break;
                        }
                        v63 = v63 + 1;
                        v65 = v69;
                    }
                } else {
                    v64 = *(uint32_u *)&local_271b8[40];
                    v66 = v11;
                }
                v71 = sub_1420a3260(v1->f0x68_64, v1->f0xf98_64, v6->f0x961e_16, 1);
                v72 = *(uint32_u *)&local_271b8[52];
                v73 = v64 <= v61;
                if (v73) {
                    if (v66 == 0) {
                        v74 = 1;
                        if ((int32_t)v71 > -1 || *(uint32_u *)&local_271b8[56] == 0) {
                            return v74;
                        }
                        v75 = *(uint16_u *)(local_271b8 + ((int64_t)v72 << 2) + 0x7d78);
                        goto L_b103;
                    }
                    v76 = (uint32_t)v71 >> 31;
                    if (__builtin_expect(!!((int32_t)v71 >= 0 && v64 != v61), 1)) {
                        if (__builtin_expect(!!((uint32_t)v71 != 0), 1)) {
                            v77 = v72;
                            goto L_b106;
                        }
                    }
                } else {
                    v71 = (uint32_t)v71 >> 31;
                    v76 = v71;
                }
                v74 = 1;
                if (*(uint32_u *)&local_271b8[56] == 0) {
                    return v74;
                }
                v78 = *(uint32_u *)(local_271b8 + ((int64_t)v72 << 2) + 0x7d78);
                v75 = (uint16_t)v78;
                if (v76 == 0) {
                    if (v73) {
                        if (*(uint32_u *)(local_271b8 + ((int64_t)(int32_t)v63 << 2) + 0x7d78) >= v78) {
                            return v74;
                        }
                    } else if (*(uint8_t *)(local_271b8 + v75 + 120) != 0) goto L_b105;
                }
            L_b103:
                if ((int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32) {
                    return 0;
                }
                v79 = (uint64_t)local_271b8 + ((uint32_t)v75 << 4);
                v64 = v64 - (uint32_t)(uint8_t)sub_140458490(v7, *(uint64_u *)(v79 + 0xe178), (uint32_t)*(int16_u *)(v79 + 0xe180));
            L_b105:
                v80 = v72 + 1;
                *(uint64_u *)&local_271b8[56] = (uint32_t)*(uint64_u *)&local_271b8[56] - 1;
                if (v66 == 0) {
                    *(uint32_u *)&local_271b8[40] = v64;
                    *(uint32_u *)&local_271b8[52] = v80;
                    v66 = 0;
                    v81 = 0;
                    v62 = 1;
                    goto continue_b112;
                }
                v77 = v80;
            L_b106:
                *(uint32_u *)&local_271b8[52] = v77;
                *(uint32_u *)&local_271b8[40] = v64;
                if (__builtin_expect(!!(v64 >= v61), 0)) {
                    v81 = 0;
                    v62 = 1;
                } else {
                    v82 = (int32_t)v6->f0x9620_32 >= (int32_t)v6->f0x9624_32;
                    if (!v82) {
                        v83 = (uint64_t)local_271b8 + ((uint32_t)*(uint16_u *)(local_271b8 + ((int64_t)(int32_t)v63 << 2) + 0x7d78) << 4);
                        v84 = sub_145590d70(v7, *(uint64_u *)(v83 + 0xe178), (uint32_t)*(int16_u *)(v83 + 0xe180));
                        *(uint32_u *)&local_271b8[40] = *(uint32_u *)&local_271b8[40] + (uint8_t)v84;
                        v66 = v66 - 1;
                        v63 = (uint32_t)v63 + 1;
                    }
                    v81 = v82;
                    v62 = v82;
                    v6 = *(ptr_u *)&local_271b8[64];
                }
            continue_b112:
                if (v81 != 0) {
                    return 0;
                }
                v11 = v66;
            }
        } else {
            v85 = v3;
            v86 = v1->f0x28_32;
            v87 = v3 == v86;
            v1->f0x28_32 = v87 ? v3 + 256 : v86;
            if (__builtin_expect(!!(v3 != v86), 0)) {
                v3 = v87 ? v85 : (uint64_t)v86;
                continue;
            }
            v88 = ((uint32_t)v1->f0x30_64 >> 7) & 0xffffff;
            v89 = v1->f0x30_64;
            v90 = v88;
            while (v90 != 0) {
                if (v89 < 4294967296) {
                    pause();
                    v89 = v1->f0x30_64;
                } else {
                    v91 = v1->f0x30_64;
                    v92 = v89 == v91;
                    v1->f0x30_64 = v92 ? v89 + -4294967296 : v91;
                    v93 = v92 ? v89 : v91;
                    if (v89 == v93) {
                        v3 = v85;
                        goto continue_b1;
                    }
                    v89 = v93;
                }
                v90 = v90 - 1;
            }
            v94 = v1->f0x30_64;
            do {
                local_19040 = v94;
                for (; v94 <= 4294967295; v94 = local_19040) {
                    if (__builtin_expect(!!((uint8_t)sub_140006180((void *)v1 + 48, 1, &local_19040) != 0), 1)) {
                        v3 = v85;
                        goto continue_b1;
                    }
                }
                v95 = v1->f0x30_64;
                v96 = v94 == v95;
                v1->f0x30_64 = v96 ? v94 + -4294967296 : v95;
                v94 = v96 ? v94 : v95;
            } while (local_19040 != (uint64_t)v94);
            v3 = v85;
        }
    }
}
