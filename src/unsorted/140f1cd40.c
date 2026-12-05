#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f1cd40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140013a90.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140219d90.h"
#include "unsorted/140323580.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140465670.h"
#include "unsorted/1405db320.h"
#include "unsorted/141f75090.h"
#include "unsorted/14245c960.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450e55f0.h"
#include "unsorted/1451d3f00.h"
#include "unsorted/14555dcb0.h"

void sub_140f1cd40(struct s_140f1cd40_0 *a1)
{
    uint32_t v1, v10, v16, v18;
    uint64_t v2, v26;
    void *v3, *v15, *v21;
    uint128_t v4, v5, v6, v11, v12, v13;
    struct s_140f1d220_0 *v7;
    struct s_140f1cd40_32 *v8;
    bool v9;
    struct s_140f1cd40_33 *v14;
    uint8_t v17, v19, v20, v22, v23, v25;
    struct s_140f1cd40_34 *v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_c8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v3 = (void *)a1 + 4192;
    v4 = v_fsub32x4(local_d8, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        if ((uint32_t)sub_144dc06d0(a1->f0x1070_32, v1) <= 5000) {
            return;
        }
    }
    *(uint128_t *)v3 = local_d8;
    a1->f0x1070_32 = v1;
    sub_1450e5730(local_a8);
    v7 = *(ptr_u *)&g_14ab5cdf8;
    *(uint64_u *)&local_a8[16] = v2;
    *(uint8_t *)&local_a8[45] = 1;
    *(uint8_t *)&local_a8[47] = 1;
    v8 = (struct s_140f1cd40_32 *)sub_140f1d220(v7, local_a8);
    v9 = v8 == NULL;
    if (v9) {
        a1->f0x1050_32 = 0;
        v10 = 0xfffcffff;
    } else {
        local_b8 = local_d8;
        ((void (*)(FD_ANYARGS))sub_140f1cf80)(v8, &local_b8,   &v11);
        v12 = exp2f(as_f32((uint32_t)v11) * 0.1660964f);
        v13 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) + 99.0f);
        a1->f0x1050_32 = v13 & v12;
        v14 = (struct s_140f1cd40_33 *)VCALL(v8, 6)(v8, v13, 0.0);
        if (v14 == NULL) {
            v10 = 0xfffcffff;
        } else {
            v10 = v14->f0xaf4_32;
        }
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
        v15 = (void *)(v2 + 160);
        v16 = *(uint32_u *)v15;
        v17 = (a1->f0x1074_8 & 0xfe) | ((uint16_t)v16 == (uint16_t)v10);
        a1->f0x1074_8 = v17;
        v18 = v10 ^ *(uint32_u *)v15;
        v19 = v17;
        v20 = ((v18 < 0x40000) & ((uint16_t)v18 == 0)) << 1;
        v21 = (void *)a1 + 4212;
    } else {
        v22 = a1->f0x1074_8 & 0xfe;
        a1->f0x1074_8 = v22;
        v19 = v22;
        v20 = 0;
        v21 = (void *)a1 + 4212;
    }
    v23 = (v19 & 0xfd) | v20;
    *(uint8_t *)v21 = v23;
    v24 = (struct s_140f1cd40_34 *)sub_144dd7540(*(uint32_u *)(v2 + 156));
    if (v24 == NULL) {
        v25 = 0;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    if ((v24->f0x10_8 & 0x20) == 0) {
        v26 = 0;
    } else {
        v26 = v24->f0x898_64;
    }
    if (v9 || v26 == 0) {
        v25 = 0;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    if (v8->f0x388_32 == 2) {
        v25 = (v8->f0x3e8_64 == v26) << 2;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    v25 = 0;
    *(uint8_t *)v21 = (v23 & 0xfb) | v25;
    return;
}

void sub_140f1cf80(struct s_140f1cf80_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    VCALL(a1, 8)(a1, &local_28);
    v1 = v_fsub32x4(*(uint128_t *)a2, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    sub_140f1d010(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    return;
}

float sub_140f1d010(struct s_140f1d010_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v5, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_140f1d010_32 *v4;
    uint128_t v6, v8, v12;
    float v7, v9, v10, v13;
    struct s_140f1d010_33 *v11;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_68[9];

    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x320_32;
            v3 = v1 == v2;
            a1->f0x320_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140f1d010_32 *)sub_144da31b0((void *)a1 + 824);
            if (v4 == NULL) {
                v5 = 0xc2c80000;
            } else {
                __unknown("unlifted vcvtph2ps",   v4->f0x6c_16,   &v6);
                if (as_f32((uint32_t)v6) > 0.0f) {
                    v7 = as_f32((uint32_t)v6);
                } else {
                    v7 = 1.0f;
                }
                *(uint64_u *)local_68 = 0x140e80000;
                *(uint8_t *)&local_68[8] = 0;
                v8 = sub_144db0410(insert128(a2, as_u32(as_f32((uint32_t)a2) / v7), 0, 32), local_68);
                v9 = a1->f0x3cc_f32;
                v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
                v11 = *(ptr_u *)&g_1475a0c60;
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm2, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v8);
                if (v11 == NULL) {
                    v5 = as_u32(v13);
                } else {
                    v5 = as_u32(v13 + *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v11->f0x10a_16 * 112));
                }
            }
            sub_140323580((void *)a1 + 800);
            return as_f32(v5);
        }
        v14 = v1;
        v15 = a1->f0x320_32;
        v16 = v1 == v15;
        a1->f0x320_32 = v16 ? v1 + 256 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x328_64 >> 7) & 0xffffff;
        v18 = a1->f0x328_64;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = a1->f0x328_64;
            } else {
                v20 = a1->f0x328_64;
                v21 = v18 == v20;
                a1->f0x328_64 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = a1->f0x328_64;
        do {
            *(uint64_u *)local_68 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 808, 1, local_68) != 0) goto L_b16;
            }
            v24 = a1->f0x328_64;
            v25 = v23 == v24;
            a1->f0x328_64 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_68 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}

void *sub_140f1d220(struct s_140f1d220_0 *a1, struct s_140f1d220_1 *a2)
{
    void *v1, *v22, *v26, *v55, *v59;
    uint32_t v2, v4, v6, v8, v10, v17, v18, v19, v20, v21, v24, v25, v28, v29, v30, v31, v32, v40, v42,
        v43, v45, v46, v47, v48, v50, v51, v52, v53, v54, v57, v58, v61, v62, v63, v64, v65, v68, v70,
        v72;
    uint64_t v3, v33, v37, v66, v67;
    bool v5, v7, v12, v16, v38, v49, v69, v74, v78;
    int64_t v9, v11, v13, v14, v15, v71, v73, v75, v76, v77;
    uint128_t v23, v27, v56, v60;
    uint8_t v34, v35, v39;
    float v36, v41, v44;
    uint8_t local_79;
    uint8_t local_78[17];
    uint32_t local_5c;

    local_79 = 0;
    v1 = (void *)sub_1451d3f00(a2, &local_79);
    if (v1 != NULL) {
        return v1;
    }
    if (local_79 != 0) {
        return NULL;
    }
    sub_14555dcb0(a2);
    if (a2->f0x30_8 == 1) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) != 0) {
            v2 = a1->f0x8c0_32;
            for (;;) {
            continue_b5:
                v3 = v2;
                if ((v2 & 0x1ff0000) == 0) {
                    v4 = a1->f0x8c0_32;
                    v5 = v2 == v4;
                    a1->f0x8c0_32 = v5 ? v2 + 1 : v4;
                    if (v2 == v4) break;
                    v2 = v5 ? v3 : (uint64_t)v4;
                } else {
                    v6 = a1->f0x8c0_32;
                    v7 = v2 == v6;
                    a1->f0x8c0_32 = v7 ? v2 + 256 : v6;
                    if (v2 != v6) {
                        v2 = v7 ? v3 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0x8c8_64 >> 7) & 0xffffff;
                    v9 = a1->f0x8c8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x8c8_64;
                        } else {
                            v11 = a1->f0x8c8_64;
                            v12 = v9 == v11;
                            a1->f0x8c8_64 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) {
                                v2 = v3;
                                goto continue_b5;
                            }
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0x8c8_64;
                    do {
                        *(uint64_u *)local_78 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180((void *)a1 + 2248, 1, local_78) != 0) {
                                v2 = v3;
                                goto continue_b5;
                            }
                        }
                        v15 = a1->f0x8c8_64;
                        v16 = v14 == v15;
                        a1->f0x8c8_64 = v16 ? v14 + -4294967296 : v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_78 != (uint64_t)v14);
                    v2 = v3;
                }
            }
            v17 = a1->f0x8b0_32;
            if (v17 == 0) {
                sub_140323580((void *)a1 + 2240);
            } else {
                v18 = a2->f0x50_32;
                v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v21 = (v20 >> 16) ^ v20;
                v22 = (void *)a1->f0x8b8_64;
                v23 = (uint8_t)v21 & 0x7f;
                v24 = v21 >> 7;
                for (;;) {
                    v25 = v24 & (v17 - 1);
                    v26 = v22 + (uint64_t)v25 * 272;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + 16 + (v30 << 4)) != v18) goto continue_140f1d3e8;
                            v31 = (v25 << 4) | v30;
                            if (v31 == -1) {
                                sub_140323580((void *)a1 + 2240);
                                goto L_b31;
                            }
                            v1 = *(ptr_u *)(v22 + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                            sub_140323580((void *)a1 + 2240);
                            return v1;
                        continue_140f1d3e8:
                            v32 = (v29 - 1) & v29;
                            v29 = v32;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v24 = v25 + 1;
                }
                sub_140323580((void *)a1 + 2240);
            }
        }
    }
L_b31:
    if (a1->f0x840_32 == 0) {
        return NULL;
    }
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0.0f;
    v1 = NULL;
    do {
        ((void (*)(FD_ANYARGS))sub_14245f290)(*(uint64_u *)((void *)a1 + (v33 << 3) + 64), local_78, a2,   &v37);
        if (a2->f0x2f_8 == 1) {
            v38 = (v34 & 1) == 0;
            if (!v38 && *(uint8_t *)&local_78[13] != 1) goto continue_b45;
            v39 = *(uint8_t *)&local_78[12];
            v37 = (v37 & 0xffffffffffffff00) | v39;
            if ((v35 & 1) == 0) {
                if (v39 != 0) {
                    v40 = *(uint32_u *)&local_78[8];
                    v34 = *(uint8_t *)&local_78[13];
                    v35 = v37;
                    v36 = as_f32(v40);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b45;
                }
            } else if (v39 == 0) goto continue_b45;
            if (v38) {
                v41 = *(float_u *)&local_78[8];
                if (*(uint8_t *)&local_78[13] != 0) {
                    v42 = as_u32(v41);
                    v34 = *(uint8_t *)&local_78[13];
                    v35 = v37;
                    v36 = as_f32(v42);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b45;
                }
                if (!(v41 > v36)) goto continue_b45;
                v43 = as_u32(v41);
                v34 = *(uint8_t *)&local_78[13];
                v35 = v37;
                v36 = as_f32(v43);
                v1 = *(ptr_u *)local_78;
                goto continue_b45;
            }
        }
        v44 = *(float_u *)&local_78[8];
        if (!(v44 > v36)) goto continue_b45;
        v45 = (v37 & 0xffffffffffffff00) | *(uint8_t *)&local_78[12];
        v46 = as_u32(v44);
        v34 = *(uint8_t *)&local_78[13];
        v35 = v45;
        v36 = as_f32(v46);
        v1 = *(ptr_u *)local_78;
    continue_b45:
        v33 = v33 + 1;
    } while (v33 < a1->f0x840_32);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) == 0) {
        return v1;
    }
    v47 = a1->f0x8c0_32;
    for (;;) {
    continue_b52:
        if ((v47 & 0x10000ff) == 0) {
            v48 = a1->f0x8c0_32;
            v49 = v47 == v48;
            a1->f0x8c0_32 = v49 ? v47 | 0x1000000 : v48;
            if (v47 != v48) {
                v47 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                continue;
            }
            v50 = a2->f0x50_32;
            v51 = a1->f0x8b0_32;
            if (v51 != 0) {
                v52 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                v54 = (v53 >> 16) ^ v53;
                v55 = (void *)a1->f0x8b8_64;
                v56 = (uint8_t)v54 & 0x7f;
                v57 = v54 >> 7;
                for (;;) {
                    v58 = v57 & (v51 - 1);
                    v59 = v55 + (uint64_t)v58 * 272;
                    v60 = *(uint128_t *)v59;
                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v61 != 0) {
                        v62 = (uint16_t)v61;
                        do {
                            v63 = ctz32(v62);
                            if (*(uint32_u *)(v59 + 16 + (v63 << 4)) == v50) {
                                if ((v63 | (v58 << 4)) == -1) goto break_b78;
                                sub_140465670((void *)a1 + 2240);
                                return v1;
                            }
                            v64 = (v62 - 1) & v62;
                            v62 = v64;
                        } while (v62 != 0);
                    }
                    if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                    v57 = v58 + 1;
                }
            }
        break_b78:
            local_5c = v50;
            sub_141f75090((void *)a1 + 2224, local_78, &local_5c);
            if (*(uint8_t *)&local_78[16] != 1) {
                sub_140465670((void *)a1 + 2240);
                return v1;
            }
            v65 = *(uint32_u *)&local_78[12];
            v66 = ((v65 & 0xf) << 4) + ((uint64_t)(v65 >> 4) * 272 + *(uint64_u *)local_78);
            *(uint32_u *)(v66 + 16) = v50;
            *(ptr_u *)(v66 + 24) = v1;
            sub_140465670((void *)a1 + 2240);
            return v1;
        }
        v67 = v47;
        v68 = a1->f0x8c0_32;
        v69 = v47 == v68;
        a1->f0x8c0_32 = v69 ? v47 + 0x10000 : v68;
        if (v47 != v68) {
            v47 = v69 ? v67 : (uint64_t)v68;
            continue;
        }
        v70 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
        v71 = a1->f0x8d0_64;
        v72 = v70;
        while (v72 != 0) {
            if (v71 < 4294967296) {
                pause();
                v71 = a1->f0x8d0_64;
            } else {
                v73 = a1->f0x8d0_64;
                v74 = v71 == v73;
                a1->f0x8d0_64 = v74 ? v71 + -4294967296 : v73;
                v75 = v74 ? v71 : v73;
                if (v71 == v75) {
                    v47 = v67;
                    goto continue_b52;
                }
                v71 = v75;
            }
            v72 = v72 - 1;
        }
        v76 = a1->f0x8d0_64;
        do {
            *(uint64_u *)local_78 = v76;
            for (; v76 <= 4294967295; v76 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180((void *)a1 + 2256, 1, local_78) != 0) {
                    v47 = v67;
                    goto continue_b52;
                }
            }
            v77 = a1->f0x8d0_64;
            v78 = v76 == v77;
            a1->f0x8d0_64 = v78 ? v76 + -4294967296 : v77;
            v76 = v78 ? v76 : v77;
        } while (*(uint64_u *)local_78 != (uint64_t)v76);
        v47 = v67;
    }
}
