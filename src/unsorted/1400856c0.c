#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140067d10.h"
#include "unsorted/140080df0.h"
#include "unsorted/140086020.h"
#include "unsorted/140086070.h"
#include "unsorted/140128c60.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1402096b0.h"
#include "unsorted/1402eb220.h"
#include "unsorted/14037d510.h"
#include "unsorted/14037d590.h"
#include "unsorted/14037d730.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/1410344a0.h"
#include "unsorted/141636520.h"
#include "unsorted/142aec820.h"
#include "unsorted/14399cc10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad320.h"

float sub_1400856c0(uint64_t a1, struct s_1400856c0_1 *a2)
{
    void *v1, *v37;
    float v2, v11, v12, v22, v26, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint64_t v3, v13, v14, v15, v18, v19, v20, v40, v42;
    struct s_1400834e0_1 *v4;
    struct s_1400856c0_32 *v5;
    bool v6;
    uint8_t v7, v9, v10, v47;
    uint32_t v8, v21, v30, v32, v38, v48;
    uint128_t v16, v17, v23, v24, v25, v27, v28, v29, v39, v43, v44, v45, v46, v49;
    struct s_140086070_0 *v31;
    struct s_14037d590_0 *v33;
    struct s_14037d590_0 *v34;
    struct s_1400856c0_33 *v35;
    int32_t v36;
    struct s_1400856c0_34 *v41;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[33];
    uint128_t local_b8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 1.0f;
        return v2 * 0.0f;
    }
    v3 = VCALL(a2, 2)(a2);
    if (v3 == 0) {
        v2 = 1.0f;
        return v2 * 0.0f;
    }
    v4 = (struct s_1400834e0_1 *)sub_144ef4620(a2);
    v5 = (struct s_1400856c0_32 *)sub_144ef3e20(a2);
    v6 = v4 != NULL;
    if (v6 || v5 == NULL) {
        if (((v4 == NULL) | (v5 != NULL)) != 0) {
            v7 = v6;
        } else {
            v5 = (struct s_1400856c0_32 *)sub_14399cc10(v1, v4);
            v7 = 1;
        }
    } else {
        v4 = (struct s_1400834e0_1 *)sub_1402096b0(v5, 0, 0, __noarg);
        v7 = v4 != NULL;
    }
    sub_1401331f0(&local_13c, v1);
    v8 = local_13c;
    if (v8 == 0) {
        v9 = 0;
        v10 = v5 != NULL;
        v11 = 30.0f;
        v12 = 180.0f;
    } else {
        v13 = sub_1402eb220(v8, 0, 1);
        v9 = v13;
        v10 = v5 != NULL;
        if (v5 == NULL) {
            v11 = 30.0f;
            v12 = 180.0f;
        } else if ((uint8_t)v13 == 0) {
            v11 = 30.0f;
            v12 = 180.0f;
        } else {
            v14 = sub_140085ef0(v5, v8);
            v9 = 1;
            if ((uint8_t)v14 != 0) {
                v11 = 30.0f;
                v12 = 180.0f;
                v10 = 1;
            } else {
                v15 = ((int32_t (*)(FD_ANYARGS))sub_140085e10)(v5, v8,   &v16);
                if ((uint32_t)v15 != 0) {
                    v17 = insert128(v16, as_u32((float)(int64_t)(uint64_t)(uint32_t)v15 * 0.016666668f * (float)(int32_t)sub_1410344a0()), 0, 32);
                } else {
                    v18 = sub_144f68b80(v5->f0x9c_32);
                    if (v18 == 0) {
                        v11 = 30.0f;
                        v12 = 180.0f;
                        v10 = 1;
                        goto L_b13;
                    }
                    v19 = sub_140085df0(v18, 0);
                    v10 = v19;
                    v20 = sub_144fd53c0();
                    v21 = (uint32_t)sub_144dc06d0((uint32_t)v19, (uint32_t)v20);
                    if (v21 >= 0x240c8400) {
                        v11 = 30.0f;
                        v12 = 180.0f;
                        v10 = 1;
                        goto L_b13;
                    }
                    v17 = insert128(v16, as_u32((float)(int64_t)(uint64_t)v21), 0, 32);
                }
                v12 = as_f32((uint32_t)v17) * 0.001f;
                if (!(120.0f > v12)) {
                    if (!(180.0f > v12)) {
                        v11 = 30.0f;
                        v10 = 1;
                    } else {
                        v22 = f32_fma(as_f32((uint32_t)v17), 1.6666669e-5f, -2.0f);
                        v23 = insert128(0x41600000, as_u32(f32_fma(f32_min_x86(1.0f, v22), 14.0f, 16.0f)), 0, 32);
                        v24 = u128(0x4180000041800000, 0x4180000041800000);
                        v25 = insert128(0x378bcf66, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32);
                        v11 = as_f32((uint32_t)v_select32x4(v25, v24, v23));
                        v10 = 1;
                    }
                } else {
                    v26 = as_f32((uint32_t)v17) * 8.333334e-6f;
                    v27 = insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v26), 11.0f, 5.0f)), 0, 32);
                    v28 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                    v29 = insert128(v17, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32);
                    v11 = as_f32((uint32_t)v_select32x4(v29, v28, v27));
                    v10 = 1;
                }
            }
        }
    }
L_b13:
    if (v7 != 0) {
        if ((uint8_t)sub_140086020(v4) == 0) {
            v2 = 1.0f;
        } else {
            sub_1401331f0(&local_140, v1);
            *(uint64_u *)local_108 = 0;
            *(uint32_u *)&local_108[8] = 23;
            *(uint128_u *)&local_108[12] = 0;
            *(uint32_u *)&local_108[28] = 0x1ffff;
            sub_14037d510(local_e8);
            *(uint32_u *)&local_e8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_e8[16] = 0;
            *(uint8_t *)&local_e8[32] = *(uint8_t *)&local_e8[32] & 0xf8;
            sub_140085ec0(local_108, v4, v1);
            if (v10 == 0) {
                v30 = local_140;
            } else {
                v31 = (struct s_140086070_0 *)sub_144f68b80(v5->f0x9c_32);
                if (v31 == NULL) {
                    v30 = local_140;
                } else {
                    v32 = local_140;
                    v33 = (struct s_14037d590_0 *)sub_140086070(v31, v32, local_108, 0, 1, 1, 1);
                    if (v33 != NULL) {
                        if ((uint8_t)sub_14037d590(v33, local_108) != 0) {
                            v2 = 0.5f;
                            goto L_b16;
                        }
                        v30 = v32;
                    } else {
                        v30 = v32;
                    }
                }
            }
            if (v30 == 0) {
                v2 = 1.0f;
            } else {
                v34 = (struct s_14037d590_0 *)sub_1400834e0(v30, v4, 0, 1);
                if (v34 == NULL) {
                    v2 = 1.0f;
                } else if ((uint8_t)sub_14037d590(v34, local_108) != 0) {
                    v2 = 0.5f;
                } else {
                    v2 = 1.0f;
                }
            }
        }
    } else if ((v9 & v10) != 1) {
        v2 = 1.0f;
    } else {
        v35 = (struct s_1400856c0_33 *)sub_140493a30(v5, v8, 1);
        if (v35 != NULL) {
            v36 = v35->f0x2c_32;
            if (v36 < 1) {
                v2 = 1.0f;
            } else {
                v37 = (void *)v35->f0x30_64;
                v38 = 0;
                v39 = 0x4cbebc20;
                v40 = 0;
                do {
                    v41 = (struct s_1400856c0_34 *)sub_1409a68c0((uint32_t)v36, v37, v38);
                    if (v41 == NULL) goto continue_b53;
                    v42 = sub_141637000(v41->f0x10_32);
                    if (v42 == 0) goto continue_b53;
                    local_128 = *(uint128_t *)(v42 + 112);
                    sub_144dc3790(&local_128, local_108);
                    local_138 = *(uint128_t *)((void *)v5 + 112);
                    sub_144dc3790(&local_138, &local_118);
                    v43 = v_fsub32x4(*(uint128_t *)local_108, local_118);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v46, 0x41c80000) & (uint32_t)v_fcmp_olt32x4(v46, v39)) & 1;
                    v40 = v47 != 0 ? v42 : v40;
                    if (v47 != 0) {
                        v39 = v46;
                    }
                continue_b53:
                    v48 = v38 + 1;
                    v38 = v48;
                } while ((uint32_t)v36 != v38);
                if (v40 == 0) {
                    v2 = 1.0f;
                } else {
                    v11 = f32_min_x86(v11, f32_min_x86(1.0f, f32_sqrt(as_f32((uint32_t)v39)) * 0.2f) * 3.0f);
                    v2 = 1.0f;
                }
            }
        } else {
            v2 = 1.0f;
        }
    }
L_b16:
    local_b8 = *(uint128_t *)(v3 + 112);
    v49 = sub_140083970(v1, &local_b8, 0);
    if (!(v12 >= 180.0f)) {
        if (!(v12 > 120.0f)) {
            v50 = 45.0f;
            v51 = 30.0f;
            v52 = 16.0f;
            v53 = 12.0f;
            v54 = 2.0f;
            v55 = 8.0f;
            v56 = 0.0f;
            v57 = 16.0f;
        } else {
            v58 = f32_fma(v12, 0.016666668f, -2.0f);
            v59 = as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58)));
            v56 = v59 * 0.0f;
            v50 = v56 + 45.0f;
            v51 = v56 + 30.0f;
            v52 = v56 + 16.0f;
            v53 = f32_fma(v59, 8.0f, 12.0f);
            v54 = f32_fma(v59, 3.0f, 2.0f);
            v55 = v56 + 8.0f;
            v57 = f32_fma(v59, 14.0f, 16.0f);
        }
    } else {
        v50 = 45.0f;
        v51 = 30.0f;
        v52 = 16.0f;
        v53 = 20.0f;
        v54 = 5.0f;
        v55 = 8.0f;
        v56 = 0.0f;
        v57 = 30.0f;
    }
    if (as_f32((uint32_t)v49) > v50 * v50) {
        return v2 * f32_min_x86(v11, v57);
    }
    if (as_f32((uint32_t)v49) > v51 * v51) {
        v60 = (f32_sqrt(as_f32((uint32_t)v49)) - v51) / (v50 - v51);
        v57 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))), v57 - v53, v53);
    } else if (!(as_f32((uint32_t)v49) > v52 * v52)) {
        if (!(as_f32((uint32_t)v49) > v55 * v55)) {
            v57 = v56;
        } else {
            v61 = (f32_sqrt(as_f32((uint32_t)v49)) - v55) / (v52 - v55);
            v57 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61))), v54 - v56, v56);
        }
    } else {
        v62 = (f32_sqrt(as_f32((uint32_t)v49)) - v52) / (v51 - v52);
        v57 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62))), v53 - v54, v54);
    }
    return v2 * f32_min_x86(v11, v57);
}

int32_t sub_140085df0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140081740(a1, a2) + 452);
    return v1;
}

int32_t sub_140085e10(struct s_140085e10_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_140085e10_32 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v6;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = 0;
    v1 = sub_142af6580(a2, a1->f0x9c_32, 0x1ffff, &local_48);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_140085e10_32 *)sub_140c5f790(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v4 + v5);
        local_58 = 0;
        v1 = sub_142af6580(v6, a1->f0x9c_32, 0x1ffff, &local_58);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
        v5 = v5 + 4;
    } while ((uint32_t)v3 << 2 != v5);
    return 0;
}

void sub_140085ec0(struct s_14037d730_0 *a1, struct s_14037d730_1 *a2, struct s_140128c60_0 *a3)
{
    uint64_t v1;

    v1 = sub_140128c60(a3, a2);
    sub_14037d730(a1, a2, (uint32_t)v1); return;
}

int32_t sub_140085ef0(struct s_140085ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v12;
    uint32_t v2, v5, v11;
    struct s_140085ef0_32 *v3;
    struct s_140085ef0_33 *v4;
    struct s_142aeefa0_0 *v6;
    struct s_140085ef0_34 *v7;
    uint16_t v8;
    void *v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144fc04a0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140004b40(&g_1492c73e8);
        v3 = (struct s_140085ef0_32 *)sub_144e28f80(v1);
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (struct s_142aeefa0_0 *)sub_1451ad320(v3->f0x0_32, v3->f0x8_64, (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5);
        if (v6 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        local_58 = 0;
        if ((uint8_t)sub_142aeef70(v6, a2, &local_58) != 0) {
            v2 = 1;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v7 = (struct s_140085ef0_34 *)sub_140c5f790(a2);
        if (v7 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v8 = v7->f0x48_16;
        if (v8 != 0) {
            v9 = (void *)v7->f0x40_64;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(v9 + v10);
                local_68 = 0;
                v12 = sub_142aeef70(v6, v11, &local_68);
                v2 = v12;
                if ((uint8_t)v12 != 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    return v2;
                }
                if (((uint64_t)v8 << 2) - 4 != v10) {
                    v10 = v10 + 4;
                } else {
                    break;
                }
            }
            sub_144d9dab0(&g_1492c73e8);
            return v2;
        }
        v2 = 0;
        sub_144d9dab0(&g_1492c73e8);
    }
    return v2;
}
