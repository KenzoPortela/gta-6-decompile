#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/task/ai_1406960a0.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144767f90.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

uint64_t class_146674940::vf2(uint128_t a2)
{
    uint32_t v1, v4, v7, v10, v11;
    struct s_1453697b0_0 *v2;
    uint64_t v3, v8, v9;
    struct s_1453696c0_32 *v5;
    void *v6;

    sub_14517ec30(((struct s_1402b2330_0 *)(this)));
    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (struct s_1453697b0_0 *)this->f0x58_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
        do {
            sub_1453697b0(v2, ((struct s_1402b2330_0 *)(this)));
            v2 = ((struct s_140697a50_32 *)(((char *)((void *)v2)) + 36));
            v3 = v3 - 36;
        } while (v3 != 0);
    }
    sub_145369ec0(((struct s_1402b2330_0 *)(this)), a2);
    sub_145369a40(((struct s_1402b2330_0 *)(this)), a2);
    v4 = this->f0x44_32;
    if (v4 == 0) {
        v5 = (struct s_1453696c0_32 *)(uint64_t)v4;
    } else {
        v6 = (void *)this->f0x48_64;
        v7 = this->f0x1b0_32;
        v8 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 8);
        v9 = 0;
        do {
            v5 = (struct s_1453696c0_32 *)sub_14507deb0(*(uint64_u *)(((char *)(v6)) + v9 + 48));
            if (v5 == NULL) goto continue_b8;
            v10 = v5->f0x12c_32;
            if (v10 != -1 && v10 >= v7) {
                v11 = this->f0x1b8_32;
                this->f0x1b8_8 = v11 + ((uint8_t)v11 == 0);
                goto L_145369794;
            }
            v5 = (struct s_1453696c0_32 *)(uint64_t)v10;
        continue_b8:
            v9 = v9 + 288;
        } while (v8 != v9);
    }
    if ((this->f0x1bd_8 & 1) == 0) {
        return (uint64_t)v5;
    }
L_145369794:
    v5 = (struct s_1453696c0_32 *)sub_1413eecb0(((struct s_1402b2330_0 *)(this)));
    this->f0x1bd_8 = this->f0x1bd_8 & 0xfe;
    return (uint64_t)v5;
}

void sub_1453697b0(struct s_1453697b0_0 *a1, struct s_1453697b0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v15, v16;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v17, v18, v19, v24, v25, v26, v27, v28, v29;
    float v6, v20, v21, v23, v30;
    struct s_1453697b0_32 *v8;
    uint32_t v22;
    uint128_t local_88;

    v1 = a1->f0x4_8;
    v2 = v1;
    v3 = a1->f0x5_8;
    v4 = v3;
    v5 = *(uint128_t *)(a2->f0x18_64 + ((uint32_t)((uint64_t)a1->f0xc_8 * 5) << 4));
    if (v1 > v3) {
        v6 = 0.0f;
    } else {
        v7 = 0;
        do {
            if (v2 >= a2->f0x34_8) goto continue_b4;
            v8 = (struct s_1453697b0_32 *)sub_145369a20(a2->f0x168_64, *(uint8_t *)(a2->f0x38_64 + ((uint64_t)v2 << 3) + 7));
            if (v8 == NULL) goto continue_b4;
            if (v8->f0x3e_8 == 1) {
                if ((uint8_t)sub_1406960a0(((struct s_1406960a0_0 *)(v8)), &local_88) != 0) {
                    v9 = local_88;
                    v10 = v_fsub32x4(v5, v9);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v5 = v9;
                    v7 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v7);
                }
            }
            v4 = a1->f0x5_8;
        continue_b4:
            v15 = v2 + 1;
            v2 = v15;
        } while (v2 <= v4);
        v6 = as_f32((uint32_t)v7);
    }
    v16 = a1->f0x14_8;
    if (v16 < a2->f0x14_8) {
        v17 = v_fsub32x4(v5, *(uint128_u *)(a2->f0x18_64 + ((uint32_t)((uint64_t)v16 * 5) << 4)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        a1->f0x20_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) + v6;
    }
    if (a1->f0xd_8 == 255 || a1->f0x15_8 == 255) {
        v22 = 0;
        v23 = 1.0f;
    } else {
        v24 = (uint128_t)as_u32(a1->f0x10_f32 - a1->f0x8_f32);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v25)) != 0) {
            v22 = 0;
            v23 = 1.0f;
        } else {
            v26 = rcpps(v25);
            v27 = a1->f0x20_32;
            v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v29 = rcpps(u128(0x3d4cccd03d4cccd0, 0x3d4cccd03d4cccd0));
            v30 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v28) + -0.95f) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v29), u128(0x3d4cccd03d4cccd0, 0x3d4cccd03d4cccd0), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29)), 0.0f), 1.0f);
            v22 = as_u32(v30);
            v23 = f32_max_x86(as_f32((uint32_t)v28), 1.0f) * f32_fma(v30, -0.5f, 1.0f);
        }
    }
    a1->f0x1c_32 = v22;
    a1->f0x18_f32 = v23;
    return;
}

void *sub_145369a20(uint64_t a1, uint8_t a2)
{
    return (void *)(a2 != 255 ? ((uint32_t)a2 << 6) + a1 : 0);
}

void sub_145369a40(struct s_145369a40_0 *a1, float a2)
{
    uint64_t r9;
    uint32_t v1, v5, v14, v35, v37, v39, v41, v45, v47, v48, v50;
    struct s_145369a40_32 *v2;
    uint64_t v3, v6, v7, v10, v15, v19, v20, v21, v22, v23, v42;
    uint8_t v4, v11, v18, v31;
    float v8, v12, v13, v16, v24, v25, v27, v28, v30, v32, v33, v34, v36, v38, v40, v43, v44, v46, v49,
        v51, v52, v53;
    uint16_t v9;
    uint128_t v17, v29;
    bool v26;
    uint8_t local_a8[40];
    uint8_t local_80[24];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145369a40_32 *)a1->f0x48_64;
    v3 = (uint64_t)v1 * 288 + (uint64_t)v2;
    v4 = 0;
    do {
        v5 = a1->f0x54_32;
        v6 = a1->f0x58_64;
        v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 5);
        for (;;) {
            v8 = v2->f0xe0_f32;
            v9 = v2->f0xe4_16;
            v10 = v2->f0xe6_16;
            v11 = v2->f0x90_8;
            if (v11 == 3) {
                v12 = v2->f0x88_f32;
                if (v9 == 0) {
                    v13 = v12 * a2;
                    v14 = as_u32(v13 + v8);
                    v15 = v9;
                } else {
                    v16 = f32_fma(-a2, v12, -0.0f);
                    v14 = as_u32(v16 + v8);
                    v15 = v9;
                }
            } else if (v11 == 4) {
                if (v5 == 0) {
                    v17 = 0x3c23d70a;
                } else {
                    v18 = v2->f0xfd_8;
                    v19 = (r9 & 0xffffffffffffff00) | v18;
                    v20 = v6;
                    v21 = 0;
                    v22 = 0;
                    v23 = v7;
                    do {
                        v21 = *(uint8_t *)(v20 + 13) == v18 ? v20 : v21;
                        v22 = *(uint8_t *)(v20 + 21) == v18 ? v20 : v22;
                        v20 = v20 + 36;
                        v23 = v23 - 36;
                    } while (v23 != 0);
                    if (v22 == 0) {
                        *(uint32_u *)local_80 = 0;
                        if (v21 == 0) {
                            v17 = 0x3c23d70a;
                            r9 = v19;
                            goto L_b30;
                        }
                        r9 = (r9 & 0xffffffffffffff00) | 1;
                        v17 = 0;
                        v24 = 0.0f;
                        v25 = 0.0f;
                    } else {
                        v25 = *(float_u *)(v22 + 32);
                        v24 = *(float_u *)(v22 + 16) - *(float_u *)(v22 + 8);
                        v26 = *(uint8_t *)(v22 + 13) == 255;
                        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)v26;
                        v27 = v25 - v24;
                        *(float_u *)local_80 = v27;
                        if (v21 == 0) {
                            if (!v26) {
                                v17 = (uint128_t)as_u32(v27);
                                v28 = 0.0f;
                                v29 = 0;
                                goto L_b26;
                            }
                            if (!(0.01f > v24)) {
                                v17 = (uint128_t)as_u32(v27);
                                v28 = 0.0f;
                                v29 = 0;
                                goto L_b26;
                            }
                            v17 = (uint128_t)as_u32(v27);
                            v29 = 0xbc23d70a;
                            v28 = 0.0f;
                            goto L_b26;
                        }
                        v17 = (uint128_t)as_u32(v27);
                    }
                    v30 = *(float_u *)(v21 + 32);
                    v31 = *(uint8_t *)(v21 + 21);
                    v28 = *(float_u *)(v21 + 16) - *(float_u *)(v21 + 8);
                    v32 = v30 - v28;
                    *(float_u *)&local_80[4] = v32;
                    if ((uint8_t)r9 != 0) {
                        if (v32 > 0.0f) {
                            v29 = (uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (v31 != 255) {
                                v17 = v29;
                                goto L_b28;
                            }
                        } else if (0.01f > v24) {
                            if (v31 != 255) {
                                v17 = 0xbc23d70a;
                                goto L_b30;
                            }
                            v29 = 0xbc23d70a;
                        } else {
                            if (v31 != 255) {
                                v14 = as_u32(v8);
                                v15 = v9;
                                goto L_b13;
                            }
                            v29 = 0;
                        }
                    } else {
                        if (v31 != 255) {
                            if (!(as_f32((uint32_t)v17) > 0.0f)) {
                                if (!(v32 > 0.0f)) {
                                    v14 = as_u32(v8);
                                    v15 = v9;
                                    goto L_b13;
                                }
                            }
                            if (!(0.0f >= v32 + as_f32((uint32_t)v17))) {
                                v17 = (uint128_t)as_u32((v28 + v24) * v25 / (v30 + v25) - v24);
                                goto L_b28;
                            }
                            v33 = *(float_u *)(local_a8 + ((uint64_t)!(as_f32((uint32_t)v17) > 0.0f) << 2) + 40);
                            if (!(v33 > 0.0f)) {
                                v14 = as_u32(v8);
                                v15 = v9;
                                goto L_b13;
                            }
                            v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v17)), (uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v33));
                            goto L_b28;
                        }
                        v29 = 0;
                    }
                L_b26:
                    if (!(as_f32((uint32_t)v17) > 0.0f)) {
                        if (0.01f > v28) {
                            v17 = 0x3c23d70a;
                            goto L_b30;
                        }
                        v17 = v29;
                    }
                L_b28:
                    if (!f32_lessgreater(as_f32((uint32_t)v17), 0.0f) && !f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
                        v14 = as_u32(v8);
                        v15 = v9;
                        goto L_b13;
                    }
                }
            L_b30:
                if (v9 != 0) {
                    v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v34 = as_f32((uint32_t)v17) + v8;
                v35 = as_u32(v34);
                v36 = v2->f0x88_f32;
                if (!(v34 > v8)) {
                    if (!(v8 > v34)) {
                        v37 = as_u32(v8);
                        v14 = v37;
                        v15 = v9;
                    } else {
                        v38 = f32_fma(-a2, v36, v8);
                        if (v34 > v38) {
                            v14 = v35;
                            v15 = v9;
                        } else {
                            v39 = as_u32(v38);
                            v14 = v39;
                            v15 = v9;
                        }
                    }
                } else {
                    v40 = f32_fma(a2, v36, v8);
                    if (!(v40 > v34)) {
                        v41 = as_u32(v40);
                        v14 = v41;
                        v15 = v9;
                    } else {
                        v14 = v35;
                        v15 = v9;
                    }
                }
            } else {
                if (v11 != 2) goto continue_b6;
                v42 = v2->f0x80_64;
                *(ptr_u *)&local_80[16] = a1;
                *(uint64_u *)&local_80[8] = v9;
                sub_140696c40(a1, ((struct s_140696c40_1 *)(local_80)), v42, v9);
                if (*(uint8_t *)&local_80[6] != 2) {
                    v14 = as_u32(v8);
                    v15 = *(uint64_u *)&local_80[8];
                    a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                    r9 = __clobbered_r9;
                } else {
                    v43 = *(float_u *)local_80;
                    v44 = v2->f0x88_f32;
                    if (!(v43 > v8)) {
                        if (!(v8 > v43)) {
                            v45 = as_u32(v8);
                            v14 = v45;
                            v15 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v46 = f32_fma(-a2, v44, v8);
                        if (!(v43 > v46)) {
                            v47 = as_u32(v46);
                            v14 = v47;
                            v15 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v48 = as_u32(v43);
                    } else {
                        v49 = f32_fma(a2, v44, v8);
                        if (v49 > v43) {
                            v50 = as_u32(v43);
                            v14 = v50;
                            v15 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v48 = as_u32(v49);
                    }
                    v14 = v48;
                    v15 = *(uint64_u *)&local_80[8];
                    a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                    r9 = __clobbered_r9;
                }
            }
        L_b13:
            if (v14 != as_u32(v8)) break;
        continue_b6:
            v2->f0x110_32 = 0;
            v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
            if ((uint64_t)v2 == v3) {
                if ((v4 & 1) != 0) {
                    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32); return;
                }
                return;
            }
        }
        v51 = 1.0f / a2;
        v52 = as_f32(v14) - v8;
        if (v15 == 0) {
            v53 = v52 * v51;
        } else {
            v53 = f32_fma(-v52, v51, -0.0f);
        }
        sub_1413eebf0(a1, v2, (v15 << 32) | (v10 << 48) | v14);
        v2->f0x110_f32 = v53;
        v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
        r9 = __clobbered_r9;
        v4 = 1;
    } while ((uint64_t)v2 != v3);
    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32); return;
}

void sub_145369ec0(struct s_145369ec0_0 *a1, uint128_t a2)
{
    float v1, v2, v5, v7, v12, v28, v30, v33, v35, v37, v39, v41, v43, v44, v45, v46, v47, v48, v49, v50,
        v51;
    bool v3, v29, v31, v36, v38, v40;
    uint128_t v4, v10, v15, v23;
    void *v6, *v13, *v25, *v26, *v27, *v34;
    uint64_t v8, v11, v20;
    uint8_t v9, v14, v17, v21, v32;
    uint32_t v16, v18, v19, v22, v42;
    struct s_145369ec0_33 *v24;
    uint64_t local_100;
    uint8_t local_f8[24];
    uint32_t local_e0;

    *(uint64_u *)local_f8 = 0;
    if (a1->f0x70_8 == 3 && a1->f0x90_8 == 3) {
        v1 = a1->f0x68_f32;
        v2 = as_f32((uint32_t)((uint128_t)a1->f0x88_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = f32_unordered(v1, v2);
        if (!f32_lessgreater(v1, v2) && !v3) {
            v4 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144767f10(a1, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a2)), 0, 32));
            v5 = as_f32((uint32_t)v4);
            goto L_b8;
        }
    }
    v6 = ((char *)((void *)a1)) + 96;
    v7 = 1.0f / as_f32((uint32_t)a2);
    v8 = 0;
    v9 = 1;
    v10 = 0;
    v11 = (uint64_t)local_f8;
    for (;;) {
        v12 = a1->f0xa0_f32;
        v13 = ((char *)(v6)) + (v8 << 5);
        v14 = *(uint8_t *)(((char *)(v13)) + 16);
        if (v14 == 3) {
            v15 = (uint128_t)as_u32(f32_fma(*(float_u *)(((char *)(v13)) + 8), as_f32((uint32_t)a2), v12));
        } else {
            if (v14 != 2) {
                if (v14 != 4) goto continue_b6;
                v16 = a1->f0x54_32;
                v17 = v9 & 1;
                local_100 = (uint64_t)a1;
                v18 = v17 != 0 ? v16 : 0xffffffff;
                v19 = v17 == 0 ? v16 - 1 : 0;
                v20 = v8 << 3;
                v21 = *(uint8_t *)((uint64_t)v19 * 36 + a1->f0x58_64 + v20 + 13);
                if (v21 != 255) {
                    if (v8 == *(uint16_u *)(*(uint64_u *)(local_100 + 72) + ((uint32_t)((uint64_t)v21 * 9) << 5) + 228)) {
                        if (v19 != v18) {
                            *(uint32_u *)&local_f8[12] = (((uint32_t)v9 & 1) - 1) | 1;
                            *(uint64_u *)&local_f8[16] = v8 ^ 1;
                            v22 = v19;
                            v23 = 0;
                            for (;;) {
                                v24 = (struct s_145369ec0_33 *)local_100;
                                v25 = (void *)((uint64_t)v22 * 36 + v24->f0x58_64);
                                v26 = (void *)v24->f0x48_64;
                                v27 = ((char *)(v26)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v25)) + v20 + 13) * 9) << 5);
                                if (v8 != *(uint16_u *)(((char *)(v27)) + 228) || (*(uint8_t *)(((char *)(v27)) + 220) & 8) != 0) {
                                    if (*(uint8_t *)(((char *)(v27)) + 144) != 4) break;
                                    v28 = *(float_u *)(((char *)(v27)) + 136);
                                    v29 = f32_unordered(v28, 3.4028235e38f);
                                    if (f32_lessgreater(v28, 3.4028235e38f) || v29) break;
                                    v30 = *(float_u *)(((char *)(v27)) + 140);
                                    v31 = f32_unordered(v30, 3.4028235e38f);
                                    if (f32_lessgreater(v30, 3.4028235e38f) || v31) break;
                                }
                                v32 = *(uint8_t *)(((char *)(v25)) + (*(uint64_u *)&local_f8[16] << 3) + 13);
                                if (v32 == 255) {
                                    v33 = *(float_u *)(((char *)(v25)) + 16) - *(float_u *)(((char *)(v25)) + 8);
                                    v23 = insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23) - v33, as_f32(as_u32(v33) ^ 0x80000000))), 0, 32);
                                } else {
                                    v34 = ((char *)(v26)) + ((uint32_t)((uint64_t)v32 * 9) << 5);
                                    if (*(uint64_u *)&local_f8[16] == *(uint16_u *)(((char *)(v34)) + 228)) {
                                        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v25)), a2))), 0, 32);
                                    } else if ((*(uint8_t *)(((char *)(v34)) + 220) & 8) != 0) {
                                        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v25)), a2))), 0, 32);
                                    } else {
                                        if (*(uint8_t *)(((char *)(v34)) + 144) == 4) {
                                            v35 = *(float_u *)(((char *)(v34)) + 136);
                                            v36 = f32_unordered(v35, 3.4028235e38f);
                                            if (!f32_lessgreater(v35, 3.4028235e38f) && !v36) {
                                                v37 = *(float_u *)(((char *)(v34)) + 140);
                                                v38 = f32_unordered(v37, 3.4028235e38f);
                                                if (!f32_lessgreater(v37, 3.4028235e38f) && !v38) {
                                                    v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v25)), a2))), 0, 32);
                                                    goto continue_b55;
                                                }
                                            }
                                        }
                                        if (*(uint8_t *)(((char *)(v27)) + 144) != 4) goto continue_b55;
                                        v39 = *(float_u *)(((char *)(v27)) + 136);
                                        v40 = f32_unordered(v39, 3.4028235e38f);
                                        if (f32_lessgreater(v39, 3.4028235e38f) || v40) goto continue_b55;
                                        v41 = *(float_u *)(((char *)(v27)) + 140);
                                        if (f32_lessgreater(v41, 3.4028235e38f)) goto continue_b55;
                                        if (!f32_unordered(v41, 3.4028235e38f)) {
                                            v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v25)), a2))), 0, 32);
                                        }
                                    }
                                }
                            continue_b55:
                                v42 = v22 + *(uint32_u *)&local_f8[12];
                                if (v18 == v42) break;
                                v22 = v42;
                            }
                        } else {
                            v23 = 0;
                        }
                        if (*(uint8_t *)(((char *)(v13)) + 17) == 1) {
                            v23 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            if (0.0001f > as_f32((uint32_t)v23)) {
                                v23 = 0x3dcccccd;
                                goto L_b35;
                            }
                        }
                        a1 = (struct s_145369ec0_0 *)local_100;
                        if (!f32_lessgreater(as_f32((uint32_t)v23), 0.0f) && !f32_unordered(as_f32((uint32_t)v23), 0.0f)) goto continue_b6;
                    L_b35:
                        v43 = as_f32((uint32_t)v23) + v12;
                        v15 = insert128(v23, as_u32(v43), 0, 32);
                        if (!(v43 > v12)) {
                            v44 = 1.0f - v12 / v43;
                            v10 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32);
                            if (!(v12 > v43)) {
                                v15 = (uint128_t)as_u32(v12);
                                a1 = (struct s_145369ec0_0 *)local_100;
                            } else {
                                v45 = f32_fma(-*(float_u *)(((char *)(v13)) + 8), as_f32((uint32_t)a2), v12);
                                if (v43 > v45) {
                                    a1 = (struct s_145369ec0_0 *)local_100;
                                } else {
                                    v15 = (uint128_t)as_u32(v45);
                                    a1 = (struct s_145369ec0_0 *)local_100;
                                }
                            }
                        } else {
                            v46 = f32_fma(*(float_u *)(((char *)(v13)) + 12), as_f32((uint32_t)a2), v12);
                            if (!(v46 > v43)) {
                                v15 = (uint128_t)as_u32(v46);
                                v10 = 0;
                                a1 = (struct s_145369ec0_0 *)local_100;
                            } else {
                                v10 = 0;
                                a1 = (struct s_145369ec0_0 *)local_100;
                            }
                        }
                        goto L_b10;
                    }
                }
                a1 = (struct s_145369ec0_0 *)local_100;
                goto continue_b6;
            }
            sub_140696c40(a1, ((struct s_140696c40_1 *)(&local_e0)), *(uint64_u *)v13, 0);
            v47 = as_f32(local_e0);
            v48 = *(float_u *)(((char *)(v13)) + 8);
            if (v47 > v12) {
                v49 = f32_fma(as_f32((uint32_t)a2), v48, v12);
                if (v49 > v47) {
                    v15 = (uint128_t)as_u32(v47);
                } else {
                    v15 = (uint128_t)as_u32(v49);
                }
            } else if (!(v12 > v47)) {
                v15 = (uint128_t)as_u32(v12);
            } else {
                v50 = f32_fma(-as_f32((uint32_t)a2), v48, v12);
                if (v47 > v50) {
                    v15 = (uint128_t)as_u32(v47);
                } else {
                    v15 = (uint128_t)as_u32(v50);
                }
            }
        }
    L_b10:
        if (f32_lessgreater(as_f32((uint32_t)v15), -1.0f) || f32_unordered(as_f32((uint32_t)v15), -1.0f)) {
            v51 = a1->f0xe4_f32;
            sub_140696050(a1, (uint16_t)v8, v15, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v51), (uint128_t)as_u32(v51), v10));
            *(float_u *)v11 = v7 * (a1->f0xa0_f32 - v12);
        }
    continue_b6:
        if ((v9 & 1) != 0) {
            v8 = 1;
            v9 = 0;
            v11 = (uint64_t)&local_f8[4];
        } else {
            break;
        }
    }
    v1 = *(float_u *)local_f8;
    v5 = *(float_u *)&local_f8[4];
L_b8:
    a1->f0x78_f32 = v1;
    a1->f0x98_f32 = v5;
    return;
}
