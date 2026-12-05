#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ccd070.h"
#include "unsorted/140001000.h"
#include "unsorted/140034eb0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141b13eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"
#include "unsorted/145534890.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456fdce0.h"

void sub_140ccd070(void)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v28, v35, v38, v40, v41, v42,
        v43, v44, v46, v48, v49, v52, v53, v54, v55, v56, v57, v59, v60, v61, v69, v82, v84, v85, v89;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v39, v62, v83, v86, v87;
    uint128_t v26, v27, v29, v30, v36, v37, v51, v67, v68, v70, v71, v80, v81;
    v256_t v31, v32, v33, v34, v63, v64, v65, v66, v72, v73, v74, v75, v76, v77, v78, v79;
    uint8_t v45;
    void *v47, *v50, *v58, *v88;
    uint32_t local_26c;
    uint8_t local_268[24];
    uint8_t local_250[376];

    sub_14570b7c0();
    sub_14570b030();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147c17538 + 12);
    v2 = (uint32_t)sub_1407ff650() + v1;
    sub_140ccdee0(v2);
    if (*(uint32_u *)&g_147c177a4 >= v2 || *(uint32_u *)&g_147c177a0 >= v2) {
        *(uint32_u *)&g_147c177a4 = v2;
        if (v2 == 0) goto L_b5;
    } else {
        sub_14570b6d0(v2);
        *(uint32_u *)&g_147c177a4 = v2;
    }
    v3 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&g_147c177a8 + (v3 << 3)) = 0;
        v3 = v3 + 1;
    } while (v2 != v3);
L_b5:
    if (*(uint32_u *)&g_147c17838 * 1392 <= 799) {
        sub_14570bac0(8);
    }
    *(uint8_t *)&g_147c178e0 = 1;
    sub_14570b0d0(local_268, 0);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 1;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v4 = *(uint32_u *)&local_250[12];
        v5 = ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v5 + 16) = 1;
        *(uint128_u *)(v5 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v5 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 1);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 2;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v6 = *(uint32_u *)&local_250[12];
        v7 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v7 + 16) = 2;
        *(uint128_u *)(v7 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v7 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 2);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 3;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v8 = *(uint32_u *)&local_250[12];
        v9 = ((v8 & 0xf) << 5) + ((uint64_t)(v8 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v9 + 16) = 3;
        *(uint128_u *)(v9 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v9 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 3);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 4;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v10 = *(uint32_u *)&local_250[12];
        v11 = ((v10 & 0xf) << 5) + ((uint64_t)(v10 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v11 + 16) = 4;
        *(uint128_u *)(v11 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v11 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 4);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 5;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v12 = *(uint32_u *)&local_250[12];
        v13 = ((v12 & 0xf) << 5) + ((uint64_t)(v12 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v13 + 16) = 5;
        *(uint128_u *)(v13 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v13 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 5);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 6;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v14 = *(uint32_u *)&local_250[12];
        v15 = ((v14 & 0xf) << 5) + ((uint64_t)(v14 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v15 + 16) = 6;
        *(uint128_u *)(v15 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v15 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 6);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 7;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v16 = *(uint32_u *)&local_250[12];
        v17 = ((v16 & 0xf) << 5) + ((uint64_t)(v16 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v17 + 16) = 7;
        *(uint128_u *)(v17 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v17 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 7);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 8;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v18 = *(uint32_u *)&local_250[12];
        v19 = ((v18 & 0xf) << 5) + ((uint64_t)(v18 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v19 + 16) = 8;
        *(uint128_u *)(v19 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v19 + 40) = *(uint64_u *)&local_268[16];
    }
    if (*(uint32_u *)&g_147c17848 * 1392 <= 299) {
        sub_14570bc40(3);
    }
    sub_14570b5f0(local_250, 0);
    local_26c = 1;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v20 = *(uint32_u *)&local_268[12];
        v21 = (uint64_t)(v20 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v20 & 0xf) * 24;
        *(uint32_u *)(v21 + 16) = 1;
        *(uint128_u *)(v21 + 24) = *(uint128_u *)local_250;
    }
    sub_14570b5f0(local_250, 1);
    local_26c = 2;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v22 = *(uint32_u *)&local_268[12];
        v23 = (uint64_t)(v22 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v22 & 0xf) * 24;
        *(uint32_u *)(v23 + 16) = 2;
        *(uint128_u *)(v23 + 24) = *(uint128_u *)local_250;
    }
    sub_14570b5f0(local_250, 2);
    local_26c = 3;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v24 = *(uint32_u *)&local_268[12];
        v25 = (uint64_t)(v24 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v24 & 0xf) * 24;
        *(uint32_u *)(v25 + 16) = 3;
        *(uint128_u *)(v25 + 24) = *(uint128_u *)local_250;
    }
    v26 = u128(0x300000002, 0x100000000);
    v27 = u128(0x700000006, 0x500000004);
    v28 = 512;
    v29 = 0;
    v30 = 0;
    do {
        v31 = concat256_128(v27, v26);
        v32 = and256(v31, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018));
        v33 = v_add32x8(v31, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v34 = v_sub32x8(concat256_128(v30, v29), and256(and256(not256(v_eq32x8(v32, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018))), or256(v_eq32x8(and256(v31, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004)), v256(0, 0, 0, 0)), v_eq32x8(v32, v256(0, 0, 0, 0)))), and256(or256(v_eq32x8(and256(v31, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), v256(0, 0, 0, 0)), v_eq32x8(and256(v31, v256(0x1c0000001c, 0x1c0000001c, 0x1c0000001c, 0x1c0000001c)), v256(0, 0, 0, 0))), and256(or256(v_eq32x8(and256(v31, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0)), v_eq32x8(and256(v31, v256(0x1e0000001e, 0x1e0000001e, 0x1e0000001e, 0x1e0000001e)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v31, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f)), v256(0, 0, 0, 0))))));
        v26 = trunc128_256(v33);
        v27 = extract128_256(v33, 128);
        v28 = v28 - 8;
        v29 = trunc128_256(v34);
        v30 = extract128_256(v34, 128);
    } while (v28 != 0);
    v35 = *(uint32_u *)&g_147c17858 * 1392;
    *(v256_u *)&local_250[24] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    *(v256_u *)&local_250[56] = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
    *(v256_u *)&local_250[88] = v256(0x200000002, 0x200000002, 0x200000002, 0x200000002);
    *(v256_u *)&local_250[120] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
    v36 = v_add32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
    v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (v35 / 100 < v38) {
        sub_14570bdc0(v38);
    }
    v39 = 0;
    for (;;) {
        if (((uint8_t)v39 & 0x1f) == 0 || ((uint8_t)v39 & (((uint8_t)v39 & 0x1e) != 0)) != 0) goto continue_b57;
        if ((((uint8_t)v39 >> 1) & (((uint8_t)v39 & 0x1c) != 0)) != 0) goto continue_b57;
        v40 = (uint32_t)v39 & 0x18;
        if (v40 == 24 || (((uint8_t)v39 >> 2) & (v40 != 0)) != 0) goto continue_b57;
        sub_140ccde00(local_268, (uint32_t)v39);
        v41 = v39 + 1;
        v42 = v41 * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = *(uint32_u *)&g_147c17858;
        if (v46 == 0) {
            __trap("bp");
        }
        v47 = *(ptr_u *)&g_147c17860;
        v48 = v46 - 1;
        v49 = v48 & (v44 >> 7);
        for (;;) {
            v50 = v47 + (uint64_t)v49 * 400;
            v51 = *(uint128_t *)v50;
            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v52 != 0) {
                v53 = (uint16_t)v52;
                for (;;) {
                    if (*(uint32_u *)(v50 + 16 + (uint64_t)ctz32(v53) * 24) == v41) goto continue_b57;
                    v54 = (v53 - 1) & v53;
                    if (v54 == 0) break;
                    v53 = v54;
                }
            }
            v55 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
            if (v55 == 0) goto continue_140ccdd63;
            if (*(uint32_u *)&g_147c1785c == v46 * 1392 / 100) break;
            v56 = ctz32(v55);
            *(uint8_t *)(v50 + v56) = v45;
            *(uint32_u *)&g_147c1785c = *(uint32_u *)&g_147c1785c + 1;
            v57 = (v49 << 4) | v56;
            v58 = *(ptr_u *)&g_147c17860;
            v59 = *(uint32_u *)&g_147c17858 << 4;
            if (v57 == v59) {
                v60 = v57;
            } else {
                v60 = v57;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 400 + (v60 & 0xf)))) break;
                    v61 = v60 + 1;
                    if (v59 == v61) {
                        v60 = v59;
                        break;
                    }
                    v60 = v61;
                }
            }
            v62 = (uint64_t)v58 + (uint64_t)(v60 >> 4) * 400 + (uint64_t)(v60 & 0xf) * 24;
            *(uint32_u *)(v62 + 16) = v41;
            *(uint128_u *)(v62 + 24) = *(uint128_u *)local_268;
            goto continue_b57;
        continue_140ccdd63:
            v49 = (v49 + 1) & v48;
        }
        __trap("bp");
    continue_b57:
        if ((uint32_t)v39 != 511) {
            v39 = (uint32_t)v39 + 1;
        } else {
            break;
        }
    }
    v63 = *(v256_u *)&local_250[120];
    v64 = *(v256_u *)&local_250[88];
    v65 = *(v256_u *)&local_250[56];
    v66 = *(v256_u *)&local_250[24];
    *(v256_u *)&local_250[312] = v256(0xf9000000f9, 0xf9000000f9, 0xf9000000f9, 0xf9000000f9);
    *(v256_u *)&local_250[280] = v256(0xf5000000f5, 0xf5000000f5, 0xf5000000f5, 0xf5000000f5);
    *(v256_u *)&local_250[344] = v256(0xfb000000fb, 0xfb000000fb, 0xfb000000fb, 0xfb000000fb);
    *(v256_u *)&local_250[248] = v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010);
    *(v256_u *)&local_250[216] = v256(0xed000000ed, 0xed000000ed, 0xed000000ed, 0xed000000ed);
    *(v256_u *)&local_250[184] = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    *(v256_u *)&local_250[152] = v256(0xdd000000dd, 0xdd000000dd, 0xdd000000dd, 0xdd000000dd);
    v67 = u128(0x700000006, 0x500000004);
    v68 = u128(0xb0000000a, 0x900000008);
    v69 = 0;
    v70 = 2;
    v71 = 0;
    do {
        v72 = concat256_128(v68, v67);
        v73 = zext256_32(v69);
        v74 = or256(v_shuffle32x8(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v75 = v_eq32x8(v_umin32x8(v74, *(v256_u *)&local_250[344]), v74);
        v76 = v_add32x8(v66, v72);
        v77 = concat256_128(v71, v70);
        v78 = v_add32x8(v77, and256(and256(and256(v75, and256(and256(v_eq32x8(and256(v64, v72), v256(0, 0, 0, 0)), or256(v_eq32x8(and256(v65, v72), v256(0, 0, 0, 0)), v_eq32x8(and256(v72, *(v256_u *)&local_250[312]), v256(0, 0, 0, 0)))), or256(v_eq32x8(and256(v66, v72), v256(0, 0, 0, 0)), v_eq32x8(and256(v72, *(v256_u *)&local_250[280]), v256(0, 0, 0, 0))))), and256(and256(and256(or256(v_eq32x8(and256(v72, *(v256_u *)&local_250[248]), v256(0, 0, 0, 0)), v_eq32x8(and256(v72, *(v256_u *)&local_250[216]), v256(0, 0, 0, 0))), or256(v_eq32x8(and256(v72, *(v256_u *)&local_250[184]), v256(0, 0, 0, 0)), v_eq32x8(and256(v72, *(v256_u *)&local_250[152]), v256(0, 0, 0, 0)))), or256(v_eq32x8(and256(v72, v256(0x4000000040, 0x4000000040, 0x4000000040, 0x4000000040)), v256(0, 0, 0, 0)), v_eq32x8(and256(v72, v256(0xbd000000bd, 0xbd000000bd, 0xbd000000bd, 0xbd000000bd)), v256(0, 0, 0, 0)))), or256(v_eq32x8(v72, v_umin32x8(v72, v256(0x7f0000007f, 0x7f0000007f, 0x7f0000007f, 0x7f0000007f))), v_eq32x8(and256(v72, v256(0x7d0000007d, 0x7d0000007d, 0x7d0000007d, 0x7d0000007d)), v256(0, 0, 0, 0))))), v63));
        v67 = trunc128_256(v76);
        v68 = extract128_256(v76, 128);
        v69 = v69 + 8;
        v70 = trunc128_256(v78);
        v71 = extract128_256(v78, 128);
    } while (v69 != 256);
    v79 = v_select32x8(v75, v78, v77);
    v80 = v_add32x4(v_shuffle32x4(extract128_256(v79, 128), trunc128_256(v79), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v79, 128), trunc128_256(v79), 1, 3, 5, 7));
    v81 = v_add32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_add32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    if (*(uint32_u *)&g_147c17868 * 1392 / 100 < v82) {
        sub_14570bf40(v82);
    }
    v83 = 3;
    for (;;) {
        v84 = v83 - 1;
        if (((v84 > 3) & (uint8_t)((v84 & 2) >> 1)) != 0) goto continue_b76;
        if ((((uint8_t)v84 >> 2) & (((uint8_t)v84 & 0xfb) != 0)) != 0 || (((uint8_t)v84 >> 3) & (((uint8_t)v84 & 0xf7) != 0)) != 0) goto continue_b76;
        if ((((uint8_t)v84 >> 4) & (((uint8_t)v84 & 0xef) != 0)) != 0 || (((uint8_t)v84 >> 5) & (((uint8_t)v84 & 0xdf) != 0)) != 0 || (((uint8_t)v84 >> 6) & (((uint8_t)v84 & 0xbf) != 0)) != 0 || ((v84 > 127) & (((uint8_t)v84 & 0x7f) != 0)) != 0) goto continue_b76;
        sub_14570b040(local_250, v84);
        local_26c = v83;
        sub_14570b230(local_268, &local_26c);
        if (*(uint8_t *)&local_268[16] == 1) {
            v85 = *(uint32_u *)&local_268[12];
            v86 = (uint64_t)(v85 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v85 & 0xf) * 24;
            *(uint32_u *)(v86 + 16) = v83;
            *(uint128_u *)(v86 + 24) = *(uint128_u *)local_250;
        }
    continue_b76:
        if ((uint32_t)v83 != 256) {
            v83 = (uint32_t)v83 + 1;
        } else {
            break;
        }
    }
    sub_14570b840();
    v87 = sub_1407ff020();
    sub_140ccde60((uint32_t)v87);
    if (*(uint32_u *)&g_147c17740 < (uint32_t)v87) {
        sub_141b13eb0(&g_147c17740, (uint32_t)v87);
    }
    if (*(uint32_u *)&g_147c17750 < (uint32_t)v87) {
        sub_141b13eb0(&g_147c17750, (uint32_t)v87);
    }
    if (*(uint32_u *)&g_147c17760 * 1392 / 100 < (uint32_t)v87) {
        sub_140ccdfb0((uint32_t)v87);
    }
    *(uint8_t *)&g_147c178d9 = 0;
    *(uint8_t *)&g_147c178db = 0;
    *(uint128_t *)&g_147c17800 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v88 = (void *)&g_14abce29c;
    } else {
        v88 = *(ptr_u *)&g_14abce2a8;
    }
    v89 = *(uint32_u *)v88 - 255;
    *(uint32_u *)&g_147c178c8 = v89;
    *(uint32_u *)&g_147c178cc = v89;
    *(uint32_u *)&g_147c178d0 = v89;
    *(uint8_t *)&g_147c178da = 2;
    return;
}

void sub_140ccde00(struct s_140ccde00_0 *a1, uint32_t a2)
{
    struct s_140ccde00_32 *v1;
    uint8_t local_58[72];

    *(uint128_u *)a1 = 0;
    sub_145534890(local_58, "smh_gen_%d", a2);
    v1 = (struct s_140ccde00_32 *)sub_141adcc20(local_58, 0);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x613129f1);
    return;
}

void sub_140ccde60(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_147c17734;
    if (v1 >= a1) {
        *(uint32_u *)&g_147c17734 = a1;
        return;
    }
    if (*(uint32_u *)&g_147c17730 >= a1) {
        v2 = v1;
    } else {
        sub_14570b740(a1);
        v2 = *(uint32_u *)&g_147c17734;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_147c17734 = a1;
        return;
    }
    v3 = (uint64_t)v2 * 240;
    v4 = (void *)(*(uint64_u *)&g_147c17738 + v3);
    v5 = (uint64_t)a1 * 240 - v3;
    do {
        if (v4 != NULL) {
            *(uint128_u *)(v4 + 8) = 0;
        }
        v4 = v4 + 240;
        v5 = v5 - 240;
    } while (v5 != 0);
    *(uint32_u *)&g_147c17734 = a1;
    return;
}

void sub_140ccdee0(uint32_t a1)
{
    uint64_t v1, v6, v12, v13;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v14;
    bool v11;

    sub_140cce2e0(a1);
    sub_140cce120(a1);
    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)(uint16_t)v1 | 0x7f000000;
        *(uint32_u *)(*(uint64_u *)&g_147c17778 + (v1 << 2)) = v2;
        v3 = *(uint32_u *)&g_147c17780;
        if (*(uint32_u *)&g_147c17788 - *(uint32_u *)&g_147c17784 >= v3) goto continue_b7;
        v4 = v3;
        do {
            v5 = v4 - 1;
            v6 = *(uint32_u *)&g_147c17788;
            for (;;) {
                v7 = *(uint32_u *)(*(uint64_u *)&g_147c17790 + ((uint64_t)((uint32_t)v6 & v5) << 2));
                if (v7 != (uint32_t)v6) {
                    v8 = *(uint32_u *)&g_147c17788;
                    if (v7 < (uint32_t)v6) break;
                    v6 = v8;
                } else {
                    v9 = v6 + 1;
                    v10 = *(uint32_u *)&g_147c17788;
                    v11 = (uint32_t)v6 == v10;
                    *(uint32_u *)&g_147c17788 = v11 ? v9 : v10;
                    v12 = v11 ? v6 : (uint64_t)v10;
                    if ((uint32_t)v6 == v10) {
                        v13 = (uint64_t)((uint32_t)v12 & v5) << 2;
                        *(uint32_u *)(*(uint64_u *)&g_147c17798 + v13) = v2;
                        *(uint32_u *)(*(uint64_u *)&g_147c17790 + v13) = v9;
                        goto continue_b7;
                    }
                    v6 = v12;
                }
            }
            v14 = *(uint32_u *)&g_147c17780;
            v4 = v14;
        } while (v8 - *(uint32_u *)&g_147c17784 < v4);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != a1);
    return;
}

void sub_140ccdfb0(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21;
    uint128_t v19;

    v1 = *(ptr_u *)&g_147c17768;
    v2 = *(uint32_u *)&g_147c17760;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17768 = v5;
    *(uint32_u *)&g_147c17760 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_147c17760 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_147c17768;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            *(uint64_u *)(v18 + (v21 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
        if ((uint64_t)v7 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

int32_t sub_140cce120(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v26;
    uint64_t v8, v9, v10, v11, v12, v17;
    void *v13;
    v256_t v14, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_147c17780;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b8;
        v8 = v2;
        v9 = *(uint64_u *)&g_147c17790;
    } else {
        v10 = *(uint64_u *)&g_147c17790;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint64_u *)&g_147c17798;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = sub_144f97130(v12);
        *(uint64_u *)&g_147c17790 = v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, (__clobbered_rdx & 0xffffffffffffff00) | 255, v12);
        }
        *(ptr_u *)&g_147c17798 = v13;
        *(uint32_u *)&g_147c17780 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = zext256_64(v8 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v9,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (((v8 + 7) & 0xfffffffffffffff8) != v17);
L_b8:
    *(uint32_u *)&g_147c17784 = 0;
    v26 = *(uint32_u *)&g_147c17788;
    *(uint32_u *)&g_147c17788 = 0;
    return v26;
}

void sub_140cce2e0(uint32_t a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v7, v11, v12, v13, v14, v15, v17;
    uint64_t v5, v6, v8, v9, v10;
    uint128_t v16;

    v1 = *(uint32_u *)&g_147c17774;
    if (v1 >= a1) {
        *(uint32_u *)&g_147c17774 = a1;
        return;
    }
    if (*(uint32_u *)&g_147c17770 >= a1) {
        v2 = v1;
    } else {
        sub_14570c0c0(a1);
        v2 = *(uint32_u *)&g_147c17774;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 != a1) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v2 << 2;
        v6 = ((uint64_t)a1 << 2) - v5 - 4;
        v7 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = *(uint64_u *)&g_147c17778 + v5;
        v9 = 0;
        do {
            v10 = v9 + 8;
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v8 + 24), (uint128_t)(v8 + 28), 0, 2), v_shuffle64x2((uint128_t)(v8 + 16), (uint128_t)(v8 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v8 + 8), (uint128_t)(v8 + 12), 0, 2), v_shuffle64x2((uint128_t)v8, (uint128_t)(v8 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v4);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v4);
            v16 = (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   trunc128_256(v4),   trunc128_256(v17),   extract128_256(v4, 128),   extract128_256(v17, 128));
            v8 = v8 + 32;
            v9 = v10;
        } while ((((v6 >> 2) + 8) & 0xfffffffffffffff8) != v9);
    }
    *(uint32_u *)&g_147c17774 = a1;
    return;
}
