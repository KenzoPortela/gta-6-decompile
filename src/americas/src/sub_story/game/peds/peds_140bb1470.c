#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cc40.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/script/script_14044a5a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135090.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/peds/peds_142e3f6c0.h"
#include "americas/src/sub_story/game/peds/peds_142e3f980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140bb1470(void *a1)
{
    sub_140bb1480(a1 + 16); return;
}

void sub_140bb1480(struct s_140bb1480_0 *a1)
{
    struct s_140bb1480_32 *v1;
    uint128_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v25, v27, v28, v29, v30;
    uint32_t v3, v20;
    uint8_t v4, v7, v19;
    uint64_t v8;
    float v21, v23, v24, v26;
    void *v31;
    v256_t v32;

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
                v22 = insert128(v5, as_u32(v21), 0, 32);
                v23 = 3.1415927f + v21;
                v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v25 = fmodf(v24 + v21, 6.2831855f);
                v26 = as_f32((uint32_t)v25) - v24;
                v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
                if ((v7 & (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), v22, v27), v27) & 0x7fffffff) > 0.05f)) == 0 && (v28 = v_fsub32x4(v11, v14), v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    if ((uint8_t)sub_144f1bdd0(a1) == 0) {
                        return;
                    }
                }
            }
        }
    }
    v31 = (void *)v1 + 64;
    sub_140bb1860(a1);
    v32 = *(v256_u *)v31;
    *(v256_u *)((void *)a1 + 1152) = *(v256_u *)((void *)v1 + 96);
    *(v256_u *)((void *)a1 + 1120) = v32;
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
    uint64_t v6, v8;
    struct s_140bb1860_34 *v7;
    struct s_140bb1860_35 *v9;
    float v10;

    v1 = (struct s_140bb1860_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_140bb1860_33 *)sub_144f1bf10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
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
    v6 = (v5 < 5 ? v5 : 5) + 1;
    v7 = v4 + 8;
    v8 = 0;
    for (;;) {
        v9 = (struct s_140bb1860_35 *)v7->f0x0_64;
        if ((v9->f0x18_8 & 1) == 0) {
            if ((v7->f0x50_32 & 0x40000) == 0) {
                v10 = v9->f0x8_f32;
                *(uint32_u *)((void *)a1 + (v8 << 2) + 1184) = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10));
            }
        }
        v8 = v8 + 1;
        v7 = (void *)v7 + 192;
        if (v6 == v8) break;
    }
    return;
}

void sub_140bb1910(struct s_140bb1910_0 *a1, struct s_140bb1910_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140bb1910_32 *v1, *v43;
    uint8_t v2;
    struct s_140bb1910_0 *v3;
    float v4, v6;
    bool v5, v7;
    uint32_t v8, v14, v17, v18, v19, v21, v26, v27, v30, v32, v34, v35, v40;
    struct s_140bb1910_33 *v9, *v10;
    uint16_t v11;
    uint64_t v12, v15, v22, v23, v25, v31, v33, v41, v42, v46;
    struct s_140bb1910_34 *v13;
    int64_t v16, v36;
    void *v20, *v29, *v39, *v44;
    int16_t v24;
    uint32_t v28, v37, v38, v48;
    struct s_140bb1910_41 *v45;
    struct s_14000c980_2 *v47;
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
    if (__builtin_expect(!!(v1 == NULL), 0)) {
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
            v5 = f32_unordered(v4, -3.4028235e38f);
            if (__builtin_expect(!!(!f32_lessgreater(v4, -3.4028235e38f) && !v5), 1)) {
                v6 = a1->f0x10_f32;
                v7 = f32_unordered(v6, 3.4028235e38f);
                if (!f32_lessgreater(v6, 3.4028235e38f) && !v7) {
                    local_140 = 0;
                    goto L_b13;
                }
            }
            v8 = a1->f0x8_32;
            local_140 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if ((v8 | 4) != 5) {
                v9 = (struct s_140bb1910_33 *)v1->f0x20_64;
                if (v9 == NULL) {
                    local_140 = 0;
                } else {
                    local_140 = ((uint64_t)v9 & 0xffffffffffffff00) | ((v9->f0x415_8 & 0x20) >> 5);
                }
            }
        L_b13:
            v10 = (struct s_140bb1910_33 *)v1->f0x20_64;
            v11 = v10->f0x268_16;
            v12 = a5 | v11;
            v13 = (struct s_140bb1910_34 *)sub_144f1bf10(v1->f0x9c_32);
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                v14 = 0;
            } else {
                v14 = v13->f0x24_32;
            }
            local_13c = v14;
            local_130 = (uint64_t)v13;
            if (v12 != 0) {
                v15 = a5;
                local_128 = (uint64_t)a2;
                local_138 = v15 + 4;
                v16 = 0;
                do {
                    if (a5 != 0) {
                        v17 = *(uint32_u *)a5;
                        v18 = *(uint32_u *)((void *)a1 + (v16 << 2) + 32);
                        v19 = v17;
                        v20 = (void *)local_138;
                        while (v19 != -1) {
                            if (v19 == v18) goto continue_b44;
                            v21 = *(uint32_u *)v20;
                            v19 = v21;
                            v20 = v20 + 4;
                        }
                    }
                    v22 = (uint64_t)a1 + (v16 << 2) + 32;
                    v23 = *(int32_u *)v22;
                    v24 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + (v23 << 1));
                    if (v11 != 0) {
                        v25 = 0;
                        for (;;) {
                            v26 = *(uint32_u *)(v10->f0x260_64 + (v25 << 2));
                            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0), 1)) {
                                v27 = 0xffffffff;
                            } else {
                                sub_14006e840(VCALL(v1, 21)(v1), local_f8, v26);
                                if (*(uint8_t *)local_f8 == 0) {
                                    v27 = 0xffffffff;
                                } else {
                                    v27 = *(uint32_u *)&local_f8[4];
                                }
                            }
                            if (v27 == (uint32_t)v24) goto continue_b44;
                            v25 = v25 + 1;
                            if (v11 == v25) {
                                v23 = *(uint32_u *)v22;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)sub_142e3f6c0(a1, local_128, (uint32_t)v24, (uint8_t)local_140, (uint32_t)v23 == 0) == 0) break;
                continue_b44:
                    v16 = v16 + 1;
                } while (v16 < (int32_t)a1->f0x1c_32);
                v28 = local_13c;
                a2 = (struct s_140bb1910_1 *)local_128;
                if (v28 >= 1) {
                    v29 = *(ptr_u *)(local_130 + 48);
                    if (v29 != NULL) {
                        v30 = v28 - 1;
                        local_138 = (v30 < 5 ? v30 : 5) + 1;
                        v31 = 0;
                        for (;;) {
                            if (v29 == NULL) {
                                a2 = (struct s_140bb1910_1 *)local_128;
                            } else {
                                v32 = *(uint32_u *)(*(uint64_u *)(v29 + v31 * 192 + 8) + 48);
                                if (v11 != 0) {
                                    v33 = 0;
                                    do {
                                        v34 = *(uint32_u *)(v10->f0x260_64 + (v33 << 2));
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
                                            v35 = 0xffffffff;
                                        } else {
                                            sub_14006e840(VCALL(v1, 21)(v1), local_f8, v34);
                                            if (*(uint8_t *)local_f8 == 0) {
                                                v35 = 0xffffffff;
                                            } else {
                                                v35 = *(uint32_u *)&local_f8[4];
                                            }
                                        }
                                        if (v35 == v32) {
                                            a2 = (struct s_140bb1910_1 *)local_128;
                                            goto L_b59;
                                        }
                                        v33 = v33 + 1;
                                    } while (v11 != v33);
                                }
                                a2 = (struct s_140bb1910_1 *)local_128;
                                if ((uint8_t)sub_142e3f6c0(a1, a2, v32, (uint8_t)local_140, 0) == 0) break;
                            }
                        L_b59:
                            v31 = v31 + 1;
                            if (v31 == local_138) break;
                            v29 = *(ptr_u *)(local_130 + 48);
                        }
                    }
                }
            } else {
                v36 = 0;
                do {
                    v37 = *(uint32_u *)((void *)a1 + (v36 << 2) + 32);
                    if ((uint8_t)sub_142e3f6c0(a1, a2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v37 << 1)), (uint8_t)local_140, v37 == 0) == 0) break;
                    v36 = v36 + 1;
                } while (v36 < (int32_t)a1->f0x1c_32);
                v38 = local_13c;
                if (v38 >= 1) {
                    v39 = *(ptr_u *)(local_130 + 48);
                    if (v39 != NULL) {
                        v40 = v38 - 1;
                        v41 = (v40 < 5 ? v40 : 5) + 1;
                        v42 = 0;
                        for (;;) {
                            if (v39 == NULL) {
                                v42 = v42 + 1;
                                if (v42 == v41) break;
                                v39 = NULL;
                            } else {
                                if ((uint8_t)sub_142e3f6c0(a1, a2, *(uint32_u *)(*(uint64_u *)(v39 + v42 * 192 + 8) + 48), (uint8_t)local_140, 0) == 0) break;
                                v42 = v42 + 1;
                                if (v42 == v41) break;
                                v39 = *(ptr_u *)(local_130 + 48);
                            }
                        }
                    }
                }
            }
        }
    }
    v43 = (struct s_140bb1910_32 *)a1->f0x0_64;
    if (a2->f0x4_32 == 0) {
        v44 = (void *)a1 + 20;
        local_108 = *(uint128_t *)((void *)v43 + 112);
        sub_144dc3790(&local_108, local_88);
        local_10c = *(uint32_u *)&local_88[8];
        sub_141b8c520(local_f8, v43, &local_10c, v44, 0, 0);
        sub_14521e210(local_f8, local_88);
        sub_14000cc40(a2, local_88, 4);
        v43 = (struct s_140bb1910_32 *)a1->f0x0_64;
    }
    v45 = (struct s_140bb1910_41 *)local_120;
    if (v43->f0x30_8 == 2) {
        sub_142e3f980(a1, a2);
    }
    v46 = sub_14000d780(a2, v45);
    v47 = (struct s_14000c980_2 *)local_118;
    if ((uint8_t)v46 != 0) {
        sub_14044a5a0(v45);
        v48 = v45->f0x4_32;
        if (((v47 == NULL) | (v48 < 1)) == 0) {
            sub_14000c2b0((void *)v45 + 16, (uint32_t)v48, v47);
        }
    }
    return;
}
