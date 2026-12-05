#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405cebc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140084d70.h"
#include "unsorted/1405d0500.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/141e3bf40.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/1451f88f0.h"
#include "unsorted/145316770.h"
#include "unsorted/1453167c0.h"
#include "unsorted/145316a30.h"
#include "unsorted/14554ee30.h"
#include "unsorted/145647140.h"
#include "unsorted/145908390.h"

int8_t sub_1405cebc0(void)
{
    sub_1405cebd0();
    return 1;
}

void sub_1405cebd0(void)
{
    struct s_1405cebd0_32 *v1;
    struct s_1405cebd0_33 *v2;
    struct s_1405cebd0_34 *v3;
    uint32_t v4;
    uint8_t local_20[12];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1405cebd0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405cebd0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                v4 = v3->f0x2aa84_32;
                *(ptr_u *)local_20 = (void *)v3 + 0x2aa88;
                *(uint32_u *)&local_20[8] = v4;
                sub_1405cec40((void *)v3 + 0x16980, local_20, v1);
                v3->f0x3049c_32 = 2;
            }
        }
    }
    return;
}

void sub_1405cec40(struct s_1405cec40_0 *a1, struct s_1405cec40_1 *a2, struct s_140aaa390_0 *a3)
{
    uint32_t v1, v22, v24, v29, v34, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v56, v60, v62, v63, v66, v67, v68, v69, v71, v73, v77, v80, v81, v85, v88, v89, v90;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3, v25, v26, v27, v30, v31, v32, v33, v39, v53, v57, v58, v59, v64, v74, v78, v82, v86,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108;
    struct s_1405cec40_33 *v20;
    struct s_1405cec40_34 *v21;
    uint128_t v23, v40, v61, v65;
    struct s_1405cec40_35 *v28;
    uint8_t v35;
    struct s_1405cec40_36 *v54;
    struct s_1405cec40_37 *v55;
    uint16_t v70, v72;
    struct s_1405cec40_39 *v75;
    struct s_1405cec40_40 *v76;
    struct s_1405cec40_41 *v79;
    struct s_1405cec40_43 *v83;
    struct s_1405cec40_44 *v84;
    struct s_1405cec40_45 *v87;
    uint8_t local_44e8[54];
    uint8_t local_44b2[18];
    uint8_t local_44a0[32];
    uint8_t local_4478[13328];

    __chkstk();
    *(ptr_u *)&local_44b2[2] = a1;
    a1->f0x14_32 = 0;
    a1->f0x501c_32 = 0;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&local_44b2[2] + 8);
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    v20 = *(ptr_u *)&local_44b2[2];
    v20->f0x4_32 = 0;
    v20->f0x6024_32 = 0;
    v21 = (struct s_1405cec40_34 *)sub_1405d0500(a3);
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        if (VCALL(v21, 5)(v21)   == 0) {
            v22 = 0x3e800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_145908390)(v21->f0x1d30_64, 0, 0, 0,   &v23);
            v22 = v23;
        }
    } else {
        v22 = 0x3e800000;
    }
    *(uint16_u *)local_44b2 = 0;
    *(uint32_u *)&local_4478[9216] = 512;
    *(uint64_u *)&local_4478[13320] = 512;
    if (a2->f0x8_32 == 0) {
        v24 = 0;
    } else {
        v25 = 0;
        v24 = 0;
        v26 = 0;
        do {
            v27 = sub_144eae720(a2->f0x0_64 + v25);
            if (v27 == 0) goto continue_b46;
            v28 = *(ptr_u *)v27;
            if (v28 == NULL) goto continue_b46;
            if ((v28->f0x87_8 & 0x20) != 0) goto continue_b46;
            if (v28->f0x28_32 == -1) goto continue_b46;
            if (v28->f0x2c_32 != -1 || v28->f0x20_64 != -1) {
                if ((v28->f0x8f_8 & 0x20) == 0) {
                    *(uint64_u *)(local_44e8 + ((uint64_t)v24 << 3) + 9336) = v27;
                    v24 = v24 + 1;
                }
            }
        continue_b46:
            v26 = v26 + 1;
            v25 = v25 + 40;
        } while (v26 < a2->f0x8_32);
    }
    *(uint32_u *)&local_4478[9220] = v24;
    v29 = *(uint32_u *)&local_4478[9220];
    *(uint64_u *)&local_44a0[24] = 64;
    *(uint64_u *)&local_44b2[10] = v29;
    *(uint64_u *)local_4478 = 0x8080808080808080;
    *(uint64_u *)&local_4478[8] = 0x8080808080808080;
    *(uint64_u *)&local_4478[144] = 0x8080808080808080;
    *(uint64_u *)&local_4478[152] = 0x8080808080808080;
    *(uint64_u *)&local_4478[288] = 0x8080808080808080;
    *(uint64_u *)&local_4478[296] = 0x8080808080808080;
    *(uint64_u *)&local_4478[432] = 0x8080808080808080;
    *(uint64_u *)&local_4478[440] = 0x8080808080808080;
    *(uint64_u *)&local_4478[576] = 0x8080808080808080;
    *(uint64_u *)&local_4478[584] = 0x8080808080808080;
    *(uint64_u *)&local_4478[720] = 0x8080808080808080;
    *(uint64_u *)&local_4478[728] = 0x8080808080808080;
    *(uint64_u *)&local_4478[864] = 0x8080808080808080;
    *(uint64_u *)&local_4478[872] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1008] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1016] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1152] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1160] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1296] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1304] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1440] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1448] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1584] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1592] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1728] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1736] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1872] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1880] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2016] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2024] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2160] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2168] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2304] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2312] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2448] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2456] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2592] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2600] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2736] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2744] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2880] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2888] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3024] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3032] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3168] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3176] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3312] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3320] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3456] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3464] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3600] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3608] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3744] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3752] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3888] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3896] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4032] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4040] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4176] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4184] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4320] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4328] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4464] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4472] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4608] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4616] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4752] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4760] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4896] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4904] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5040] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5048] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5184] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5192] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5328] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5336] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5472] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5480] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5616] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5624] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5760] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5768] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5904] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5912] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6048] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6056] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6192] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6200] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6336] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6344] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6480] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6488] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6624] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6632] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6768] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6776] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6912] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6920] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7056] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7064] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7200] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7208] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7344] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7352] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7488] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7496] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7632] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7640] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7776] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7784] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7920] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7928] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8064] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8072] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8208] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8216] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8352] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8360] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8496] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8504] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8640] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8648] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8784] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8792] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8928] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8936] = 0x8080808080808080;
    *(uint64_u *)&local_4478[9072] = 0x8080808080808080;
    *(uint64_u *)&local_4478[9080] = 0x8080808080808080;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = *(uint64_u *)*(uint64_u *)(local_44e8 + (v30 << 3) + 9336);
            v32 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
            v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
            v34 = (v33 >> 33) ^ v33;
            v35 = (uint8_t)v34 & 0x7f;
            v36 = *(uint32_u *)&local_44a0[24];
            if (v36 == 0) {
                __trap("bp");
            }
            v37 = v34 >> 7;
            for (;;) {
                v38 = v37 & (v36 - 1);
                v39 = (uint64_t)local_4478 + (uint64_t)v38 * 144;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v41 != 0), 1)) {
                    v42 = (uint16_t)v41;
                    for (;;) {
                        if (*(uint64_u *)(v39 + ((uint64_t)ctz32(v42) << 3) + 16) == v31) goto continue_b58;
                        v43 = (v42 - 1) & v42;
                        if (v43 == 0) break;
                        v42 = v43;
                    }
                }
                v44 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                if (v44 == 0) goto continue_1405cf738;
                v45 = *(uint32_u *)&local_44a0[28];
                if (v45 == v36 * 1392 / 100) break;
                v46 = ctz32(v44);
                v47 = v36 << 4;
                v48 = (v38 << 4) | v46;
                *(uint8_t *)(v39 + v46) = v35;
                *(uint32_u *)&local_44a0[28] = v45 + 1;
                if (v48 == v47) {
                    v49 = v47;
                } else {
                    v50 = v48;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(local_4478 + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))), 0)) {
                            v49 = v50;
                            goto L_b57;
                        }
                        v51 = v50 + 1;
                        v50 = v51;
                    } while (v47 != v50);
                    v49 = v47;
                }
            L_b57:
                *(uint64_u *)(local_4478 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 16) = v31;
                goto continue_b58;
            continue_1405cf738:
                v37 = v38 + 1;
            }
            __trap("bp");
        continue_b58:
            v30 = v30 + 1;
        } while (v30 != *(uint64_u *)&local_44b2[10]);
    }
    v52 = *(uint32_u *)&local_4478[13324];
    if (a2->f0x8_32 != 0) {
        v53 = 0;
        do {
            v54 = (struct s_1405cec40_36 *)sub_144eae720(v53 * 40 + a2->f0x0_64);
            if (v54 == NULL) goto continue_b78;
            v55 = (struct s_1405cec40_37 *)v54->f0x0_64;
            if (v55 == NULL) goto continue_b78;
            if ((v55->f0x87_8 & 0x20) != 0) goto continue_b78;
            if (v55->f0x18_32 == -1) goto continue_b78;
            if (__builtin_expect(!!(v55->f0x1c_32 != -1 || v55->f0x10_64 != -1), 0)) {
                if ((v55->f0x7f_8 & 0x20) != 0) goto continue_b78;
                sub_145316770(v54, local_44a0);
                v56 = *(uint32_u *)&local_44a0[24];
                if (v56 != 0) {
                    v57 = *(uint64_u *)local_44a0;
                    v58 = ((v57 >> 33) ^ v57) * 0xff51afd7ed558ccd;
                    v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
                    v60 = (v59 >> 33) ^ v59;
                    v61 = (uint8_t)v60 & 0x7f;
                    v62 = v60 >> 7;
                    for (;;) {
                        v63 = v62 & (v56 - 1);
                        v64 = (uint64_t)local_4478 + (uint64_t)v63 * 144;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v66 != 0) {
                            v67 = (uint16_t)v66;
                            do {
                                v68 = ctz32(v67);
                                if (*(uint64_u *)(v64 + ((uint64_t)v68 << 3) + 16) == v57) {
                                    if ((v68 | (v63 << 4)) == -1) goto break_b80;
                                    goto continue_b78;
                                }
                                v69 = (v67 - 1) & v67;
                                v67 = v69;
                            } while (v67 != 0);
                        }
                        if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                        v62 = v63 + 1;
                    }
                }
            break_b80:
                *(ptr_u *)(local_44e8 + ((uint64_t)v52 << 3) + 0x3480) = v54;
                v52 = v52 + 1;
            }
        continue_b78:
            v53 = v53 + 1;
        } while (v53 < a2->f0x8_32);
    }
    v70 = *(uint16_u *)local_44b2;
    v71 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
    if (*(uint64_u *)&local_44b2[10] == 0) {
        v72 = v70;
        v73 = v71;
    } else if (v70 > 511 || v71 > 510) {
        v72 = v70;
        v73 = v71;
    } else {
        v74 = 1;
        v72 = v70;
        v73 = v71;
        do {
            v75 = *(ptr_u *)(local_44e8 + (v74 << 3) + 9328);
            v76 = (struct s_1405cec40_40 *)v75->f0x0_64;
            if (v76 != NULL) {
                if (v76->f0x28_32 != -1) {
                    if (v76->f0x2c_32 != -1 || v76->f0x20_64 != -1) {
                        sub_1453167c0(v75, local_44a0);
                        if (*(uint64_u *)local_44a0 != 0) {
                            v77 = *(uint32_u *)&local_44a0[16];
                            v78 = (uint64_t)v77 & 0x1ffff;
                            if (__builtin_expect(!!(v78 != 0x1ffff), 1)) {
                                v79 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3));
                                if (v79 == NULL) goto L_b98;
                                v80 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
                                if (((v80 >> 17) & 0x3ff) != v77 >> 22 || (v81 = v79->f0x30_32, (v80 & v81) != v81) || v79->f0x0_64 == 0) goto L_b98;
                            }
                            sub_1405cf7a0(*(uint64_u *)&local_44b2[2], v75, local_44a0, local_44b2, v22);
                            v72 = *(uint16_u *)local_44b2;
                        }
                    L_b98:
                        v73 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
                    }
                }
            }
            if (v74 >= *(uint64_u *)&local_44b2[10] || v72 > 511) break;
            v74 = v74 + 1;
        } while (v73 < 511);
    }
    if (v52 != 0) {
        if (v72 <= 511 && v73 <= 510) {
            v82 = 1;
            do {
                v83 = *(ptr_u *)(local_44e8 + (v82 << 3) + 0x3478);
                v84 = (struct s_1405cec40_44 *)v83->f0x0_64;
                if (v84 != NULL) {
                    if (v84->f0x18_32 != -1) {
                        if (v84->f0x1c_32 != -1 || v84->f0x10_64 != -1) {
                            sub_145316770(v83, local_44a0);
                            if (*(uint64_u *)local_44a0 != 0) {
                                v85 = *(uint32_u *)&local_44a0[16];
                                v86 = (uint64_t)v85 & 0x1ffff;
                                if (__builtin_expect(!!(v86 != 0x1ffff), 1)) {
                                    v87 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v85 >> 17) & 0x1f) << 3));
                                    if (v87 == NULL) goto L_b116;
                                    v88 = *(uint32_u *)(v87->f0x28_64 + (v86 << 2));
                                    if (((v88 >> 17) & 0x3ff) != v85 >> 22 || (v89 = v87->f0x30_32, (v88 & v89) != v89) || v87->f0x0_64 == 0) goto L_b116;
                                }
                                sub_1405cf7a0(*(uint64_u *)&local_44b2[2], local_44a0, v83, local_44b2, v22);
                                v72 = *(uint16_u *)local_44b2;
                            }
                        L_b116:
                            v73 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
                        }
                    }
                }
                if (v82 >= v52 || v72 > 511) break;
                v82 = v82 + 1;
            } while (v73 < 511);
        }
    }
    v90 = *(uint32_u *)&local_44a0[24];
    if (v90 == 0) {
        return;
    }
    v91 = 0;
    do {
        v92 = (uint64_t)local_44e8 + v91;
        v93 = v92 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v92 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v92 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v92 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v92 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v92 + 117;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v98)), 0)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v92 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v92 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v92 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v92 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v92 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v92 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v92 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v92 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v92 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v92 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v91 = v91 + 144;
    } while (((uint64_t)v90 << 4) + ((uint64_t)v90 << 7) != v91);
    return;
}

void *sub_1405cf780(struct s_1405cf780_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if (a1->f0x8_16 > a2) {
            return (void *)((uint64_t)a2 * 160 + a1->f0x0_64);
        }
    }
    return NULL;
}

uint64_t sub_1405cf7a0(struct s_1405cff10_0 *a1, struct s_1405cf7a0_1 *a2, struct s_1405cf7a0_2 *a3, void *a4, uint32_t a5)
{
    struct s_1405cf7a0_32 *v1, *v3, *v9, *v26, *v48;
    struct s_1405cf7a0_33 *v2, *v10, *v28, *v49;
    uint32_t v4, v5, v6, v7, v8, v43, v44, v46, v53;
    float v11, v12, v14, v17, v18, v23, v24, v25, v29, v31, v34, v35, v40, v41, v42, v56;
    uint64_t v13, v30, v36;
    struct s_1405cf7a0_34 *v15;
    struct s_1405cf7a0_35 *v16;
    uint8_t v19, v27, v45, v47, v57, v58;
    uint128_t v20, v21, v22, v37, v38, v39;
    struct s_1405cf7a0_36 *v32;
    struct s_1405cf7a0_37 *v33;
    struct s_1405cf7a0_38 *v50;
    struct s_1405cf7a0_39 *v51;
    struct s_1405cf7a0_40 *v52;
    struct s_1405cf7a0_41 *v54;
    struct s_1405cf7a0_42 *v55;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[24];
    uint8_t local_140[24];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint32_u *)&local_160[4] = 0;
    sub_144edb2c0(a2, &local_e8, 0);
    sub_144edb2c0(a3, &local_f8, 0);
    v1 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    v2 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
    if ((uint8_t)sub_1405cfe60(v1, v2) == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v3 = (struct s_1405cf7a0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x87_8);
        v5 = ((uint32_t)(uint8_t)sub_1405cfe50(v3, v2->f0x87_8) << 16) + 1;
        *(uint32_u *)&local_160[4] = v5;
        v4 = v5;
    }
    if ((uint8_t)sub_1405cfe20(((uint64_t)v3 & 0xffffffffffffff00) | v1->f0x82_8, v2->f0x82_8) != 0) {
        v6 = v4 | 0x20000;
        *(uint32_u *)&local_160[4] = v6;
        v4 = v6;
    }
    if ((uint8_t)sub_1405cfe30(v1->f0x8f_8, v2) != 0) {
        v7 = v4 | 4;
        *(uint32_u *)&local_160[4] = v7;
        v4 = v7;
    }
    if ((uint8_t)sub_1405cfe90(a2->f0x10_32, a3->f0x10_32) != 0) {
        v8 = v4 | 0x200;
        *(uint32_u *)&local_160[4] = v8;
        v4 = v8;
    }
    v9 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    if (v9->f0x91_8 == 0) {
        v10 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
        if (v10->f0x91_8 == 0) {
            v11 = v10->f0x48_f32;
            v12 = v9->f0x48_f32;
            if (as_f32(a5) >= f32_max_x86(v12, v11)) {
                return (uint64_t)v9;
            }
            *(uint64_u *)&local_158[16] = a2->f0x10_64;
            *(uint128_t *)local_158 = *(uint128_u *)a2;
            v13 = 0;
            v14 = 0.0f;
            for (;;) {
                sub_145316770(local_158, local_140);
                v15 = *(ptr_u *)local_158;
                if (v15 == NULL) {
                    local_168 = 0;
                    break;
                }
                v16 = *(ptr_u *)local_140;
                if (v16 == NULL) {
                    local_168 = 0;
                    break;
                }
                v17 = v15->f0x48_f32 - (v11 + v12) + v16->f0x48_f32;
                v18 = v17 * 0.5f;
                if (!(0.2f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), (uint128_t)as_u32(f32_fma(-0.5f, v17, -0.0f)), (uint128_t)as_u32(v18))))) {
                    local_168 = 0;
                    break;
                }
                v19 = v15->f0x91_8;
                local_168 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if (v19 != 0 || v16->f0x91_8 != 0) break;
                sub_144edb2c0(local_158, local_118, 0);
                sub_144edb2c0(local_140, &local_128, 0);
                v20 = v_fsub32x4(*(uint128_t *)local_118, local_128);
                *(uint64_u *)&local_158[16] = *(uint64_u *)&local_140[16];
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = v14 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23));
                *(uint128_t *)local_158 = *(uint128_u *)local_140;
                if (((0.8f > v25) & ((uint32_t)v13 < 3)) == 0) {
                    local_168 = 0;
                    break;
                }
                v13 = (uint32_t)(v13 + 1);
                v14 = v25;
            }
            v26 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
                if (v28 == NULL) {
                    v27 = 0;
                } else {
                    v29 = v26->f0x48_f32 + v28->f0x48_f32;
                    *(uint64_u *)&local_158[16] = a3->f0x10_64;
                    *(uint128_t *)local_158 = *(uint128_u *)a3;
                    v30 = 0;
                    v31 = 0.0f;
                    for (;;) {
                        *(uint64_u *)&local_118[24] = v30;
                        sub_1453167c0(local_158, local_140);
                        v32 = *(ptr_u *)local_158;
                        if (v32 == NULL) {
                            v27 = 0;
                            break;
                        }
                        v33 = *(ptr_u *)local_140;
                        if (v33 == NULL) {
                            v27 = 0;
                            break;
                        }
                        v34 = v32->f0x48_f32 - v29 + v33->f0x48_f32;
                        v35 = v34 * 0.5f;
                        if (!(0.2f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f), (uint128_t)as_u32(f32_fma(-0.5f, v34, -0.0f)), (uint128_t)as_u32(v35))))) {
                            v27 = 0;
                            break;
                        }
                        v27 = 1;
                        if (v32->f0x91_8 != 0 || v33->f0x91_8 != 0) break;
                        sub_144edb2c0(local_158, local_118, 0);
                        sub_144edb2c0(local_140, &local_128, 0);
                        v36 = *(uint64_u *)&local_118[24];
                        v37 = v_fsub32x4(*(uint128_t *)local_118, local_128);
                        *(uint64_u *)&local_158[16] = *(uint64_u *)&local_140[16];
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                        v41 = as_f32(rsqrtss(as_u32(v40)));
                        v42 = v31 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40));
                        *(uint128_t *)local_158 = *(uint128_u *)local_140;
                        if (((0.8f > v42) & ((uint32_t)v36 < 3)) == 0) {
                            v27 = 0;
                            break;
                        }
                        v30 = (uint32_t)(v36 + 1);
                        v31 = v42;
                    }
                }
            }
            if (((uint8_t)local_168 | v27) == 0) {
                v43 = v4 | 0x800;
                *(uint32_u *)&local_160[4] = v43;
                v4 = v43;
            }
        }
    }
    v44 = movemask32x4(v_fcmp_olt32x4(local_e8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v45 = ~(uint8_t)v44;
    if ((v45 & 7) != 0) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | v45;
    }
    v46 = movemask32x4(v_fcmp_olt32x4(local_f8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v47 = ~(uint8_t)v46;
    if ((v47 & 7) != 0) {
        return ((uint64_t)v46 & 0xffffffffffffff00) | v47;
    }
    v48 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    v49 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
    if ((v48->f0x87_8 & v49->f0x87_8 & 8) != 0) {
        *(uint32_u *)&local_160[4] = v4 | 0x8000;
    }
    if (__builtin_expect(!!((v48->f0x81_8 & 1) != 0 || (v49->f0x81_8 & 1) != 0), 0)) {
        v50 = (struct s_1405cf7a0_38 *)sub_144dd0bd0(a2->f0x10_32);
        if (v50 != NULL) {
            if (v50->f0x30_8 == 2) {
                v51 = (struct s_1405cf7a0_39 *)sub_144f1bf10(v50->f0x9c_32);
                if (v51 != NULL) {
                    v52 = (struct s_1405cf7a0_40 *)sub_1451f88f0(v51->f0x24_32, v51->f0x30_64, (uint32_t)(int8_t)v48->f0x92_8);
                    if (v52 != NULL) {
                        v53 = v52->f0x58_32;
                        v54 = (struct s_1405cf7a0_41 *)sub_1412b1fc0((uint8_t)v53, v52->f0xb8_32);
                        if (v54 != NULL) {
                            if ((uint8_t)sub_144da28f0(v54->f0x9c_32) != 0) goto L_b12;
                        }
                        v55 = (struct s_1405cf7a0_42 *)v52->f0x8_64;
                        v56 = v55->f0x8_f32;
                        v57 = v55->f0x18_8;
                        v9 = (struct s_1405cf7a0_32 *)sub_14554ee30(v55, v53);
                        if ((v57 & 1) != 0 || (v53 & 0x40000) != 0) {
                            return (uint64_t)v9;
                        }
                        v58 = (uint8_t)(uint64_t)v9 | (uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v56), 0) & v_fcmp_olt32x4(0x3f666666, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32)));
                        if ((v58 & 1) == 0) {
                            return ((uint64_t)v9 & 0xffffffffffffff00) | v58;
                        }
                    }
                }
            }
        }
    }
L_b12:
    v9 = (struct s_1405cf7a0_32 *)sub_1405cff10(a1, a2, a3, local_160);
    *(uint16_u *)a4 = *(uint16_u *)a4 + 1;
    return (uint64_t)v9;
}

int8_t sub_1405cfe20(uint8_t a1, uint8_t a2)
{
    return (a1 & a2) >> 7;
}

int8_t sub_1405cfe30(uint8_t a1, struct s_1405cfe30_1 *a2)
{
    if ((a1 & 4) != 0) {
        return (a2->f0x7f_8 & 4) >> 2;
    }
    return 0;
}

int8_t sub_1405cfe50(uint8_t a1, uint8_t a2)
{
    return (a1 & a2 & 0x10) >> 4;
}

int8_t sub_1405cfe60(void *a1, void *a2)
{
    uint8_t v1, v2;

    if ((*(uint8_t *)(a1 + 139) & 0x20) != 0) {
        v1 = 1;
    } else {
        v1 = *(uint8_t *)(a1 + 138) & 1;
    }
    if ((*(uint8_t *)(a2 + 123) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(a2 + 122) & 1;
    }
    return v1 & v2;
}

int8_t sub_1405cfe90(uint32_t a1, uint32_t a2)
{
    struct s_144e8f3d0_0 *v1;
    struct s_144e8f3d0_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = (struct s_144e8f3d0_0 *)sub_144dd0bd0(a1);
    v2 = (struct s_144e8f3d0_0 *)sub_144dd0bd0(a2);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = sub_145316a30(v1);
        v5 = sub_145316a30(v2);
        if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
            v3 = 0;
        } else {
            v6 = sub_144e8f2f0(v1, &g_149251080);
            v7 = sub_144e8f2f0(v2, &g_149251080);
            v3 = (uint8_t)v7 & (uint8_t)v6;
        }
    }
    return v3;
}

int32_t sub_1405cff10(struct s_1405cff10_0 *a1, struct s_1405cff10_1 *a2, struct s_1405cff10_2 *a3, struct s_1405cff10_3 *a4)
{
    struct s_1405cff10_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v22, v23, v25, v26, v30, v31,
        v32, v35, v36, v39, v40, v41, v42, v44, v45, v47, v48, v52;
    struct s_1405cff10_33 *v3;
    void *v9, *v13, *v19, *v28, *v33, *v37, *v50;
    uint128_t v10, v14, v24, v34, v38, v46;
    uint16_t v21, v43;
    uint64_t v27, v29, v49, v51;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (struct s_1405cff10_32 *)a2->f0x0_64;
    v2 = (v1->f0x8_32 << 16) | v1->f0xc_32;
    local_7c = v2;
    v3 = (struct s_1405cff10_33 *)a3->f0x0_64;
    v4 = (v3->f0x8_32 << 16) | v3->f0xc_32;
    local_80 = v4;
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a1->f0x8_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v5 - 1);
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v2) goto continue_1405d01a0;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v19 = (void *)a1 + 8;
                        goto L_b21;
                    }
                    v20 = v5;
                    v19 = (void *)a1 + 8;
                    v21 = *(uint16_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                    goto L_b7;
                continue_1405d01a0:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
    v19 = (void *)a1 + 8;
L_b21:
    v23 = a1->f0x14_32;
    *(uint64_u *)&local_78[24] = v23;
    a1->f0x14_32 = v23 + 1;
    sub_1405d02f0((void *)a1 + (uint64_t)v23 * 40 + 24, a2);
    sub_144edb2c0(a2, local_78, 0);
    sub_1451c7370(a2, &local_58);
    v24 = v_shuffle32x4(v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_78), (uint128_t)*(uint32_u *)(a2->f0x0_64 + 72), 0, 1, 2, 4);
    v25 = a1->f0x6024_32;
    a1->f0x6024_32 = v25 + 1;
    *(uint128_t *)((void *)a1 + ((uint64_t)v25 << 4) + 0x6030) = v24;
    sub_1405d0330(a1, local_78, &local_7c);
    v26 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v27 = v26 >> 4;
        v28 = *(ptr_u *)local_78;
        v29 = v26 & 0xf;
    } else {
        v28 = *(ptr_u *)local_78;
        v29 = v26 & 0xf;
        v27 = v26 >> 4;
        *(uint32_u *)(v28 + v27 * 144 + (v29 << 3) + 16) = v2;
    }
    v21 = *(uint64_u *)&local_78[24];
    *(uint16_u *)(v28 + v27 * 144 + (v29 << 3) + 20) = v21;
    v20 = a1->f0x0_32;
L_b7:
    if (v20 != 0) {
        v30 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = *(ptr_u *)v19;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v32 >> 7;
        for (;;) {
            v36 = v35 & (v20 - 1);
            v37 = v33 + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v4) goto continue_1405d0299;
                    v42 = (v36 << 4) | v41;
                    if (v42 == -1) goto break_b13;
                    v43 = *(uint16_u *)(v33 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20);
                    goto L_b16;
                continue_1405d0299:
                    v44 = (v40 - 1) & v40;
                    v40 = v44;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b13:
    v45 = a1->f0x14_32;
    a1->f0x14_32 = v45 + 1;
    sub_1405d02f0((void *)a1 + (uint64_t)v45 * 40 + 24, a3);
    sub_144edb2c0(a3, local_78, 0);
    sub_1451c7370(a3, &local_58);
    v46 = v_shuffle32x4(v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_78), (uint128_t)*(uint32_u *)(a3->f0x0_64 + 72), 0, 1, 2, 4);
    v47 = a1->f0x6024_32;
    a1->f0x6024_32 = v47 + 1;
    *(uint128_t *)((void *)a1 + ((uint64_t)v47 << 4) + 0x6030) = v46;
    sub_1405d0330(a1, local_78, &local_80);
    v48 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v49 = v48 >> 4;
        v50 = *(ptr_u *)local_78;
        v51 = v48 & 0xf;
    } else {
        v50 = *(ptr_u *)local_78;
        v51 = v48 & 0xf;
        v49 = v48 >> 4;
        *(uint32_u *)(v50 + v49 * 144 + (v51 << 3) + 16) = v4;
    }
    *(uint16_u *)(v50 + v49 * 144 + (v51 << 3) + 20) = v45;
    v43 = v45;
L_b16:
    a4->f0x0_16 = v21;
    a4->f0x2_16 = v43;
    v52 = a1->f0x501c_32;
    a1->f0x501c_32 = v52 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v52 << 3) + 0x5020) = a4->f0x0_64;
    return v52;
}

struct s_1405d02f0_0 *sub_1405d02f0(struct s_1405d02f0_0 *a1, struct s_1400854e0_1 *a2)
{
    sub_144ff6c20(a1);
    a1->f0x18_16 = 0;
    sub_144ff6bb0(a1);
    sub_1400854e0(a1, a2);
    return a1;
}

void sub_1405d0330(struct s_1405d0330_0 *a1, struct s_1405d0330_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b17;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b17:
        sub_141e3bf40(a1, v23 << 1);
    }
    return;
}
