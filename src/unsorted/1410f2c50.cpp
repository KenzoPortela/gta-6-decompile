#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f2c50.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040480.h"
#include "unsorted/140048b50.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a4f40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14087add0.h"
#include "unsorted/14089a2c0.h"
#include "unsorted/140fc20b0.h"
#include "unsorted/141208150.h"
#include "unsorted/141947630.h"
#include "unsorted/1419804c0.h"
#include "unsorted/141bd3030.h"
#include "unsorted/141ceaca0.h"
#include "unsorted/141ceb350.h"
#include "unsorted/141f685f0.h"
#include "unsorted/141f6c120.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142236690.h"
#include "unsorted/1425abc60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/1454f5e60.h"
#include "unsorted/145c90c10.h"
#include "unsorted/145ca9260.h"

int32_t class_1461ddcd0::vf1(struct s_140040480_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return v1;
    }
    v2 = a2->f0xac_32;
    if (__builtin_expect(!!(v2 != 16), 0)) {
        if (__builtin_expect(!!(v2 == 17), 1)) {
            return this->sub_1410f2eb0(((struct s_1400152e0_32 *)(a2)));
        }
        v1 = 0;
    } else {
        this->sub_1454f5e60(a2);
    }
    return v1;
}

void *sub_1410f2c90(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)a1 = v1;
    return a1;
}

uint64_t sub_1410f2cb0(struct s_1410f2cb0_0 *a1)
{
    struct class_1462fd890 *v1, *v3;
    void *v2, *v4;

    v1 = (struct class_1462fd890 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v2 = (void *)VCALL(v2, 0)(v2, 1);
        v3 = (struct class_1462fd890 *)a1->f0x8_64;
        a1->f0x0_64 = 0;
        if (v3 != NULL) {
            v2 = (void *)v3->vt->vf0(v3, 1);
            v4 = (void *)a1->f0x0_64;
            if (v4 != NULL) {
                return VCALL(v4, 0)(v4, 1);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1410f2d40(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (void *)(((char *)(strrchr(a1, 47))) + 1);
    local_18 = (uint64_t)v1;
    v2 = strlen(v1) - 3;
    sub_144dac8f0(a2, &local_18, v2 < 256 ? v2 : 256);
    return;
}

void sub_1410f2d90(struct s_1410f2d90_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint8_t v2, v6;
    void *v9;
    uint8_t local_158[49];
    uint8_t local_127[15];
    uint8_t local_118[256];

    sub_140fc20b0(a1, a2, 1);
    if ((uint8_t)((struct class_1462fd890 *)(a1->f0x8_64))->sub_142236ab0() == 0) {
        return;
    }
    if (!(a4 == 0)) {
        *(uint64_u *)&local_158[40] = 0xde0c164a433d4d38;
        *(uint8_t *)&local_158[48] = 1;
        v5 = 0;
        v6 = 41;
        do {
            v7 = (uint64_t)local_158 + v5;
            *(uint8_t *)(v7 + 49) = *(uint8_t *)(v7 + 40) + v6;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v5 != 8);
        sub_144e4cc20(local_118, ((void *)("%s%s/")), local_127, a3);
        if (*(uint8_t *)&local_158[48] == 1) {
            v8 = 0;
            do {
                *(uint8_t *)(local_158 + v8 + 49) = 0;
                v8 = v8 + 1;
            } while (v8 != 8);
        }
    } else {
        *(uint8_t *)&local_158[48] = 1;
        v1 = 0;
        v2 = 21;
        do {
            v3 = (uint64_t)local_158 + v1;
            *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 40) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 8);
        sub_144e4cc20(local_118, ((void *)("%s%s/%s/")), local_127, "sfx", a3, 0xf2202a5e5751614c);
        if (*(uint8_t *)&local_158[48] == 1) {
            v4 = 0;
            do {
                *(uint8_t *)(local_158 + v4 + 49) = 0;
                v4 = v4 + 1;
            } while (v4 != 8);
        }
    }
    v9 = (void *)a1->f0x8_64;
    VCALL(v9, 119)(v9, local_118);
    return;
}

int8_t class_1461ddcd0::sub_1410f2eb0(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v24, v25, v29, v38, v47, v56, v58, v59, v60, v63, v66,
        v67, v68, v69, v70, v72, v73, v74, v75, v76, v78, v80, v81, v83, v99, v100, v104;
    uint64_t v2, v14, v16, v17, v27, v28, v31, v32, v34, v35, v39, v41, v43, v51, v61, v71, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v95, v98, v101, v105;
    void *v4, *v8, *v45, *v46, *v48, *v57, *v64, *v77, *v93, *v96, *v97, *v102, *v106, *v107;
    uint128_t v5, v9, v65, v103;
    uint8_t v15, v33, v62;
    struct s_140048b50_0 *v18;
    uint16_t v19, v49, v108;
    struct s_1410f2eb0_32 *v20, *v36, *v37;
    struct class_1461ddcd0 *v21;
    struct s_1410f2eb0_33 *v22;
    struct s_1410f2eb0_34 *v23, *v26, *v40;
    int8_t v30;
    struct s_1410f2eb0_35 *v42, *v44;
    struct s_1410f2eb0_36 *v50, *v53, *v54;
    struct s_141947630_0 *v52;
    struct class_1461ddcd0 *v55;
    struct s_1410f2eb0_38 *v79;
    struct class_1461ddcd0 *v94;
    uint8_t local_3f8[64];
    uint8_t local_3b8[25];
    uint8_t local_39f[39];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[28];
    uint8_t local_258[256];
    uint8_t local_158[256];

    v1 = this->f0x28_32;
    *(ptr_u *)&local_3f8[48] = this;
    if (v1 != 0) {
        v2 = a2->f0xb8_64;
        v3 = v1 - 1;
        v4 = *(ptr_u *)(*(uint64_u *)&local_3f8[48] + 48);
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v3;
            v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == v2) {
                        if ((v12 | (v7 << 4)) == -1) goto break_1410f2f66;
                        return 1;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_1410f2f66:
    sub_145ca9700(a2, local_258);
    sub_1410f2d90(((struct s_140fc20d0_0 *)(local_378)), a2, ((uint64_t)(local_258)), 1);
    if (__builtin_expect(!!(*(uint64_u *)&local_378[8] == 0), 0)) {
        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_378)));
        return 0;
    }
    *(uint64_u *)local_368 = 0x6f9da7dbd4cedec9;
    *(uint8_t *)&local_368[8] = 1;
    v14 = 0;
    v15 = 152;
    do {
        v16 = (uint64_t)local_3f8 + v14;
        *(uint8_t *)(v16 + 153) = *(uint8_t *)(v16 + 144) + v15;
        v14 = v14 + 1;
        v15 = v15 - 1;
    } while (v14 != 8);
    sub_144e4cc20(local_158, ((void *)("%s%s/config/chunklist.txt")), &local_368[9], local_258);
    if (*(uint8_t *)&local_368[8] == 1) {
        v17 = 0;
        do {
            *(uint8_t *)(local_3f8 + v17 + 153) = 0;
            v17 = v17 + 1;
        } while (v17 != 8);
    }
    *(uint64_u *)local_3b8 = 0;
    *(ptr_u *)&local_3f8[56] = a2;
    *(uint32_u *)&local_3b8[8] = 0;
    v18 = (struct s_140048b50_0 *)sub_141f685f0(local_158, ((void *)(&g_14677e36c)));
    if (v18 == NULL) {
        v19 = 0;
        v20 = NULL;
    } else {
        sub_141ceaca0(v18, ((struct s_141ceaca0_1 *)(local_3b8)));
        v19 = *(uint16_u *)&local_3b8[8];
        v20 = ((struct s_1410f2eb0_32 *)(*(ptr_u *)local_3b8));
    }
    sub_1402a4f40(1);
    if (v19 != 0) {
        v21 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
        *(ptr_u *)&local_39f[15] = v18;
        *(ptr_u *)&local_39f[23] = ((char *)((void *)v20)) + (uint64_t)v19 * 40;
        do {
            v22 = (struct s_1410f2eb0_33 *)sub_144ddb100(v20->f0x20_32);
            v23 = (struct s_1410f2eb0_34 *)v21->f0x10_64;
            v24 = v21->f0xc_32;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v25 = 0;
                v26 = v23;
            } else {
                *(ptr_u *)&local_39f[31] = v22;
                v26 = v23;
                v27 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5);
                for (;;) {
                    if ((int8_t)v26->f0xf_8 < 0) {
                        *(uint128_t *)local_368 = *(uint128_u *)v26;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_368)), ((void *)(v26->f0x0_64)), v26->f0x8_16);
                    }
                    if ((int8_t)v26->f0x1f_8 < 0) {
                        *(uint128_u *)local_358 = *(uint128_u *)&v26->f0x10_64;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_358)), ((void *)(v26->f0x10_64)), v26->f0x18_16);
                    }
                    *(uint8_t *)&local_358[20] = v26->f0x24_8;
                    *(uint32_u *)&local_358[16] = v26->f0x20_32;
                    *(uint32_u *)&local_358[24] = v26->f0x28_32;
                    v28 = sub_14221cc00(((struct s_140008d40_0 *)(local_358)), ((struct s_140008d40_0 *)(((char *)((void *)v20)) + 16)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_358)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_368)));
                    if ((uint8_t)v28 != 0) break;
                    if (v27 == 48) {
                        v26 = ((struct s_1410f2eb0_34 *)(((char *)((void *)v23)) + (uint64_t)v24 * 48));
                        break;
                    }
                    v26 = ((struct s_1410f2eb0_34 *)(((char *)((void *)v26)) + 48));
                    v27 = v27 - 48;
                }
                v21 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                v25 = v21->f0xc_32;
                v23 = (struct s_1410f2eb0_34 *)v21->f0x10_64;
                v22 = ((struct s_1410f2eb0_33 *)(*(ptr_u *)&local_39f[31]));
            }
            if (__builtin_expect(!!((uint64_t)v26 == (uint64_t)v25 * 48 + (uint64_t)v23), 1)) {
                v29 = 0xffffffff;
            } else {
                v29 = (uint32_t)(((uint64_t)v26 - (uint64_t)v23) >> 4) * 0xaaaaaaab;
            }
            v30 = v20->f0x1f_8;
            v31 = v20->f0x10_64;
            *(uint64_u *)&local_3b8[16] = 0x4d7b85b9b2acbca7;
            *(uint8_t *)&local_3b8[24] = 1;
            v32 = 0;
            v33 = 186;
            do {
                v34 = (uint64_t)local_3f8 + v32;
                *(uint8_t *)(v34 + 89) = *(uint8_t *)(v34 + 80) + v33;
                v32 = v32 + 1;
                v33 = v33 - 1;
            } while (v32 != 8);
            sub_141f6c120(local_368, ((void *)("%s%s/config/%s.dat")), local_39f, local_258, v30 < 0 ? (uint64_t)&v20->f0x10_64 : (v31 == 0 ? (uint64_t)&g_14678d1bb : v31));
            if (*(uint8_t *)&local_3b8[24] == 1) {
                v35 = 0;
                do {
                    *(uint8_t *)(local_3f8 + v35 + 89) = 0;
                    v35 = v35 + 1;
                } while (v35 != 8);
            }
            v36 = (struct s_1410f2eb0_32 *)v20->f0x0_64;
            v37 = (struct s_1410f2eb0_32 *)((int8_t)v20->f0xf_8 < 0 ? (uint64_t)v20 : (v36 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v36));
            if ((int32_t)v29 < 0) {
                if ((uint8_t)sub_141bd3030(((struct s_141208150_0 *)(v22)), v37, local_368, 0, 0) != 0) {
                    v20->f0x24_8 = 1;
                }
            } else {
                sub_1425abc60(((struct s_141208150_0 *)(v22)), v37, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                v38 = v22->f0xcc_32;
                if (v38 != 0) {
                    v22->f0xcc_32 = v38 - 1;
                }
                v39 = v21->f0xc_32;
                v40 = (struct s_1410f2eb0_34 *)v21->f0x10_64;
                v41 = v29;
                v42 = ((struct s_1410f2eb0_35 *)(((char *)((void *)v40)) + v41 * 48));
                if ((uint64_t)v42 + 48 != v39 * 48 + (uint64_t)v40) {
                    v43 = (v39 << 4) + (v39 << 5) - ((v41 << 4) + (v41 << 5)) - 48;
                    do {
                        v44 = ((struct s_1410f2eb0_35 *)(((char *)((void *)v42)) + 48));
                        sub_1403c9020(((struct s_140008d40_0 *)(v42)));
                        v45 = ((char *)((void *)v42)) + 16;
                        *(uint128_u *)v42 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = 0;
                        sub_1403c9020(((struct s_140008d40_0 *)(v45)));
                        v46 = ((char *)((void *)v42)) + 64;
                        *(uint128_u *)v45 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = 0;
                        v42->f0x20_32 = v42->f0x50_32;
                        v42->f0x24_8 = v42->f0x54_8;
                        v42->f0x28_32 = v42->f0x58_32;
                        v42 = v44;
                        v43 = v43 - 48;
                    } while (v43 != 0);
                    v21 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                    v39 = v21->f0xc_32;
                    v40 = (struct s_1410f2eb0_34 *)v21->f0x10_64;
                }
                v47 = (uint32_t)v39 - 1;
                v21->f0xc_32 = v47;
                v48 = ((char *)((void *)v40)) + (uint64_t)v47 * 48;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v48)) + 16)));
                sub_1403c9020(((struct s_140008d40_0 *)(v48)));
            }
            v20 = ((struct s_1410f2eb0_32 *)(((char *)((void *)v20)) + 40));
        } while ((uint64_t)v20 != *(uint64_u *)&local_39f[23]);
        v49 = *(uint16_u *)&local_3b8[8];
        v18 = ((struct s_140006410_0 *)(*(ptr_u *)&local_39f[15]));
        if (v49 != 0) {
            v50 = ((struct s_1410f2eb0_36 *)(*(ptr_u *)local_3b8));
            v51 = (uint64_t)((uint32_t)v49 << 3) * 5;
            do {
                if (v50->f0x24_8 == 1) {
                    v52 = (struct s_141947630_0 *)sub_144ddb100(v50->f0x20_32);
                    v53 = (struct s_1410f2eb0_36 *)v50->f0x0_64;
                    sub_141947630(v52, ((void *)((int8_t)v50->f0xf_8 < 0 ? (uint64_t)v50 : (v53 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v53))));
                    v54 = (struct s_1410f2eb0_36 *)v50->f0x0_64;
                    sub_1419804c0(v50->f0x20_32, ((void *)((int8_t)v50->f0xf_8 < 0 ? (uint64_t)v50 : (v54 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v54))));
                }
                v50 = ((struct s_1410f2eb0_36 *)(((char *)((void *)v50)) + 40));
                v51 = v51 - 40;
            } while (v51 != 0);
        }
    }
    sub_1402a4f40(0);
    sub_145c90c10(v18);
    for (;;) {
        v55 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
        v56 = v55->f0x28_32;
        v57 = (void *)v55->f0x30_64;
        if (v56 == 0) {
            v58 = 0;
            v59 = 0;
        } else {
            v60 = v56 - 1;
            v61 = *(uint64_u *)(*(uint64_u *)&local_3f8[56] + 184);
            v62 = (uint8_t)v61 & 0x7f;
            v63 = ((uint32_t)v61 >> 7) & v60;
            for (;;) {
                v64 = ((char *)(v57)) + (uint64_t)v63 * 400;
                v65 = *(uint128_t *)v64;
                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v66 != 0), 0)) {
                    v67 = (uint16_t)v66;
                    do {
                        v68 = ctz32(v67);
                        if (*(uint64_u *)(((char *)(v64)) + 16 + (uint64_t)v68 * 24) != v61) goto continue_1410f346f;
                        v69 = v56 << 4;
                        v70 = v68 | (v63 << 4);
                        if (v70 == v69) goto break_b92;
                        v71 = v70;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)((uint32_t)v71 >> 4) * 400 + ((uint32_t)v71 & 0xf)))) goto break_b92;
                            if (v69 - 1 == (uint32_t)v71) goto break_b92;
                            v71 = (uint32_t)(v71 + 1);
                        }
                    continue_1410f346f:
                        v72 = (v67 - 1) & v67;
                        v67 = v72;
                    } while (v67 != 0);
                }
                v73 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                if (v73 != 0) break;
                v63 = (v63 + 1) & v60;
            }
            v55 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
            v74 = v55->f0x2c_32;
            if (v74 != v56 * 1392 / 100) {
                v75 = ctz32(v73);
                *(uint8_t *)(((char *)(v64)) + v75) = v62;
                v55->f0x2c_32 = v55->f0x2c_32 + 1;
                v76 = (v63 << 4) | v75;
                v77 = (void *)v55->f0x30_64;
                v78 = v55->f0x28_32 << 4;
                if (v76 != v78) {
                    v79 = ((struct s_1410f2eb0_38 *)(*(ptr_u *)&local_3f8[56]));
                    v80 = v76;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v80 >> 4) * 400 + (v80 & 0xf)))) break;
                        v81 = v80 + 1;
                        if (v78 == v81) {
                            v80 = v78;
                            break;
                        }
                        v80 = v81;
                    }
                } else {
                    v80 = v76;
                    v79 = ((struct s_1410f2eb0_38 *)(*(ptr_u *)&local_3f8[56]));
                }
                v82 = (uint64_t)v77 + (uint64_t)(v80 >> 4) * 400 + (uint64_t)(v80 & 0xf) * 24;
                *(uint64_u *)(v82 + 16) = v79->f0xb8_64;
                sub_1410f2c90(((void *)(v82 + 24)), local_378);
                break;
            }
            v58 = v74;
            v59 = v56;
        }
        v83 = v58 << 1;
        v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
        v85 = (v84 >> 1) | v84;
        v86 = (v85 >> 2) | v85;
        v87 = (v86 >> 4) | v86;
        v88 = (v87 >> 8) | v87;
        v89 = ((v88 >> 16) | v88) + 1;
        v90 = (v89 >> 4) * 400;
        v91 = sub_144d9c140(16, v90);
        v55->f0x30_64 = v91;
        v55->f0x28_32 = (uint32_t)(v89 >> 4);
        v92 = 0;
        do {
            *(uint64_u *)(v91 + v92) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
            v92 = v92 + 400;
        } while (v90 != v92);
        if (v59 != 0) {
            v93 = v57;
            do {
                v94 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                v95 = 0;
                do {
                    v96 = ((char *)(v93)) + v95;
                    if (sub_overflow_s8(0, *(uint8_t *)v96)) goto continue_b76;
                    v97 = (void *)v94->f0x30_64;
                    v98 = (uint64_t)v93 + 16 + v95 * 24;
                    v99 = *(uint64_u *)v98;
                    v100 = v94->f0x28_32 - 1;
                    v101 = (v99 >> 7) & v100;
                    for (;;) {
                        v102 = ((char *)(v97)) + v101 * 400;
                        v103 = *(uint128_t *)v102;
                        v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                        if (v104 != 0) break;
                        v101 = ((uint32_t)v101 + 1) & v100;
                    }
                    v105 = ctz32(v104);
                    *(uint8_t *)(((char *)(v102)) + v105) = (uint8_t)v99 & 0x7f;
                    v106 = (void *)(v98 + 8);
                    v107 = ((char *)(v102)) + v105 * 24;
                    *(uint64_u *)(((char *)(v107)) + 16) = *(uint64_u *)v98;
                    sub_1410f2c90(((char *)(v107)) + 24, v106);
                    *(uint8_t *)v96 = 128;
                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(v106)));
                continue_b76:
                    v95 = v95 + 1;
                } while (v95 != 16);
                v93 = ((char *)(v93)) + 400;
            } while ((uint64_t)v93 != (uint64_t)v59 * 400 + (uint64_t)v57);
        }
        if (v57 != NULL) {
            sub_144d9c130(((uint64_t)(v57)));
        }
    }
break_b92:
    v108 = *(uint16_u *)&local_3b8[10];
    if (v108 != 0) {
        sub_141ceb350(((struct s_140008d40_0 *)(*(uint64_u *)local_3b8)), v108);
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_378)));
    return 1;
}
