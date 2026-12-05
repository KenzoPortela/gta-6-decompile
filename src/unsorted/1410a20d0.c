#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a20d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140130.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14027f120.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1407f6940.h"
#include "unsorted/1408d8000.h"
#include "unsorted/140e61470.h"
#include "unsorted/141254e70.h"
#include "unsorted/144984d10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145272f60.h"
#include "unsorted/145403d10.h"

void sub_1410a20d0(struct s_1410a20d0_0 *a1, struct s_1410a20d0_1 *a2, struct s_140e61470_0 *a3, struct s_1410a20d0_3 *a4, uint8_t a5)
{
    uint64_t v1, v5, v10, v11, v12, v16, v17, v18, v22, v23, v24, v28, v29, v30, v34, v35, v38, v39, v40,
        v45, v46, v47, v48, v63, v66, v74;
    struct s_14004d4a0_0 *v2;
    int16_t v3;
    uint8_t v4, v19, v41, v49, v50, v51, v75;
    struct s_1410a20d0_33 *v6;
    uint32_t v7, v9, v13, v15, v21, v27, v32, v37, v44, v53, v57, v60, v64, v65, v70, v73, v76;
    struct s_1410a20d0_48 *v8;
    struct s_1410a20d0_40 *v14;
    struct s_1410a20d0_37 *v20;
    uint128_t v25, v33, v59, v71;
    struct s_1410a20d0_45 *v26;
    struct s_1410a20d0_46 *v31;
    struct s_1410a20d0_47 *v36;
    void *v42;
    struct s_1410a20d0_34 *v43;
    struct s_1410a20d0_32 *v52, *v56, *v69;
    struct s_1410a20d0_49 *v54;
    float v55, v61, v67, v68;
    struct s_1410a20d0_50 *v58;
    struct s_1410a20d0_39 *v62;
    struct s_1410a20d0_35 *v72;
    uint8_t local_ec[4];
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
    if (__builtin_expect(!!(a2->f0x50_64 == 0), 1)) {
        return;
    }
    v3 = a4->f0x50_16;
    if (v3 == 0) {
        return;
    }
    v4 = a5;
    *(uint64_u *)&local_e8[56] = 0xfecfa9a9;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(a4->f0x48_64 + v5);
        if (v6 != NULL) {
            if (v6->f0x10_32 != 0) {
                if (v6->f0xc_32 != 0) {
                    if (__builtin_expect(!!(((v6->f0x14_8 ^ 1) | v4) == 1), 1)) {
                        v7 = (uint32_t)VCALL(v6, 1)(v6);
                        if (v7 != 5) {
                            if (v7 <= 6) {
                                switch ((uint64_t)v7) {
                                case 0:
                                    v8 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v9 = v8->f0x8_32;
                                    if (v9 == 1) {
                                        v10 = v8->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v11 = v10 | 0x100000000;
                                        v12 = (uint64_t)local_e8;
                                    } else {
                                        if (v9 != 0) {
                                            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                            goto L_b92;
                                        }
                                        v11 = v8->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v12 = (uint64_t)local_e8;
                                    }
                                    if ((uint8_t)sub_140140130(v2, v11, v12) == 0) {
                                        *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                    }
                                L_b92:
                                    v13 = *(uint32_u *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_141255c10(a2, a3, local_ec, v13);
                                    break;
                                case 1:
                                    v14 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v15 = v14->f0x8_32;
                                    if (__builtin_expect(!!(v15 != 0), 0)) {
                                        if (v15 != 1) {
                                            *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                            goto L_b55;
                                        }
                                        v16 = v14->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v17 = v16 | 0x100000000;
                                        v18 = (uint64_t)local_ec;
                                    } else {
                                        v17 = v14->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v18 = (uint64_t)local_ec;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v17, v18) == 0), 0)) {
                                        *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                    }
                                L_b55:
                                    v19 = *(uint8_t *)local_ec;
                                    *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_1410a29d0(a2, a3, local_e8, v19);
                                    break;
                                case 2:
                                    v20 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v21 = v20->f0x8_32;
                                    if (__builtin_expect(!!(v21 != 0), 0)) {
                                        if (v21 != 1) {
                                            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                            goto L_b31;
                                        }
                                        v22 = v20->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v23 = v22 | 0x100000000;
                                        v24 = (uint64_t)local_e8;
                                    } else {
                                        v23 = v20->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v24 = (uint64_t)local_e8;
                                    }
                                    if ((uint8_t)sub_14027f120(v2, v23, v24) == 0) {
                                        *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                    }
                                L_b31:
                                    v25 = *(uint32_u *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_1407f7d00(a2, a3, local_ec, v25);
                                    break;
                                case 3:
                                    v26 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v27 = v26->f0x8_32;
                                    if (__builtin_expect(!!(v27 == 1), 0)) {
                                        v28 = v26->f0xc_32;
                                        *(uint128_t *)local_e8 = 0;
                                        v29 = v28 | 0x100000000;
                                        v30 = (uint64_t)local_e8;
                                    } else {
                                        if (v27 != 0) {
                                            *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 32);
                                            goto L_1410a277c;
                                        }
                                        v29 = v26->f0xc_32;
                                        *(uint128_t *)local_e8 = 0;
                                        v30 = (uint64_t)local_e8;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_1404b8f60(v2, v29, v30) == 0), 0)) {
                                        *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 32);
                                    }
                                L_1410a277c:
                                    local_98 = *(uint128_t *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_144984d10(a2, a3, local_ec, &local_98);
                                    break;
                                case 4:
                                    v31 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v32 = v31->f0x8_32;
                                    if (v32 == 1) {
                                        v33 = u128(0x3f80000000000000, 0x0);
                                        v34 = (uint64_t)local_e8;
                                        v35 = (uint64_t)v31->f0xc_32 | 0x100000000;
                                    } else {
                                        if (v32 != 0) {
                                            *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 32);
                                            goto L_1410a27eb;
                                        }
                                        v33 = u128(0x3f80000000000000, 0x0);
                                        v34 = (uint64_t)local_e8;
                                        v35 = v31->f0xc_32;
                                    }
                                    *(uint128_t *)v34 = v33;
                                    if (__builtin_expect(!!((uint8_t)sub_1404b8f60(v2, v35, v34) == 0), 0)) {
                                        *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 32);
                                    }
                                L_1410a27eb:
                                    local_a8 = *(uint128_t *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_144984d80(a2, a3, local_ec, &local_a8);
                                    break;
                                case 5:
                                    break;
                                case 6:
                                    v36 = *(ptr_u *)(a4->f0x48_64 + v5);
                                    v37 = v36->f0x8_32;
                                    if (v37 == 1) {
                                        v38 = v36->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v39 = v38 | 0x100000000;
                                        v40 = (uint64_t)local_ec;
                                    } else {
                                        if (v37 != 0) {
                                            *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                            goto L_b88;
                                        }
                                        v39 = v36->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v40 = (uint64_t)local_ec;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v39, v40) == 0), 0)) {
                                        *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v5) + 24);
                                    }
                                L_b88:
                                    v41 = *(uint8_t *)local_ec;
                                    *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                                    sub_144984df0(a2, a3, local_e8, v41);
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            v42 = (void *)a4->f0x48_64;
                            *(ptr_u *)&local_e8[24] = a2;
                            *(ptr_u *)&local_e8[32] = a3;
                            v43 = *(ptr_u *)(v42 + v5);
                            v44 = v43->f0x8_32;
                            if (v44 != 0) {
                                if (v44 != 1) goto L_b12;
                                v45 = v43->f0xc_32;
                                *(uint32_u *)local_e8 = 0;
                                v46 = v45 | 0x100000000;
                                v47 = (uint64_t)local_e8;
                            } else {
                                v46 = v43->f0xc_32;
                                *(uint32_u *)local_e8 = 0;
                                v47 = (uint64_t)local_e8;
                            }
                            if ((uint8_t)sub_14027f120(v2, v46, v47) != 0) {
                                sub_1401ed460(local_ec, *(uint32_u *)(a1->f0xe8_64 + 156), 1);
                                if (v43->f0xc_32 == *(uint32_u *)local_ec) {
                                    if (v43->f0x24_f32 > *(float_u *)local_e8) {
                                        v48 = *(uint64_u *)&local_e8[56];
                                        *(uint8_t *)local_ec = 0;
                                        if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v48, local_ec) != 0 && *(uint8_t *)local_ec == 1), 0)) {
                                            *(uint32_u *)local_e8 = v43->f0x24_32;
                                        }
                                    }
                                }
                                v49 = v43->f0x20_8;
                                v50 = v43->f0x22_8;
                                v51 = v50;
                                *(ptr_u *)&local_e8[48] = v2;
                                if (v49 != 1) {
                                    if (v50 != 0) {
                                        v52 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v53 = v52->f0x9c_32;
                                        v54 = (struct s_1410a20d0_49 *)sub_144e63cf0(v52->f0x20_64, v53);
                                        v55 = *(float_u *)local_e8;
                                        *(float_u *)local_e8 = v55 - as_f32((uint32_t)sub_1401ed4b0(v53, v54->f0x28_32));
                                    }
                                } else {
                                    if (v50 != 0) {
                                        v56 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v57 = v56->f0x9c_32;
                                        v58 = (struct s_1410a20d0_50 *)sub_144e63cf0(v56->f0x20_64, v57);
                                        v59 = (uint128_t)as_u32(*(float_u *)local_e8 - v58->f0x28_f32);
                                        v60 = v57;
                                    } else {
                                        v56 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v60 = v56->f0x9c_32;
                                        v59 = *(uint32_u *)local_e8;
                                    }
                                    v61 = as_f32((uint32_t)sub_1401ed4b0(v60, v59));
                                    *(float_u *)local_e8 = v61;
                                    if (v43->f0x21_8 == 1) {
                                        *(float_u *)local_e8 = v61 + as_f32((uint32_t)sub_1408d8000(v60, class_1462e6510__vf21((struct class_1462e6510 *)v56), 1.0f));
                                        v51 = v43->f0x22_8;
                                    }
                                }
                                v2 = *(ptr_u *)&local_e8[48];
                                if ((v51 & 1) != 0) goto L_b13;
                                v62 = (struct s_1410a20d0_39 *)a1->f0x30_64;
                                if (v62 == NULL) goto L_b13;
                                v63 = v62->f0x50_64;
                                *(uint64_u *)&local_e8[40] = v63;
                                if (v63 == 0) goto L_b13;
                                if ((uint8_t)sub_145272f60((void *)v62 + 24, 6, 2) == 0) goto L_b13;
                                v64 = *(uint32_u *)(a1->f0xe8_64 + 156);
                                sub_1401ed460(local_ec, v64, 0);
                                v65 = v43->f0xc_32;
                                if (__builtin_expect(!!(v65 == *(uint32_u *)local_ec), 0)) {
                                    v66 = 4;
                                } else {
                                    sub_1401ed460(local_ec, v64, 1);
                                    if (v65 != *(uint32_u *)local_ec) goto L_b13;
                                    v66 = 12;
                                }
                                v67 = 0.1f + *(float_u *)(*(uint64_u *)&local_e8[40] + v66);
                                if (!(v67 > 0.0f)) goto L_b13;
                                if (!(*(float_u *)local_e8 > v67)) goto L_b13;
                            }
                        L_b12:
                            v68 = v43->f0x24_f32;
                            *(float_u *)local_e8 = v68;
                            if (v43->f0x22_8 == 1) {
                                v69 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                v70 = v69->f0x9c_32;
                                *(float_u *)local_e8 = v68 - as_f32((uint32_t)sub_1401ed4b0(v70, *(uint32_u *)(sub_144e63cf0(v69->f0x20_64, v70) + 40)));
                            }
                        L_b13:
                            v71 = *(uint32_u *)local_e8;
                            v72 = (struct s_1410a20d0_35 *)a1->f0x0_64;
                            if (__builtin_expect(!!(v72 != NULL), 1)) {
                                v73 = v43->f0x18_32;
                                if (v73 != 0) {
                                    v74 = sub_1410a2910(v72->f0xd0_32, v72->f0xd8_64, v73, local_ec);
                                    v75 = a1->f0xc5_8;
                                    if ((uint8_t)v74 == 0) {
                                        if ((v75 & 1) == 0) {
                                            sub_1402150f0(v72, v73, v71, 2);
                                        }
                                    } else {
                                        v76 = *(uint32_u *)local_ec;
                                        if ((v75 & 1) != 0) {
                                            v71 = v76;
                                        } else {
                                            v71 = sub_1410a29a0(v43->f0x1c_32, v71, v76);
                                            sub_1402150f0(v72, v73, v71, 2);
                                        }
                                    }
                                }
                            }
                            a3 = *(ptr_u *)&local_e8[32];
                            a2 = *(ptr_u *)&local_e8[24];
                            *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v5) + 16);
                            sub_1407f7d00(a2, a3, local_ec, v71);
                            v4 = a5;
                        }
                    }
                }
            }
        }
        v5 = v5 + 8;
        if ((uint32_t)v3 << 3 == v5) break;
    }
    return;
}

int8_t sub_1410a2910(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    uint8_t v4, v5;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + v2 * 12);
    v4 = v3 != 0;
    if (((v3 != a3) & v4) != 1) {
        v5 = v4;
    } else {
        do {
            v2 = ((uint32_t)(((uint64_t)a2 + 12 + v2 * 12 - (uint64_t)a2) >> 2) * 0xaaaaaaab) & v1;
            v6 = *(uint32_u *)(a2 + v2 * 12);
            v5 = v6 != 0;
        } while (v6 != 0 && v6 != a3);
    }
    if (v5 != 0) {
        *(uint32_u *)a4 = *(uint32_u *)(a2 + v2 * 12 + 4);
        return 1;
    }
    return 0;
}

float sub_1410a29a0(float a1, uint128_t a2, float a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = as_f32((uint32_t)a2) - a3;
    v3 = f32_fma(-v1, a1, -0.0f);
    return as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1 * a1, v2)))) + a3;
}

void sub_1410a29d0(struct s_1410a29d0_0 *a1, struct s_145403d10_0 *a2, void *a3, uint8_t a4)
{
    sub_140210930(a1->f0x50_64, *(uint32_u *)a3, a4);
    sub_145403d10(a2, *(uint32_u *)a3, (float)(int32_t)(uint32_t)a4);
    sub_1407f7480(a1->f0x50_64, *(uint32_u *)a3, a4); return;
}
