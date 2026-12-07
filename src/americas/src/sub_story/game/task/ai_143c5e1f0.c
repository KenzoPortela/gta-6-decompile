#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5e1f0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/task/ai_143626400.h"
#include "americas/src/sub_story/game/task/ai_143626620.h"
#include "americas/src/sub_story/game/task/ai_143626670.h"
#include "americas/src/sub_story/game/task/ai_1436266c0.h"
#include "americas/src/sub_story/game/task/ai_143c59440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

float sub_143c5e1f0(struct s_143c5e1f0_0 *a1)
{
    uint32_t v1, v2, v5, v12, v14, v16;
    void *v3;
    int32_t v4, v6, v11, v13;
    uint64_t v7, v8, v9;
    float v10, v15;

    v1 = a1->f0x4_32;
    v2 = *(uint32_u *)&g_14a943768 - *(uint32_u *)&g_1492d8434;
    v3 = (void *)a1 + 8;
    v4 = v1 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v1 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (__builtin_expect(!!(v6 < 0), 0)) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    v8 = (uint32_t)v7;
    if (*(uint32_u *)(v3 + v8 * 24 + 20) < v2) {
        return 0.0f;
    }
    v9 = 0;
    v10 = 0.0f;
    for (;;) {
        v11 = (uint32_t)v7 - 1;
        v12 = ((uint64_t)((int64_t)v11 * -2004318071) >> 32) + v7 - 1;
        v13 = v11 - (((int32_t)v12 >> 5) + (v12 >> 31)) * 60;
        if (v13 < 0) {
            v7 = 59;
        } else {
            v7 = (uint32_t)v13;
        }
        v14 = v9 + 1;
        v15 = v10 + *(float_u *)(v3 + v8 * 24 + 16);
        v16 = as_u32(v15);
        v8 = (uint32_t)v7;
        if (*(uint32_u *)(v3 + v8 * 24 + 20) < v2) break;
        if ((uint32_t)v9 < 59) {
            v9 = v14;
            v10 = as_f32(v16);
        } else {
            break;
        }
    }
    return v15 / (float)(int32_t)v14;
}

void sub_143c5e2c0(struct s_143c5e2c0_0 *a1, void *a2)
{
    int32_t v1, v2;
    void *v3, *v6, *v16;
    uint128_t v4, v7, v10, v15, v17;
    float v5, v8, v11, v12, v13, v14, v18, v19;
    uint16_t v9;
    uint64_t v20, v21, v22;
    uint8_t local_98[12];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[12];
    uint64_t local_70;

    if ((uint8_t)sub_143c5f6e0(a1, &local_84, &local_88) == 0) {
        return;
    }
    v1 = local_84;
    v2 = local_88;
    if ((uint32_t)((uint32_t)v2 + (uint64_t)(uint32_t)(v1 > v2 ? v1 - 60 : -v1) - 2) > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint32_u *)&local_80[8] = 0;
    sub_143c5f880(a1->f0x0_64, (uint32_t)v1, (uint32_t)v2, local_98, 1);
    sub_143626400(local_98, local_80);
    v3 = *(ptr_u *)local_80;
    v4 = sub_1436266c0(v3, *(uint16_u *)&local_80[8]);
    v5 = *(float_u *)&g_1492d8458;
    if (v5 * v5 > as_f32((uint32_t)v4)) {
        v6 = (void *)a1->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_143c5f580)(v6, (uint32_t)v1, (uint32_t)v2,   &v7);
        v8 = *(float_u *)&g_1492d845c;
        if (!(v8 * v8 > as_f32((uint32_t)v7))) {
            *(uint16_u *)&local_98[8] = 0;
            *(uint16_u *)&local_80[8] = 0;
            sub_143c5f880(v6, (uint32_t)v1, (uint32_t)v2, local_98, 0);
            sub_143626400(local_98, local_80);
            v9 = *(uint16_u *)&local_80[8];
            v3 = *(ptr_u *)local_80;
            v10 = sub_1436266c0(v3, v9);
            v11 = *(float_u *)&g_1492d8464;
            if (!(v11 * v11 > as_f32((uint32_t)v10))) {
                v12 = *(float_u *)&g_1492d8468;
                if (__builtin_expect(!!(!(v12 * v12 > as_f32((uint32_t)v10)) || (v13 = *(float_u *)&g_1492d8460, !(v13 * v13 > as_f32((uint32_t)v7)))), 0)) {
                    v14 = *(float_u *)&g_1492d846c;
                    if (!(v14 * v14 > as_f32((uint32_t)v10))) goto L_b22;
                    sub_143626670(&local_70, v3, v9);
                    v15 = local_70;
                    v16 = (void *)&g_1492d8470;
                } else {
                    sub_143626670(&local_70, v3, v9);
                    v15 = local_70;
                    v16 = (void *)&g_1492d8474;
                }
                v17 = v_fmul32x4(v15, v15);
                v18 = *(float_u *)v16;
                if (((v3 == NULL) | (*(uint16_u *)&local_80[10] == 0)) == 0) {
                    sub_144d9c130(v3);
                }
                v19 = v18 * v18;
                if (*(uint16_u *)&local_98[10] != 0) {
                    v20 = *(uint64_u *)local_98;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
                if (v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) goto L_b21;
                return;
            }
        }
        if (((v3 == NULL) | (*(uint16_u *)&local_80[10] == 0)) == 0) {
            sub_144d9c130(v3);
        }
        if (*(uint16_u *)&local_98[10] != 0) {
            v21 = *(uint64_u *)local_98;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    L_b21:
        *(uint16_u *)a2 = 16;
        a1->f0x20_64 = a1->f0x18_64;
        return;
    }
L_b22:
    if (((v3 == NULL) | (*(uint16_u *)&local_80[10] == 0)) == 0) {
        sub_144d9c130(v3);
    }
    if (*(uint16_u *)&local_98[10] != 0) {
        v22 = *(uint64_u *)local_98;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}

uint64_t sub_143c5e570(struct s_143c5e570_0 *a1, void *a2)
{
    struct s_143c5e570_32 *v1;
    float v2, v5, v29, v30, v32, v35;
    uint32_t v3, v7, v8, v10, v19, v20, v22, v27;
    void *v4, *v14, *v24;
    uint32_t v6, v9, v21, v23;
    uint64_t v11, v12, v13, v28;
    uint128_t v15, v16, v17, v18, v25, v26, v31, v33, v34;

    v1 = (struct s_143c5e570_32 *)a1->f0x0_64;
    v2 = *(float_u *)&g_1492d8414;
    v3 = v1->f0x4_32;
    v4 = (void *)v1 + 8;
    v5 = v2 * v2;
    v6 = v3 - 1;
    v7 = ((uint64_t)((int64_t)v6 * -2004318071) >> 32) + v3 - 1;
    v8 = (((int32_t)v7 >> 5) + (v7 >> 31)) * 60;
    v9 = v6 - v8;
    if (v9 < 0) {
        v10 = v9 + 60;
        v11 = (uint32_t)(v9 + 59);
    } else if ((uint32_t)v6 == v8) {
        v10 = 0;
        v11 = 59;
    } else {
        v10 = v9;
        v11 = (uint32_t)(v9 - 1);
    }
    v12 = (uint32_t)v11;
    v13 = v12 * 3;
    v14 = v4 + (uint64_t)v10 * 24;
    v15 = *(uint64_u *)v14;
    v16 = v_fsub32x4(v15, (uint128_t)*(uint64_u *)(v4 + v12 * 24));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (__builtin_expect(!!(v5 >= as_f32((uint32_t)v18)), 0)) {
        if (*(uint16_u *)a2 == 2) {
            return (uint64_t)v4;
        }
        v19 = a1->f0x30_32;
        v20 = 58;
        do {
            v21 = (uint32_t)v11 - 1;
            v22 = ((uint64_t)((int64_t)v21 * -2004318071) >> 32) + v11 - 1;
            v23 = v21 - (((int32_t)v22 >> 5) + (v22 >> 31)) * 60;
            if (v23 < 0) {
                v11 = (uint32_t)(v23 + 60);
            } else {
                v11 = (uint32_t)v23;
            }
            v24 = v4 + (uint64_t)(uint32_t)v11 * 24;
            v25 = v_fsub32x4(v15, (uint128_t)*(uint64_u *)v24);
            v26 = v_fmul32x4(v25, v25);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v5) {
                return (uint64_t)v4;
            }
            if (*(uint32_u *)(v14 + 20) - *(uint32_u *)(v24 + 20) >= v19) {
                *(uint16_u *)a2 = 2;
                return (uint64_t)v4;
            }
            v20 = v20 - 1;
        } while (v20 != 0);
    } else {
        v27 = *(uint32_u *)&g_1492d8410;
        v28 = sub_14061b860(*(uint32_u *)&g_1492d840c, v27);
        v29 = *(float_u *)&g_1492d8440;
        if (v29 != 0.0f) {
            v30 = a1->f0x8_f32;
            if (__builtin_expect(!!(v30 != 0.0f), 1)) {
                v31 = (uint128_t)as_u32(v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v32 = as_f32((uint32_t)v31) / v29;
                v33 = ~insert128(v31, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
                v18 = 0;
            } else {
                v33 = 0;
                v18 = 0;
            }
        } else {
            v33 = 0;
        }
        v34 = ((fn_t)v28)(v33, v27, v18, v13);
        v35 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_1492d8404;
        v4 = (void *)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v34), (float)(int64_t)(uint64_t)*(uint32_u *)&g_1492d8408 - v35, v35));
        a1->f0x30_32 = (uint32_t)(uint64_t)v4;
    }
    return (uint64_t)v4;
}

void sub_143c5e730(struct s_143c5e730_0 *a1, void *a2)
{
    float v1, v2, v5, v6, v8, v10, v16, v18, v26, v28;
    struct s_143c5e730_32 *v3;
    void *v4;
    uint128_t v7, v17, v27;
    uint16_t v9, v19, v30, v31;
    uint32_t v11, v13, v15, v21, v23, v25;
    int32_t v12, v14, v22, v24;
    uint8_t v20, v29;

    v2 = a1->f0x10_f32;
    v1 = a1->f0xc_f32;
    v3 = (struct s_143c5e730_32 *)a1->f0x0_64;
    v4 = (void *)v3 + 8;
    v5 = v2 - v1;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = a1->f0x2c_16;
    v10 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32))) / *(float_u *)&g_14a943774;
    if (v9 == 8) {
        if (!(0.0f >= v10)) {
            v11 = v3->f0x4_32;
            v12 = v11 - 1;
            v13 = ((uint64_t)((int64_t)v12 * -2004318071) >> 32) + v11 - 1;
            v14 = v12 - (((int32_t)v13 >> 5) + (v13 >> 31)) * 60;
            if (__builtin_expect(!!(v14 < 0), 0)) {
                v15 = v14 + 60;
            } else {
                v15 = v14;
            }
            if (!(1e-6f > *(float_u *)(v4 + (uint64_t)v15 * 24 + 8))) {
                if (a1->f0x52_8 != 1) {
                    a1->f0x54_f32 = v1;
                    a1->f0x52_8 = 1;
                } else {
                    v5 = v2 - a1->f0x54_f32;
                }
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v17 = fmodf(v16 + v5, 6.2831855f);
                v18 = as_f32((uint32_t)v17) - v16;
                v19 = a1->f0x28_16;
                if (((((uint8_t)v19 & 4) == 0) | !(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1492d8418)) != 0) {
                    v20 = v19;
                    goto L_b33;
                }
                *(uint16_u *)a2 = 4;
                a1->f0x52_8 = 0;
                sub_143c5f180(a1);
                sub_143c5f290(a1); return;
            }
        }
        if ((a1->f0x28_8 & 8) != 0) {
            *(uint16_u *)a2 = v9;
            a1->f0x52_8 = 0;
            goto L_b8;
        }
        a1->f0x52_8 = 0;
        goto L_b8;
    }
    if (v9 == 4) {
        if (__builtin_expect(!!(0.0f > v10), 1)) {
            v21 = v3->f0x4_32;
            v22 = v21 - 1;
            v23 = ((uint64_t)((int64_t)v22 * -2004318071) >> 32) + v21 - 1;
            v24 = v22 - (((int32_t)v23 >> 5) + (v23 >> 31)) * 60;
            if (__builtin_expect(!!(v24 < 0), 0)) {
                v25 = v24 + 60;
            } else {
                v25 = v24;
            }
            if (!(1e-6f > *(float_u *)(v4 + (uint64_t)v25 * 24 + 8))) {
                if (a1->f0x52_8 != 1) {
                    a1->f0x54_f32 = v1;
                    a1->f0x52_8 = 1;
                } else {
                    v5 = v2 - a1->f0x54_f32;
                }
                v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v27 = fmodf(v26 + v5, 6.2831855f);
                v28 = as_f32((uint32_t)v27) - v26;
                v29 = a1->f0x28_16;
                if ((((v29 & 8) == 0) | !(as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1492d8418)) == 0) {
                    *(uint16_u *)a2 = 8;
                    a1->f0x52_8 = 0;
                    sub_143c5f180(a1);
                    sub_143c5f290(a1); return;
                }
                if ((v29 & 4) == 0) goto L_b8;
                *(uint16_u *)a2 = 4;
                sub_143c5f180(a1);
                sub_143c5f290(a1); return;
            }
        }
        if ((a1->f0x28_8 & 4) == 0) {
            a1->f0x52_8 = 0;
            goto L_b8;
        }
        *(uint16_u *)a2 = v9;
        a1->f0x52_8 = 0;
        goto L_b8;
    }
    a1->f0x52_8 = 0;
    if (!(0.0f >= v10)) {
        if ((a1->f0x28_8 & 4) == 0) goto L_b8;
        *(uint16_u *)a2 = 4;
        sub_143c5f180(a1);
        sub_143c5f290(a1); return;
    }
    v30 = a1->f0x28_16;
    if (__builtin_expect(!!(0.0f > v10), 0)) {
        v20 = v30;
    } else {
        if (((uint8_t)v30 & 4) != 0) {
            *(uint16_u *)a2 = 4;
            sub_143c5f180(a1);
            sub_143c5f290(a1); return;
        }
        v20 = v30;
    }
L_b33:
    if ((v20 & 8) != 0) {
        *(uint16_u *)a2 = 8;
        sub_143c5f180(a1);
        sub_143c5f290(a1); return;
    }
L_b8:
    v31 = *(uint16_u *)a2;
    if (v31 == 8 || v31 == 4) {
        sub_143c5f180(a1);
        sub_143c5f290(a1); return;
    }
    return;
}

int32_t sub_143c5eaa0(struct s_143c5eaa0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v13, v14;
    int32_t v5, v6, v11, v12;
    uint64_t v7;

    v1 = *(uint32_u *)&g_14a943768;
    if (*(uint16_u *)a2 != 16) {
        v2 = a1->f0x80_32;
    } else {
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x80_32 << 2) + 104) = v1;
        v3 = a1->f0x80_32;
        v4 = v3 + (uint64_t)((v3 + 1) / 6 * 0xfffffffa) + 1;
        a1->f0x80_32 = v4;
        v2 = v4;
    }
    v5 = v2 - 1;
    v6 = v5 - (mulhi_s32((uint32_t)v5, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v5 * 715827883) >> 63)) * 6;
    if (__builtin_expect(!!(v6 < 0), 0)) {
        v7 = (uint32_t)(v6 + 6);
    } else {
        v7 = (uint32_t)v6;
    }
    v8 = *(uint32_u *)&g_1492d84ac;
    if (v8 == 0) {
        *(uint16_u *)a2 = 64;
        return v1;
    }
    v9 = *(uint32_u *)&g_1492d84a8;
    v10 = 1;
    do {
        v11 = v7 - 1;
        v12 = v11 - (mulhi_s32((uint32_t)v11, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v11 * 715827883) >> 63)) * 6;
        if (v12 < 0) {
            v13 = 5;
        } else {
            v13 = v12;
        }
        v14 = v1 - *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v7 << 2) + 104);
        if (v10 >= v8) break;
        v7 = v13;
        v10 = v10 + 1;
    } while (v14 <= v9);
    if (v14 > v9) {
        return v1;
    }
    *(uint16_u *)a2 = 64;
    return v1;
}

void sub_143c5eb90(struct s_143c5eb90_0 *a1, void *a2)
{
    uint64_t v1, v12, v15, v17, v20;
    struct s_143c5eb90_33 *v2;
    float v3, v13, v18, v23, v24, v26, v29, v35;
    uint32_t v4, v6, v7, v8, v9, v11, v14, v31, v32, v34;
    uint32_t v5, v10, v19, v30, v33;
    uint128_t v16, v21, v25, v27;
    void *v22, *v28;
    uint16_t v36;

    v1 = a1->f0x0_64 + 8;
    v2 = (struct s_143c5eb90_33 *)sub_143c5f090();
    v3 = v2->f0x4_f32;
    v4 = *(uint32_u *)(a1->f0x0_64 + 4);
    v5 = v4 - 1;
    v6 = f32_to_i64_trunc(v2->f0x0_f32 * 1000.0f);
    v7 = ((uint64_t)((int64_t)v5 * -2004318071) >> 32) + v4 - 1;
    v8 = v7 >> 31;
    v9 = (((int32_t)v7 >> 5) + v8) * 60;
    v10 = v5 - v9;
    if (v10 < 0) {
        v11 = v10 + 60;
        v12 = (uint32_t)(v10 + 59);
    } else if ((uint32_t)v5 == v9) {
        v11 = 0;
        v12 = 59;
    } else {
        v11 = v10;
        v12 = (uint32_t)(v10 - 1);
    }
    v13 = v3 * 0.017453292f;
    v15 = *(uint64_u *)atan2f;
    v14 = *(uint32_u *)&g_14a943768;
    v16 = *(uint32_u *)(v1 + (uint64_t)v11 * 24 + 4);
    v17 = v8;
    v18 = 0.0f;
    v19 = 1;
    for (;;) {
        v20 = (uint32_t)v12;
        v21 = ((fn_t)v15)(v17, v16);
        v22 = (void *)(v1 + v20 * 24);
        v16 = *(uint32_u *)(v22 + 4);
        v23 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))((uint128_t)*(uint32_u *)v22 ^ u128(0x8000000080000000, 0x8000000080000000), v16)) - as_f32((uint32_t)v21);
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v25 = fmodf(v24 + v23, 6.2831855f);
        v26 = as_f32((uint32_t)v25) - v24;
        v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)) >= v13) break;
        v28 = (void *)(v1 + (int64_t)(int32_t)v11 * 24);
        v29 = v18 + *(float_u *)(v28 + 16);
        v18 = v29;
        if (v14 - *(uint32_u *)(v28 + 20) <= v6) {
            v30 = v12 - 1;
            v31 = ((uint64_t)((int64_t)v30 * -2004318071) >> 32) + v12 - 1;
            v32 = (((int32_t)v31 >> 5) + (v31 >> 31)) * 60;
            v33 = v30 - v32;
            if (v33 >= 0) {
                v34 = v33;
                goto continue_b6;
            }
            v34 = v33 + 60;
            goto continue_b6;
        }
    L_b9:
        v35 = v29 / (float)v19;
        if (!(f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) >= v2->f0x8_f32)) break;
        v36 = ((uint32_t)!(v35 >= 0.0f) << 7) + 128;
        if ((a1->f0x28_16 & v36) == 0) break;
        *(uint16_u *)a2 = v36;
        break;
    continue_b6:
        if (v19 == 59) goto L_b9;
        v12 = v34;
        v17 = v32;
        v11 = v20;
        v19 = v19 + 1;
    }
    return;
}

void sub_143c5ee70(struct s_143c5ee70_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v12;
    uint32_t v2, v4, v5, v8, v11, v13, v21, v23;
    uint32_t v3, v6, v20, v22;
    uint64_t v7, v9;
    float v14, v15, v16, v18, v19;
    uint128_t v17;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    v2 = a1->f0x4_32;
    v3 = v2 - 1;
    v4 = f32_to_i64_trunc(a2 * 1000.0f);
    v5 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
    v6 = v3 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = (uint32_t)(v6 + 60);
    } else {
        v7 = (uint32_t)v6;
    }
    v8 = *(uint32_u *)&g_14a943768;
    v9 = *(uint64_u *)atan2f;
    v10 = (void *)a1 + 8;
    v11 = 59;
    for (;;) {
        v12 = v10 + (uint64_t)(uint32_t)v7 * 24;
        v13 = v8 - *(uint32_u *)(v12 + 20);
        if (v13 > v4) break;
        v14 = *(float_u *)(v12 + 8);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) break;
        v15 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v13, *(uint32_u *)(v12 + 4))) - a3;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32)));
        if (!(0.0f > v19)) {
            *(float_u *)v1 = f32_max_x86(*(float_u *)v1, v19);
        } else {
            *(float_u *)a4 = f32_min_x86(*(float_u *)a4, v19);
        }
        v20 = (uint32_t)v7 - 1;
        v21 = ((uint64_t)((int64_t)v20 * -2004318071) >> 32) + v7 - 1;
        v22 = v20 - (((int32_t)v21 >> 5) + (v21 >> 31)) * 60;
        if (v22 < 0) {
            v23 = 59;
        } else {
            v23 = v22;
        }
        if (v11 == 1) break;
        v7 = v23;
        v11 = v11 - 1;
    }
    return;
}

void *sub_143c5f090(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;
    struct class_146600350 *v5;
    uint8_t local_140[258];

    v1 = *(uint16_u *)&g_1492d84f8;
    if (v1 == 0) {
        return (void *)&g_1492d84e0;
    }
    v2 = *(uint64_u *)&g_14ab56e38;
    v3 = *(ptr_u *)&g_1492d84f0;
    v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
    do {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, v2);
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b4;
        if ((uint8_t)sub_14519fae0(v5, local_140) != 0) {
            return v3 + 8;
        }
    continue_b4:
        v3 = v3 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    return (void *)&g_1492d84e0;
}

void sub_143c5f180(struct s_143c5f180_0 *a1)
{
    struct s_143c5f180_32 *v1;
    uint32_t v2, v5, v7, v13, v14, v16, v21, v23, v24;
    void *v3, *v8, *v18;
    int32_t v4, v6, v20, v22;
    float v9, v10;
    uint64_t v11, v17;
    uint128_t v12, v19;
    uint8_t v15;

    v1 = (struct s_143c5f180_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (__builtin_expect(!!(v6 < 0), 0)) {
        v7 = v6 + 60;
    } else {
        v7 = v6;
    }
    v8 = v3 + (uint64_t)v7 * 24;
    v9 = *(float_u *)(v8 + 8);
    v10 = *(float_u *)&g_1492d84b4;
    a1->f0x64_8 = 0;
    if (v9 > v10) {
        return;
    }
    if (v7 == 0) {
        v11 = 59;
    } else {
        v11 = v7 - 1;
    }
    v12 = *(uint64_u *)v8;
    v13 = *(uint32_u *)(v8 + 20);
    v14 = *(uint32_u *)&g_1492d84b0;
    v15 = 0;
    v16 = 59;
    for (;;) {
        if ((v15 & 1) != 0) break;
        v17 = (uint32_t)v11;
        v15 = 1;
        v18 = v3 + v17 * 24;
        if (v13 - *(uint32_u *)(v18 + 20) <= v14) {
            v19 = v_fmul32x4((uint128_t)*(uint64_u *)v18, v12);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                v15 = 0;
            } else {
                a1->f0x64_8 = 1;
            }
        }
        v20 = (uint32_t)v11 - 1;
        v21 = ((uint64_t)((int64_t)v20 * -2004318071) >> 32) + v11 - 1;
        v22 = v20 - (((int32_t)v21 >> 5) + (v21 >> 31)) * 60;
        if (__builtin_expect(!!(v22 < 0), 0)) {
            v23 = v22 + 60;
        } else {
            v23 = v22;
        }
        v24 = v16 - 1;
        if (v16 == 1) break;
        v11 = v23;
        v16 = v24;
    }
    return;
}

void sub_143c5f290(struct s_143c5f290_0 *a1)
{
    struct s_143c5f290_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v14, v17, v23, v25, v26;
    void *v3, *v19;
    uint32_t v4, v7, v22, v24;
    uint64_t v8, v13, v18;
    float v11, v15, v20, v28;
    uint8_t v12, v16;
    uint128_t v21, v27;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_143c5f290_32 *)a1->f0x0_64;
    a1->f0x65_8 = 0;
    if (__builtin_expect(!!(a1->f0x64_8 != 0), 0)) {
        a1->f0x65_8 = 1;
        return;
    }
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    v7 = v4 - v6;
    if (v7 < 0) {
        v8 = (uint32_t)(v7 + 60);
        v9 = v7 + 59;
        v10 = *(uint32_u *)(v3 + v8 * 24 + 20);
    } else {
        v10 = *(uint32_u *)(v3 + (uint64_t)(uint32_t)v7 * 24 + 20);
        if ((uint32_t)v4 == v6) {
            v9 = 59;
            v8 = 0;
        } else {
            v9 = v7 - 1;
            v8 = (uint32_t)v7;
        }
    }
    v11 = *(float_u *)&g_1492d84bc;
    v12 = 0;
    v13 = v9;
    v14 = *(uint32_u *)&g_1492d84b8;
    v15 = 0.0f;
    v16 = 0;
    v17 = 59;
    for (;;) {
        if ((v12 & 1) != 0) break;
        v18 = (uint32_t)v13;
        v12 = 1;
        v19 = v3 + v18 * 24;
        if (v10 - *(uint32_u *)(v19 + 20) <= v14) {
            v20 = *(float_u *)(v19 + 8);
            if (v20 >= v15) {
                local_70 = v14;
                local_6c = v10;
                v21 = sub_143c5f460(v1, (uint32_t)v8, (uint32_t)v13);
                if (!(as_f32((uint32_t)v21) > v11)) {
                    v12 = 0;
                } else {
                    v12 = 1;
                    v16 = 1;
                }
                v10 = v10;
                v14 = v14;
                v15 = v20;
                v9 = v18;
            }
        }
        v22 = (uint32_t)v13 - 1;
        v23 = ((uint64_t)((int64_t)v22 * -2004318071) >> 32) + v13 - 1;
        v24 = v22 - (((int32_t)v23 >> 5) + (v23 >> 31)) * 60;
        if (v24 < 0) {
            v25 = v24 + 60;
        } else {
            v25 = v24;
        }
        v26 = v17 - 1;
        if (v17 == 1) break;
        v13 = v25;
        v17 = v26;
    }
    if ((v16 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_143c5f510(v1, (uint32_t)v8, v9, *(uint32_u *)&g_1492d84c0) == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_143c5f580)(v1, v9, (uint32_t)v8,   &v27);
    v28 = *(float_u *)&g_1492d84c4;
    if (!(v28 * v28 > as_f32((uint32_t)v27))) {
        return;
    }
    a1->f0x65_8 = 1;
    return;
}

float sub_143c5f460(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v8, v10;
    uint32_t v2, v9, v11;
    uint64_t v4;
    void *v5;
    float v6, v7, v12;

    v1 = a2 - 1;
    v2 = ((uint64_t)((int64_t)v1 * -2004318071) >> 32) + a2 - 1;
    v3 = v1 - (((int32_t)v2 >> 5) + (v2 >> 31)) * 60;
    if (v3 < 0) {
        v4 = 59;
    } else {
        v4 = (uint32_t)v3;
    }
    if (__builtin_expect(!!((uint32_t)a2 == a3), 1)) {
        return 0.0f;
    }
    v5 = a1 + 8;
    v6 = 0.0f;
    v7 = *(float_u *)(v5 + (uint64_t)(uint32_t)a2 * 24 + 8);
    for (;;) {
        v8 = v4 - 1;
        v9 = ((uint64_t)((int64_t)v8 * -2004318071) >> 32) + v4 - 1;
        v10 = v8 - (((int32_t)v9 >> 5) + (v9 >> 31)) * 60;
        if (v10 < 0) {
            v11 = 59;
        } else {
            v11 = v10;
        }
        v12 = *(float_u *)(v5 + (uint64_t)(uint32_t)v4 * 24 + 8);
        v6 = v12 + v6 - v7;
        if ((uint32_t)v4 != a3) {
            v4 = v11;
            v7 = v12;
        } else {
            break;
        }
    }
    return v6;
}

int8_t sub_143c5f510(void *a1, uint32_t a2, int32_t a3, float a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a2 == (uint32_t)a3) {
        v1 = 1;
    } else {
        v2 = a3;
        v3 = a1 + v2 * 24;
        v4 = *(float_u *)(v3 + 8);
        v5 = *(float_u *)(v3 + 12);
        v6 = f32_fma(v5, v5, v4 * v4);
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = v7 * -0.5f * f32_fma(v7, v6 * v7, -3.0f);
        v9 = v8 * v4;
        v10 = v8 * v5;
        v11 = f32_fma(v9, v4, v10 * v5);
        v12 = f32_fma(v11, v9, -v4);
        v13 = f32_fma(v10, v11, -v5);
        v1 = !(f32_fma(v12, v12, v13 * v13) > a4 * a4);
    }
    return v1;
}

__regs_t sub_143c5f580(void *a1, int32_t a2, uint64_t a3)
{
    int64_t rax;
    uint32_t v1, v4, v13, v16;
    void *v2;
    uint32_t v3, v5, v14, v15, v17, v18;
    uint128_t v6, v7, v10, v11, v19, v20, v21, v22, v23, v24, v25;
    float v8, v9, v12;

    if ((uint32_t)a2 == (uint32_t)a3) {
        return __regs(  rax,   0);
    }
    v1 = a3 - 1;
    v2 = a1 + 8;
    v3 = ((uint64_t)((int64_t)v1 * -2004318071) >> 32) + a3 - 1;
    v4 = v1 - (((int32_t)v3 >> 5) + (v3 >> 31)) * 60;
    if (v4 < 0) {
        v5 = v4 + 60;
    } else {
        v5 = v4;
    }
    v6 = v_fsub32x4((uint128_t)*(uint64_u *)(v2 + (int64_t)(int32_t)a3 * 24), (uint128_t)*(uint64_u *)(v2 + (int64_t)a2 * 24));
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = (uint128_t)as_u32(v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f));
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6);
    rax = 0;
    v12 = 0.0f;
    do {
        v13 = a3 - 1;
        v14 = ((uint64_t)((int64_t)v13 * -2004318071) >> 32) + a3 - 1;
        v15 = (((int32_t)v14 >> 5) + (v14 >> 31)) * 60;
        v16 = v13 - v15;
        if (v16 < 0) {
            v17 = v16 + 59;
            v18 = v16 + 60;
        } else if ((uint32_t)v13 == v15) {
            v17 = 59;
            v18 = 0;
        } else {
            v17 = v16 - 1;
            v18 = v16;
        }
        rax = (uint32_t)rax + 1;
        v19 = *(uint64_u *)(v2 + (uint64_t)v5 * 24);
        v20 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4((uint128_t)*(uint64_u *)(v2 + (int64_t)(int32_t)a3 * 24), v19), v19);
        v21 = v_fmul32x4(v20, v11);
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v25) + v12;
        a3 = v18;
        v5 = v17;
    } while (v18 != (uint32_t)a2);
    return __regs(  rax,   insert128(v25, as_u32(v12 / (float)rax), 0, 32));
}

uint64_t sub_143c5f6e0(struct s_143c5f6e0_0 *a1, void *a2, void *a3)
{
    struct s_143c5f6e0_32 *v1;
    uint32_t v2, v5, v6, v8, v13, v14, v19, v21, v23, v24, v26;
    void *v3, *v11, *v16;
    int32_t v4, v7, v20, v22, v25, v27, v28, v29, v30;
    uint64_t v9, v15;
    float v10, v12;
    uint128_t v17, v18;
    uint8_t v31;

    v1 = (struct s_143c5f6e0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    v7 = v4 - v6;
    if (__builtin_expect(!!(v7 < 0), 0)) {
        v8 = v7 + 60;
        v9 = (uint32_t)(v7 + 59);
    } else if ((uint32_t)v4 == v6) {
        v8 = 0;
        v9 = 59;
    } else {
        v8 = v7;
        v9 = (uint32_t)(v7 - 1);
    }
    v10 = *(float_u *)&g_1492d8454;
    v11 = v3 + (uint64_t)v8 * 24;
    v12 = v10 * v10;
    v13 = *(uint32_u *)&g_1492d8450;
    v14 = 0;
    v15 = 0;
    for (;;) {
        v16 = v3 + (uint64_t)(uint32_t)v9 * 24;
        if (*(uint32_u *)(v11 + 20) - *(uint32_u *)(v16 + 20) > v13) break;
        v17 = v_fsub32x4((uint128_t)*(uint64_u *)v11, (uint128_t)*(uint64_u *)v16);
        v18 = v_fmul32x4(v17, v17);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= v12) {
            *(uint32_u *)a2 = v9;
            v19 = v1->f0x4_32;
            v20 = v19 - 1;
            v21 = ((uint64_t)((int64_t)v20 * -2004318071) >> 32) + v19 - 1;
            v22 = v20 - (((int32_t)v21 >> 5) + (v21 >> 31)) * 60;
            if (__builtin_expect(!!(v22 < 0), 0)) {
                v23 = v22 + 60;
            } else {
                v23 = v22;
            }
            a1->f0x18_32 = *(uint32_u *)a2;
            *(uint32_u *)a3 = v23;
            v24 = *(uint32_u *)a3;
            a1->f0x1c_32 = v24;
            v15 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
            v13 = *(uint32_u *)&g_1492d8450;
        }
        v25 = (uint32_t)v9 - 1;
        v26 = ((uint64_t)((int64_t)v25 * -2004318071) >> 32) + v9 - 1;
        v27 = v25 - (((int32_t)v26 >> 5) + (v26 >> 31)) * 60;
        if (__builtin_expect(!!(v27 < 0), 0)) {
            v9 = (uint32_t)(v27 + 60);
        } else {
            v9 = (uint32_t)v27;
        }
        if (v14 > 57) break;
        if (((uint8_t)v15 & 1) != 0) break;
        v14 = v14 + 1;
    }
    v28 = a1->f0x18_32;
    v29 = a1->f0x24_32;
    if (v28 == v29) {
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v30 = a1->f0x20_32;
    if (v30 <= v29) {
        v31 = (v28 >= v30) & (v28 <= v29);
    } else {
        v31 = (v28 >= v30) | (v28 <= v29);
    }
    v15 = v31 == 0 ? (uint32_t)(uint8_t)v15 : 0;
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}

void sub_143c5f880(void *a1, int32_t a2, int32_t a3, struct s_143c5f880_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5, *v9, *v11, *v15, *v16, *v17, *v20, *v31, *v36, *v42, *v43;
    uint64_t v3, v7, v8, v10, v18, v19, v23, v30, v33, v34, v35, v39, v40, v41;
    uint16_t v4, v32;
    uint32_t v6;
    int32_t v12, v13, v14, v21, v22, v38;
    uint128_t v24, v25, v28, v29, v37;
    float v26, v27;
    uint8_t local_7d;
    uint32_t local_7c;

    v1 = a5;
    v2 = a1 + 8;
    local_7d = v1;
    local_7c = a2;
    if (a2 != a3) {
        v4 = a4->f0xa_16;
        v3 = a4->f0x8_16;
        v5 = (void *)a4->f0x0_64;
        v6 = a2;
        do {
            if ((uint16_t)v3 != v4) {
                v7 = v3;
                goto continue_b12;
            }
            v8 = (uint64_t)v4 << 3;
            v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v8 + 128, 137);
            if (v4 != 0) {
                v10 = 0;
                do {
                    v11 = v9 + v10;
                    if (v11 != NULL) {
                        *(uint64_u *)v11 = *(uint64_u *)(v5 + v10);
                    }
                    v10 = v10 + 8;
                } while (v8 != v10);
            }
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v12 = (uint32_t)v4 + 16;
            a4->f0xa_16 = v12;
            a4->f0x0_64 = (uint64_t)v9;
            v7 = a4->f0x8_16;
            v5 = v9;
            v4 = v12;
        continue_b12:
            v13 = v7 + 1;
            v3 = v13;
            a4->f0x8_16 = v13;
            *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v7 << 3)) = *(uint64_u *)(v2 + (int64_t)v6 * 24);
            v14 = (uint32_t)(v6 + 1) % 60;
            v6 = v14;
        } while (v6 != a3);
    } else {
        v3 = a4->f0x8_16;
        v4 = a4->f0xa_16;
    }
    v15 = v2 + (int64_t)a3 * 24;
    if ((uint16_t)v3 != v4) {
        v16 = (void *)a4->f0x0_64;
    } else {
        v18 = (uint64_t)v4 << 3;
        v17 = (void *)a4->f0x0_64;
        v16 = (void *)sub_144d9c140(4, v18 + 128);
        if (v4 != 0) {
            v19 = 0;
            do {
                v20 = v16 + v19;
                if (v20 != NULL) {
                    *(uint64_u *)v20 = *(uint64_u *)(v17 + v19);
                }
                v19 = v19 + 8;
            } while (v18 != v19);
        }
        v21 = (uint32_t)v4 + 16;
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        a4->f0xa_16 = v21;
        a4->f0x0_64 = (uint64_t)v16;
        v3 = a4->f0x8_16;
        v4 = v21;
    }
    v22 = v3 + 1;
    a4->f0x8_16 = v22;
    v23 = *(uint64_u *)v15;
    *(uint64_u *)(v16 + ((uint64_t)(uint16_t)v3 << 3)) = v23;
    if (v1 == 0) {
        sub_143626620(v16, a4->f0x8_16); return;
    }
    v24 = v_fsub32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)*(uint32_u *)v15, 4, 1, 2, 3), (uint128_t)*(uint64_u *)(v2 + (int64_t)a2 * 24));
    v25 = v_fmul32x4(v24, v24);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = (uint128_t)as_u32(v27 * -0.5f * f32_fma(v27, v26 * v27, -3.0f));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    if ((uint16_t)v22 != v4) {
        v30 = v22;
        v31 = v16;
        v32 = v4;
    } else {
        v33 = v4;
        v32 = v33 + 16;
        v31 = (void *)sub_144d9c140(4, (v33 << 3) + 128);
        if (v4 == 0) {
            sub_144d9c130(v16);
        } else {
            v34 = (uint32_t)v4 << 3;
            v35 = 0;
            do {
                v36 = v31 + v35;
                if (v36 != NULL) {
                    *(uint64_u *)v36 = *(uint64_u *)(v16 + v35);
                }
                v35 = v35 + 8;
            } while (v34 != v35);
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
        }
        a4->f0xa_16 = v32;
        a4->f0x0_64 = (uint64_t)v31;
        v30 = a4->f0x8_16;
    }
    v37 = v_fmul32x4(v29, v24);
    v38 = v30 + 1;
    a4->f0x8_16 = v38;
    *(uint64_u *)(v31 + ((uint64_t)(uint16_t)v30 << 3)) = v_fmuladd32x4(v_fneg32x4(v29), v24, u128(0x8000000080000000, 0x8000000080000000));
    if ((uint16_t)v38 != v32) {
        v39 = v38;
        v16 = v31;
    } else {
        v16 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 3) + 128);
        if (v32 == 0) {
            sub_144d9c130(v31);
        } else {
            v40 = (uint32_t)v32 << 3;
            v41 = 0;
            do {
                v42 = v16 + v41;
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    *(uint64_u *)v42 = *(uint64_u *)(v31 + v41);
                }
                v41 = v41 + 8;
            } while (v40 != v41);
            if (v31 != NULL) {
                sub_144d9c130(v31);
            }
        }
        a4->f0xa_16 = v32 + 16;
        a4->f0x0_64 = (uint64_t)v16;
        v39 = a4->f0x8_16;
    }
    a4->f0x8_16 = v39 + 1;
    v43 = v16 + ((uint64_t)(uint16_t)v39 << 3);
    *(uint32_u *)v43 = v37;
    *(uint32_u *)(v43 + 4) = (uint32_t)(v37 >> 32);
    sub_143626620(v16, a4->f0x8_16); return;
}

void sub_143c5fbb0(struct s_143c5fbb0_0 *a1, void *a2)
{
    struct s_143c5fbb0_32 *v1, *v9;
    int32_t v2, v5, v7, v10, v13, v15;
    void *v3, *v11;
    int32_t v4, v6, v12, v14;
    uint128_t v8, v16;

    if ((a1->f0x2a_8 & 4) != 0) {
        v1 = (struct s_143c5fbb0_32 *)a1->f0x0_64;
        v2 = v1->f0x4_32;
        v3 = (void *)v1 + 8;
        v4 = v2 - 1;
        v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
        v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
        if (__builtin_expect(!!(v6 < 0), 0)) {
            v7 = v6 + 60;
        } else {
            v7 = v6;
        }
        if (__builtin_expect(!!(*(uint32_u *)(v3 + (uint64_t)v7 * 24 + 20) - *(uint32_u *)(v3 + (int64_t)(int32_t)a1->f0x34_32 * 24 + 20) > *(uint32_u *)&g_1492d8484), 0)) {
            a1->f0x51_8 = 0;
            return;
        }
        sub_143c5fd30(a1);
        if ((uint8_t)sub_143c5fda0(a1->f0x0_64, a1->f0x38_32) == 0) {
            return;
        }
    } else {
        if (a1->f0x40_8 == 1) {
            if ((uint8_t)sub_143c5fe10(a1) == 0) {
                a1->f0x51_8 = 0;
                return;
            }
            a1->f0x44_32 = a1->f0x34_32;
            v8 = a1->f0x38_64;
            a1->f0x48_64 = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
            *(uint16_u *)a2 = 32;
            a1->f0x50_8 = 1;
            a1->f0x51_8 = 0;
            return;
        }
        if ((uint8_t)sub_143c5fea0(a1) == 0) {
            a1->f0x51_8 = 0;
            return;
        }
        v9 = (struct s_143c5fbb0_32 *)a1->f0x0_64;
        v10 = v9->f0x4_32;
        v11 = (void *)v9 + 8;
        v12 = v10 - 1;
        v13 = ((uint64_t)((int64_t)v12 * -2004318071) >> 32) + v10 - 1;
        v14 = v12 - (((int32_t)v13 >> 5) + (v13 >> 31)) * 60;
        if (v14 < 0) {
            v15 = v14 + 60;
        } else {
            v15 = v14;
        }
        if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 20) - *(uint32_u *)(v11 + (int64_t)(int32_t)a1->f0x38_32 * 24 + 20) <= *(uint32_u *)&g_1492d84d0) {
            return;
        }
        sub_143c5ff70(a1);
        if ((uint8_t)sub_143c60070(a1) == 0) {
            a1->f0x51_8 = 0;
            return;
        }
    }
    a1->f0x44_32 = a1->f0x34_32;
    v16 = a1->f0x38_64;
    a1->f0x48_64 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
    a1->f0x50_8 = 0;
    *(uint16_u *)a2 = 32;
    a1->f0x51_8 = 0;
    return;
}

void sub_143c5fd30(struct s_143c5fd30_0 *a1)
{
    struct s_143c5fd30_32 *v1;
    int32_t v2, v5, v7;
    void *v3;
    uint32_t v4, v6;

    v1 = (struct s_143c5fd30_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1 + 8;
    v4 = v2 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v2 - 1;
    v6 = v4 - (((int32_t)v5 >> 5) + (v5 >> 31)) * 60;
    if (v6 < 0) {
        v7 = v6 + 60;
    } else {
        v7 = v6;
    }
    if (*(float_u *)(v3 + (uint64_t)v7 * 24 + 8) > *(float_u *)(v3 + (int64_t)(int32_t)a1->f0x38_32 * 24 + 8)) {
        a1->f0x38_32 = v7;
    }
    return;
}

uint64_t sub_143c5fda0(struct s_143c5fda0_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v10;
    float v2;
    uint32_t v4, v7, v9;
    void *v5;
    uint32_t v6, v8;

    v1 = a2;
    v2 = *(float_u *)((void *)a1 + v1 * 24 + 16);
    if (__builtin_expect(!!(v2 > *(float_u *)&g_1492d8488), 0)) {
        v3 = ((v1 * 3) & 0xffffffffffffff00) | 1;
    } else {
        v4 = a1->f0x4_32;
        v5 = (void *)a1 + 8;
        v6 = v4 - 1;
        v7 = ((uint64_t)((int64_t)v6 * -2004318071) >> 32) + v4 - 1;
        v8 = v6 - (((int32_t)v7 >> 5) + (v7 >> 31)) * 60;
        if (v8 < 0) {
            v9 = v8 + 60;
        } else {
            v9 = v8;
        }
        v10 = v9;
        v3 = ((v10 * 3) & 0xffffffffffffff00) | (uint8_t)(v2 - *(float_u *)&g_1492d8490 > *(float_u *)(v5 + v10 * 24 + 8));
    }
    return v3;
}

int8_t sub_143c5fe10(struct s_143c5fe10_0 *a1)
{
    void *v1, *v2, *v4;
    float v3, v5, v6, v7, v11;
    uint128_t v8, v9, v10;
    bool v12;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + (int64_t)(int32_t)a1->f0x34_32 * 24;
    v3 = *(float_u *)(v2 + 8);
    v4 = v1 + (int64_t)(int32_t)a1->f0x38_32 * 24;
    v5 = *(float_u *)(v4 + 8);
    v6 = *(float_u *)(v2 + 12);
    v7 = *(float_u *)(v4 + 12);
    v8 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v5), 0, 4, 2, 3);
    v9 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v7), 0, 4, 2, 3);
    v10 = v_fsqrt32x4(v_fmuladd32x4(v9, v9, v_fmul32x4(v8, v8)));
    v11 = f32_fma(v5, v3, v7 * v6) / (as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    v12 = v11 > as_f32((uint32_t)as_u128(cosf(*(uint32_u *)&g_1492d84d8)));
    return v12;
}

int8_t sub_143c5fea0(struct s_143c5fea0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v14;
    float v5, v6, v11, v12, v13;
    bool v15;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + (int64_t)(int32_t)a1->f0x3c_32 * 24 + 8);
    v3 = v_fsub32x4(v2, (uint128_t)*(uint64_u *)(v1 + (int64_t)(int32_t)a1->f0x34_32 * 24 + 8));
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = (uint128_t)as_u32(v6 * -0.5f * f32_fma(v6, v5 * v6, -3.0f));
    v8 = v_fsub32x4((uint128_t)*(uint64_u *)(v1 + (int64_t)(int32_t)a1->f0x38_32 * 24 + 8), v2);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = f32_fma(v11, as_f32((uint32_t)v10) * v11, -3.0f);
    v13 = v11 * -0.5f;
    v14 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(-v13, v12, -0.0f)), insert128(v10, as_u32(v13 * v12), 0, 32), 0, 4, 2, 3), v8));
    v15 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= as_f32((uint32_t)as_u128(cosf(*(uint32_u *)&g_1492d84a0)));
    return v15;
}

void sub_143c5ff70(struct s_143c5ff70_0 *a1)
{
    struct s_143c5ff70_32 *v1;
    uint32_t v2, v4, v7, v16, v18;
    uint32_t v3, v5, v10, v15, v17;
    uint64_t v6, v8, v11;
    void *v9, *v12;
    float v13;
    uint128_t v14;

    v1 = (struct s_143c5ff70_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = v2 - 1;
    v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
    v5 = v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
    if (v5 < 0) {
        v6 = (uint32_t)(v5 + 60);
    } else {
        v6 = (uint32_t)v5;
    }
    v7 = a1->f0x38_32;
    if ((uint32_t)v6 == v7) {
        return;
    }
    v8 = (uint64_t)v1 + (int64_t)(int32_t)a1->f0x3c_32 * 24 + 8;
    v9 = (void *)v1 + 8;
    v10 = v7;
    for (;;) {
        v11 = (uint32_t)v6;
        v12 = v9 + v11 * 24;
        v13 = *(float_u *)(v12 + 8);
        if (1e-6f > v13) break;
        v14 = v_fmul32x4((uint128_t)*(uint64_u *)v8, (uint128_t)*(uint64_u *)v12);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return;
        }
        if (*(float_u *)(v9 + (int64_t)v10 * 24 + 8) > v13) {
            a1->f0x38_32 = v6;
            v10 = v11;
        }
        v15 = (uint32_t)v6 - 1;
        v16 = ((uint64_t)((int64_t)v15 * -2004318071) >> 32) + v6 - 1;
        v17 = v15 - (((int32_t)v16 >> 5) + (v16 >> 31)) * 60;
        if (v17 < 0) {
            v18 = 59;
        } else {
            v18 = v17;
        }
        if (v18 == v7) {
            return;
        }
        v6 = v18;
    }
    a1->f0x38_32 = v6;
    return;
}

uint64_t sub_143c60070(struct s_143c60070_0 *a1)
{
    struct s_143c60070_32 *v1;
    uint64_t v2, v15;
    int32_t v3, v6, v11, v13, v14;
    void *v4, *v16;
    uint128_t v5, v7, v8, v12, v17;
    float v9, v10;

    v1 = (struct s_143c60070_32 *)a1->f0x0_64;
    v2 = (int32_t)a1->f0x38_32;
    v3 = *(uint32_u *)&g_1492d84d0;
    v4 = (void *)v1 + 8;
    v5 = *(uint64_u *)((void *)v1 + (int64_t)(int32_t)a1->f0x34_32 * 24 + 8);
    v6 = *(uint32_u *)((void *)v1 + v2 * 24 + 28);
    v7 = v_fsub32x4((uint128_t)*(uint64_u *)((void *)v1 + (int64_t)(int32_t)a1->f0x3c_32 * 24 + 8), v5);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = *(uint32_u *)&g_1492d84cc;
    v12 = (uint128_t)as_u32(v10 * -0.5f * f32_fma(v10, v9 * v10, -3.0f));
    for (;;) {
        v13 = (uint32_t)v2 + 1;
        v14 = v13 % 60;
        v15 = ((uint64_t)(v13 / 60 * 60) & 0xffffffffffffff00) | 1;
        v16 = v4 + (uint64_t)v14 * 24;
        if (*(uint32_u *)(v16 + 20) - v6 >= v3 || v14 == v1->f0x4_32) break;
        v17 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)v16, v5), v_fmul32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
        if (as_f32(v11 ^ 0x80000000) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            v15 = 0;
            break;
        }
        v2 = v14;
    }
    return v15;
}
