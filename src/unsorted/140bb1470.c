#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb1470.h"
#include "unsorted/140001000.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000cc40.h"
#include "unsorted/14000d780.h"
#include "unsorted/140040480.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14006e840.h"
#include "unsorted/14044a5a0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141135090.h"
#include "unsorted/141b8be10.h"
#include "unsorted/142e3f6c0.h"
#include "unsorted/142e3f980.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/14521e1e0.h"
#include "unsorted/145647140.h"

void sub_140bb1470(void *a1)
{
    sub_140bb1480(a1 + 16); return;
}

void sub_140bb1480(struct s_140bb1480_0 *a1)
{
    struct s_140bb1480_32 *v1;
    uint128_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v25, v26, v27, v28;
    uint32_t v3, v20;
    uint8_t v4, v7, v19;
    uint64_t v8;
    float v21, v22, v24;
    v256_t v29;

    v1 = (struct s_140bb1480_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)v1 + 112);
    v3 = a1->f0x134_32;
    v4 = a1->f0x4b8_8;
    v5 = atan2f(v1->f0x44_32, v1->f0x54_32);
    if (v3 != 0) {
        if ((v4 & 1) == 0) {
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (v1->f0x30_8 != 2) {
                v7 = 1;
            } else if ((uint8_t)sub_144f1bdb0(v1->f0x48_32) != 0) {
                v7 = 0;
            } else {
                v8 = sub_144f1bda0(v1->f0x68_32);
                v7 = (uint8_t)v8 ^ 1;
            }
            v9 = *(uint128_t *)((void *)a1 + 1120);
            v10 = *(uint128_t *)((void *)a1 + 1168);
            v11 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
            v12 = *(uint128_t *)((void *)v1 + 64);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v12, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0 || (v15 = *(uint128_t *)((void *)v1 + 80), v16 = *(uint128_t *)((void *)a1 + 1136), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) || (v17 = *(uint128_t *)((void *)v1 + 96), v18 = *(uint128_t *)((void *)a1 + 1152), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0)) {
                v19 = 0;
            } else {
                v20 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v11, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
                v19 = (~(uint8_t)v20 & 7) == 0;
            }
            if ((v19 | v7) == 1) {
                v21 = as_f32((uint32_t)v5) - as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v9, v9, 1, 1, 3, 3), a1->f0x474_32)));
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v23 = fmodf(v22 + v21, 6.2831855f);
                v24 = as_f32((uint32_t)v23) - v22;
                v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                if ((v7 & (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v21), insert128(v5, as_u32(v21), 0, 32), v25), v25) & 0x7fffffff) > 0.05f)) == 0 && (v26 = v_fsub32x4(v11, v14), v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    if ((uint8_t)sub_144f1bdd0(a1) == 0) {
                        return;
                    }
                }
            }
        }
    }
    sub_140bb1860(a1);
    v29 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)((void *)a1 + 1152) = *(v256_u *)((void *)v1 + 96);
    *(v256_u *)((void *)a1 + 1120) = v29;
    a1->f0x4b8_8 = 0;
    if (*(uint64_u *)(a1->f0x450_64 + 56) != 0) {
        sub_140bb17f0(a1, (void *)a1 + 304, (void *)a1 + 176, 0); return;
    }
    return;
}

void sub_140bb17f0(struct s_140bb1910_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t local_1f78[8016];

    __chkstk();
    sub_140bb1850(local_1f78);
    sub_140bb1910(a1, local_1f78, a2, a3, a4);
    return;
}

void *sub_140bb1850(void *a1)
{
    *(uint64_u *)a1 = 250;
    return a1;
}

void sub_140bb1860(struct s_140bb1860_0 *a1)
{
    struct s_140bb1860_32 *v1;
    struct s_140bb1860_33 *v2;
    int32_t v3;
    void *v4;
    uint32_t v5;
    struct s_140bb1860_34 *v6;
    uint64_t v7;
    struct s_140bb1860_35 *v8;
    float v9;

    v1 = (struct s_140bb1860_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_140bb1860_33 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x24_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)v2->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v3 - 1;
    v6 = v4 + 8;
    v7 = 0;
    for (;;) {
        v8 = (struct s_140bb1860_35 *)v6->f0x0_64;
        if ((v8->f0x18_8 & 1) == 0) {
            if ((v6->f0x50_32 & 0x40000) == 0) {
                v9 = v8->f0x8_f32;
                *(uint32_u *)((void *)a1 + (v7 << 2) + 1184) = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
            }
        }
        v7 = v7 + 1;
        if ((v5 < 5 ? v5 : 5) + 1 == v7) break;
        v6 = (void *)v6 + 192;
    }
    return;
}

void sub_140bb1910(struct s_140bb1910_0 *a1, struct s_140bb1910_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140bb1910_32 *v1, *v41;
    uint8_t v2;
    struct s_140bb1910_0 *v3;
    float v4, v5;
    uint32_t v6, v12, v15, v16, v17, v19, v24, v25, v28, v30, v32, v33, v38;
    struct s_140bb1910_33 *v7, *v8;
    uint16_t v9;
    uint64_t v10, v13, v20, v21, v23, v29, v31, v39, v40, v43;
    struct s_140bb1910_34 *v11;
    int64_t v14, v34;
    void *v18, *v27, *v37;
    int16_t v22;
    int32_t v26, v35, v36, v45;
    struct s_140bb1910_41 *v42;
    struct s_14000c980_2 *v44;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint8_t local_88[12];

    v1 = (struct s_140bb1910_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    local_120 = a3;
    local_118 = a4;
    if (v2 == 2) {
        if (a1->f0x19_8 != 0) {
            v3 = a1;
        } else {
            sub_141135090(a1);
            a1->f0x19_8 = 1;
            v3 = (struct s_140bb1910_0 *)__clobbered_rcx;
        }
        if ((int32_t)a1->f0x1c_32 >= 1) {
            v4 = a1->f0xc_f32;
            if (v4 == -3.4028235e38f) {
                v5 = a1->f0x10_f32;
                if (v5 == 3.4028235e38f) {
                    local_140 = 0;
                    goto L_b13;
                }
            }
            v6 = a1->f0x8_32;
            local_140 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if ((v6 | 4) != 5) {
                v7 = (struct s_140bb1910_33 *)v1->f0x20_64;
                if (v7 == NULL) {
                    local_140 = 0;
                } else {
                    local_140 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7->f0x415_8 & 0x20) >> 5);
                }
            }
        L_b13:
            v8 = (struct s_140bb1910_33 *)v1->f0x20_64;
            v9 = v8->f0x268_16;
            v10 = a5 | v9;
            v11 = (struct s_140bb1910_34 *)sub_144f1bf10(v1->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0x24_32;
            }
            local_13c = v12;
            local_130 = (uint64_t)v11;
            if (v10 != 0) {
                v13 = a5;
                local_128 = (uint64_t)a2;
                local_138 = v13 + 4;
                v14 = 0;
                do {
                    if (a5 != 0) {
                        v15 = *(uint32_u *)a5;
                        v16 = *(uint32_u *)((void *)a1 + (v14 << 2) + 32);
                        v17 = v15;
                        v18 = (void *)local_138;
                        while (v17 != -1) {
                            if (v17 == v16) goto continue_b44;
                            v19 = *(uint32_u *)v18;
                            v17 = v19;
                            v18 = v18 + 4;
                        }
                    }
                    v20 = (uint64_t)a1 + (v14 << 2) + 32;
                    v21 = *(int32_u *)v20;
                    v22 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + (v21 << 1));
                    if (v9 != 0) {
                        v23 = 0;
                        for (;;) {
                            v24 = *(uint32_u *)(v8->f0x260_64 + (v23 << 2));
                            if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
                                v25 = 0xffffffff;
                            } else {
                                sub_14006e840(VCALL(v1, 21)(v1), local_f8, v24);
                                if (*(uint8_t *)local_f8 == 0) {
                                    v25 = 0xffffffff;
                                } else {
                                    v25 = *(uint32_u *)&local_f8[4];
                                }
                            }
                            if (v25 == (uint32_t)v22) goto continue_b44;
                            v23 = v23 + 1;
                            if (v9 == v23) {
                                v21 = *(uint32_u *)v20;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)sub_142e3f6c0(a1, local_128, (uint32_t)v22, (uint8_t)local_140, (uint32_t)v21 == 0) == 0) break;
                continue_b44:
                    v14 = v14 + 1;
                } while (v14 < (int32_t)a1->f0x1c_32);
                v26 = local_13c;
                a2 = (struct s_140bb1910_1 *)local_128;
                if (v26 >= 1) {
                    v27 = *(ptr_u *)(local_130 + 48);
                    if (v27 != NULL) {
                        v28 = v26 - 1;
                        local_138 = (v28 < 5 ? v28 : 5) + 1;
                        v29 = 0;
                        for (;;) {
                            if (v27 == NULL) {
                                a2 = (struct s_140bb1910_1 *)local_128;
                            } else {
                                v30 = *(uint32_u *)(*(uint64_u *)(v27 + v29 * 192 + 8) + 48);
                                if (v9 != 0) {
                                    v31 = 0;
                                    do {
                                        v32 = *(uint32_u *)(v8->f0x260_64 + (v31 << 2));
                                        if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
                                            v33 = 0xffffffff;
                                        } else {
                                            sub_14006e840(VCALL(v1, 21)(v1), local_f8, v32);
                                            if (*(uint8_t *)local_f8 == 0) {
                                                v33 = 0xffffffff;
                                            } else {
                                                v33 = *(uint32_u *)&local_f8[4];
                                            }
                                        }
                                        if (v33 == v30) {
                                            a2 = (struct s_140bb1910_1 *)local_128;
                                            goto L_b59;
                                        }
                                        v31 = v31 + 1;
                                    } while (v9 != v31);
                                }
                                a2 = (struct s_140bb1910_1 *)local_128;
                                if ((uint8_t)sub_142e3f6c0(a1, a2, v30, (uint8_t)local_140, 0) == 0) break;
                            }
                        L_b59:
                            v29 = v29 + 1;
                            if (v29 == local_138) break;
                            v27 = *(ptr_u *)(local_130 + 48);
                        }
                    }
                }
            } else {
                v34 = 0;
                do {
                    v35 = *(uint32_u *)((void *)a1 + (v34 << 2) + 32);
                    if ((uint8_t)sub_142e3f6c0(a1, a2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v35 << 1)), (uint8_t)local_140, v35 == 0) == 0) break;
                    v34 = v34 + 1;
                } while (v34 < (int32_t)a1->f0x1c_32);
                v36 = local_13c;
                if (v36 >= 1) {
                    v37 = *(ptr_u *)(local_130 + 48);
                    if (v37 != NULL) {
                        v38 = v36 - 1;
                        v39 = (v38 < 5 ? v38 : 5) + 1;
                        v40 = 0;
                        for (;;) {
                            if (v37 == NULL) {
                                v40 = v40 + 1;
                                if (v40 == v39) break;
                                v37 = NULL;
                            } else {
                                if ((uint8_t)sub_142e3f6c0(a1, a2, *(uint32_u *)(*(uint64_u *)(v37 + v40 * 192 + 8) + 48), (uint8_t)local_140, 0) == 0) break;
                                v40 = v40 + 1;
                                if (v40 == v39) break;
                                v37 = *(ptr_u *)(local_130 + 48);
                            }
                        }
                    }
                }
            }
        }
    }
    v41 = (struct s_140bb1910_32 *)a1->f0x0_64;
    if (a2->f0x4_32 == 0) {
        local_108 = *(uint128_t *)((void *)v41 + 112);
        sub_144dc3790(&local_108, local_88);
        local_10c = *(uint32_u *)&local_88[8];
        sub_141b8c520(local_f8, v41, &local_10c, (void *)a1 + 20, 0, 0);
        sub_14521e210(local_f8, local_88);
        sub_14000cc40(a2, local_88, 4);
        v41 = (struct s_140bb1910_32 *)a1->f0x0_64;
    }
    v42 = (struct s_140bb1910_41 *)local_120;
    if (v41->f0x30_8 == 2) {
        sub_142e3f980(a1, a2);
    }
    v43 = sub_14000d780(a2, v42);
    v44 = (struct s_14000c980_2 *)local_118;
    if ((uint8_t)v43 != 0) {
        sub_14044a5a0(v42);
        v45 = v42->f0x4_32;
        if (((v44 == NULL) | (v45 < 1)) == 0) {
            sub_14000c2b0((void *)v42 + 16, (uint32_t)v45, v44);
        }
    }
    return;
}
