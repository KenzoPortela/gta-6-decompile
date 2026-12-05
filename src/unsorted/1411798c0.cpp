#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411798c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140034db0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da5740.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d2a0.h"
#include "unsorted/14521d420.h"
#include "unsorted/145647140.h"

int32_t sub_1411798c0(void *a1, void *a2, struct s_1400746e0_0 *a3, struct s_1411798c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v50, v51, v55, v56, v57,
        v61, v63, v64, v65, v66, v86;
    uint32_t v2, v3, v5, v6, v7, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v43, v45, v46, v47, v48, v49, v54, v58, v60, v62, v67, v68, v71, v73, v78, v85;
    uint8_t v8;
    void *v10, *v15, *v24, *v39, *v41, *v44, *v52, *v59, *v69, *v70, *v72, *v74, *v75, *v76, *v77, *v79,
        *v80, *v81, *v84, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99,
        *v100, *v101, *v102;
    uint128_t v16, v53;
    struct s_144db8f30_1 *v82;
    struct s_1411798c0_34 *v83;
    uint8_t local_198[88];
    uint8_t local_138[208];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(ptr_u *)&local_138[168] = a2;
    *(ptr_u *)&local_138[160] = a1;
    *(ptr_u *)&local_198[80] = local_138;
    *(uint64_u *)&local_198[64] = 2;
    *(uint64_u *)local_138 = 0x8080808080808080;
    *(uint64_u *)&local_138[8] = 0x8080808080808080;
    *(uint64_u *)&local_138[80] = 0x8080808080808080;
    *(uint64_u *)&local_138[88] = 0x8080808080808080;
    if (a4->f0x8_32 != 0) {
        *(ptr_u *)&local_138[176] = a4;
        v1 = 0;
        do {
            sub_14006e840(a3, ((struct s_14002cac0_1 *)(local_198)), *(uint32_u *)(a4->f0x0_64 + (v1 << 2)));
            if (*(uint8_t *)local_198 != 1) {
                v2 = 0;
                goto L_b55;
            }
            v3 = *(uint32_u *)&local_198[4];
            if (v3 == -1) {
                v2 = 0;
                goto L_b55;
            }
            v4 = v3;
            do {
                v5 = (((uint32_t)v4 >> 16) ^ (uint32_t)v4) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = (v6 >> 16) ^ v6;
                v8 = (uint8_t)v7 & 0x7f;
                for (;;) {
                    v9 = *(uint32_u *)&local_198[64];
                    v10 = *(ptr_u *)&local_198[80];
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = v13 & (v7 >> 7);
                        for (;;) {
                            v15 = ((char *)(v10)) + (uint64_t)v14 * 80;
                            v16 = *(uint128_t *)v15;
                            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v17 != 0) {
                                v18 = (uint16_t)v17;
                                do {
                                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)ctz32(v18) << 2) + 16) == (uint32_t)v4) goto break_b36;
                                    v19 = (v18 - 1) & v18;
                                    v18 = v19;
                                } while (v18 != 0);
                            }
                            v20 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                            if (v20 != 0) break;
                            v14 = (v14 + 1) & v13;
                        }
                        v21 = *(uint32_u *)&local_198[68];
                        if (v21 != v9 * 1392 / 100) {
                            v22 = ctz32(v20);
                            *(uint8_t *)(((char *)(v15)) + v22) = v8;
                            *(uint32_u *)&local_198[68] = *(uint32_u *)&local_198[68] + 1;
                            v23 = (v14 << 4) | v22;
                            v24 = *(ptr_u *)&local_198[80];
                            v25 = *(uint32_u *)&local_198[64] << 4;
                            if (v23 == v25) {
                                v26 = v23;
                            } else {
                                v26 = v23;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) break;
                                    v27 = v26 + 1;
                                    if (v25 == v27) {
                                        v26 = v25;
                                        break;
                                    }
                                    v26 = v27;
                                }
                            }
                            *(uint32_u *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = v4;
                            break;
                        }
                        v11 = v21;
                        v12 = v9;
                    }
                    v28 = v11 << 1;
                    *(uint32_u *)&local_138[192] = v4;
                    v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
                    v30 = (v29 >> 1) | v29;
                    v31 = (v30 >> 2) | v30;
                    v32 = (v31 >> 4) | v31;
                    v33 = (v32 >> 8) | v32;
                    v34 = (v33 >> 16) | v33;
                    *(uint64_u *)&local_138[200] = (v34 + 1) >> 4;
                    if (v34 < 47) {
                        v35 = (uint64_t)local_138;
                    } else {
                        v36 = *(uint64_u *)&local_138[200];
                        v35 = sub_144d9c140(16, (v36 << 4) + (v36 << 6));
                    }
                    *(uint64_u *)&local_198[80] = v35;
                    *(ptr_u *)&local_138[184] = ((char *)(v10)) + (uint64_t)v12 * 80;
                    v37 = *(uint64_u *)&local_138[200];
                    *(uint32_u *)&local_198[64] = v37;
                    v38 = 0;
                    do {
                        *(uint64_u *)(v35 + v38) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v35 + v38))) + 8) = 0x8080808080808080;
                        v38 = v38 + 80;
                    } while ((v37 << 4) + (v37 << 6) != v38);
                    if (v12 != 0) {
                        v39 = v10;
                        do {
                            v40 = 0;
                            do {
                                v41 = ((char *)(v39)) + v40;
                                if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b27;
                                v42 = (uint64_t)v39 + (v40 << 2) + 16;
                                v43 = *(uint32_u *)v42;
                                v44 = *(ptr_u *)&local_198[80];
                                v45 = *(uint32_u *)&local_198[64] - 1;
                                v46 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                                v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                                v48 = (v47 >> 16) ^ v47;
                                v49 = (v48 >> 7) & v45;
                                v50 = v49 * 80;
                                v51 = v49;
                                for (;;) {
                                    v52 = ((char *)(v44)) + v50;
                                    v53 = *(uint128_t *)v52;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    if (v54 != 0) break;
                                    v51 = ((uint32_t)v51 + 1) & v45;
                                    v50 = v51 * 80;
                                }
                                v55 = ctz32(v54);
                                *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v48 & 0x7f;
                                *(uint32_u *)(((char *)(v52)) + (v55 << 2) + 16) = *(uint32_u *)v42;
                                *(uint8_t *)v41 = 128;
                            continue_b27:
                                v40 = v40 + 1;
                            } while (v40 != 16);
                            v39 = ((char *)(v39)) + 80;
                        } while ((uint64_t)v39 != *(uint64_u *)&local_138[184]);
                    }
                    if (((v10 == NULL) | ((void *)local_138 == v10)) != 0) {
                        v4 = *(uint32_u *)&local_138[192];
                    } else {
                        sub_144d9c130(((uint64_t)(v10)));
                        v4 = *(uint32_u *)&local_138[192];
                    }
                }
            break_b36:
                v4 = sub_144da5a50(a3, (uint32_t)v4);
            } while ((uint32_t)v4 != -1);
            a4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_138[176]));
            v1 = v1 + 1;
        } while (v1 < a4->f0x8_32);
    }
    sub_14521d2a0(((struct s_140b0ad20_0 *)(*(uint64_u *)&local_138[168])));
    v56 = (uint32_t)(((uint64_t)*(uint32_u *)&local_198[68] << 1) + 6);
    *(uint64_u *)&local_138[200] = v56;
    __chkstk();
    v57 = (uint64_t)local_198 - ((v56 * 12 + 15) & 0xfffffffffffffff0);
    v58 = *(uint32_u *)&local_198[64];
    v59 = *(ptr_u *)&local_198[80];
    *(uint64_u *)&local_138[184] = v57;
    v60 = v58 << 4;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v61 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)((uint32_t)v61 >> 4) * 80 + ((uint32_t)v61 & 0xf)))) break;
            v62 = (uint32_t)v61 + 1;
            if (v60 == v62) {
                v61 = v60;
                break;
            }
            v61 = v62;
        }
    }
    v63 = (uint64_t)v60 * 5;
    v64 = (uint64_t)((uint32_t)v61 >> 4) * 80 + ((uint64_t)((uint32_t)v61 & 0xf) << 2);
    if (v64 == v63) {
        v65 = 0;
    } else {
        *(uint64_u *)&local_138[192] = v63 + 16;
        v66 = v64 + 16;
        v65 = 0;
        do {
            v67 = *(uint32_u *)(((char *)(v59)) + v66);
            v68 = *(uint32_u *)(((char *)(sub_144da1090(a3, v67, local_198))) + 28);
            *(uint64_u *)&local_138[176] = v65;
            v69 = *(ptr_u *)&local_138[184];
            v70 = ((char *)(v69)) + (uint64_t)(uint32_t)v65 * 12;
            *(uint32_u *)v70 = 0xf791a95f;
            *(uint32_u *)(((char *)(v70)) + 4) = v68;
            *(uint16_u *)(((char *)(v70)) + 8) = 7938;
            v71 = *(uint32_u *)(((char *)(sub_144da1090(a3, v67, local_198))) + 28);
            v72 = ((char *)(v69)) + (uint64_t)((uint32_t)v65 | 1) * 12;
            *(uint32_u *)v72 = 0x98e1750c;
            *(uint32_u *)(((char *)(v72)) + 4) = v71;
            *(uint16_u *)(((char *)(v72)) + 8) = 7936;
            if ((uint32_t)v61 == v60) {
                v73 = v60;
                goto continue_b53;
            }
            v73 = (uint32_t)v61 + 1;
            for (;;) {
                if (v73 >= v60) {
                    if (v73 == v60) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v73 >> 4) * 80 + (v73 & 0xf)))) goto continue_b53;
                v73 = v73 + 1;
            }
            v73 = v60;
        continue_b53:
            v61 = v73;
            v65 = (uint32_t)*(uint64_u *)&local_138[176] + 2;
            v66 = (uint64_t)(v73 >> 4) * 80 + ((uint64_t)(v73 & 0xf) << 2) + 16;
        } while (v66 != *(uint64_u *)&local_138[192]);
    }
    v74 = *(ptr_u *)&local_138[184];
    v75 = ((char *)(v74)) + (uint64_t)(uint32_t)v65 * 12;
    *(uint64_u *)v75 = 0x7e58c0a0;
    *(uint16_u *)(((char *)(v75)) + 8) = 7938;
    v76 = ((char *)(v74)) + (uint64_t)((uint32_t)v65 | 1) * 12;
    *(uint64_u *)v76 = 0x103ca38a;
    *(uint16_u *)(((char *)(v76)) + 8) = 7936;
    v77 = ((char *)(v74)) + (uint64_t)(uint32_t)(v65 + 2) * 12;
    *(uint64_u *)v77 = 0x70977dd5;
    *(uint16_u *)(((char *)(v77)) + 8) = 7938;
    v78 = a6;
    v79 = ((char *)(v74)) + (uint64_t)(uint32_t)(v65 + 3) * 12;
    *(uint64_u *)v79 = 0x70d27729;
    *(uint16_u *)(((char *)(v79)) + 8) = 7936;
    v80 = ((char *)(v74)) + (uint64_t)(uint32_t)(v65 + 4) * 12;
    *(uint32_u *)v80 = 0x56352445;
    *(uint32_u *)(((char *)(v80)) + 4) = v78;
    *(uint16_u *)(((char *)(v80)) + 8) = 7940;
    v81 = ((char *)(v74)) + (uint64_t)((uint32_t)v65 + 5) * 12;
    *(uint32_u *)v81 = 0x56352445;
    *(uint32_u *)(((char *)(v81)) + 4) = a7;
    *(uint16_u *)(((char *)(v81)) + 8) = 7940;
    ((struct class_146727740 *)((struct class_146727740 *)local_198))->ctor_2(*(uint64_u *)&local_138[200], v74, 0);
    v82 = ((struct s_140075a70_38 *)(*(ptr_u *)&local_138[168]));
    sub_144db8f30(((struct class_14667a880 *)(local_198)), v82);
    v83 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_138[160]));
    *(uint8_t *)(v57 - 16) = 1;
    sub_14521d420(v83, v82, 0, 0, __unset(stack_28));
    v83->f0x10_64 = a5;
    v2 = (v61 & 0xffffffffffffff00) | 1;
L_b55:
    v84 = *(ptr_u *)&local_198[80];
    v85 = *(uint32_u *)&local_198[64];
    if (v85 != 0) {
        v86 = 0;
        do {
            v87 = ((char *)(v84)) + v86;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v87)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v87)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v87)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v87)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v87)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v87)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v87)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v87)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v87)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v87)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v87)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v87)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v87)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v87)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v87)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v86 = v86 + 80;
        } while (((uint64_t)v85 << 4) + ((uint64_t)v85 << 6) != v86);
        v84 = *(ptr_u *)&local_198[80];
    }
    *(uint32_u *)&local_198[68] = 0;
    if ((void *)local_138 != v84 && v84 != NULL) {
        sub_144d9c130(((uint64_t)(v84)));
    }
    return v2;
}
