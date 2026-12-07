#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450508b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140196dc0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

uint64_t sub_1450508b0(struct s_1450508b0_0 *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v2;
    uint32_t v3, v8, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v35, v36, v39, v40, v41, v42;
    void *v4;
    uint64_t v5, v7, v28, v37;
    uint8_t v6, v19;
    int32_t v9, v10, v13, v15, v16, v17, v18, v34;
    float v11, v12, v14;
    uint16_t v20, v29, v38;
    uint8_t local_d8[71];
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a7;
    v4 = (void *)a6;
    v5 = a5;
    v6 = a1->f0x3c_8;
    v7 = sub_144dacd70();
    *(uint128_t *)local_d8 = v2;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint128_t *)&local_d8[32] = v1;
    *(float_u *)&local_d8[48] = a4;
    *(uint64_u *)&local_d8[56] = v5;
    *(uint32_u *)&local_d8[64] = 0;
    *(uint16_u *)&local_d8[68] = 256;
    *(uint8_t *)&local_d8[70] = 0;
    if (a1->f0xc0_8 == 1) {
        local_88 = *(uint128_t *)v4;
        v8 = a1->f0xb0_32;
        sub_140196dd0(local_d8, &local_88, v8);
    }
    if (a1->f0x10_8 == 1) {
        if (a1->f0x11_8 != 0) {
            *(uint16_u *)&local_d8[69] = 256;
        } else if ((uint8_t)sub_144dacd70() != 0) {
            *(uint16_u *)&local_d8[69] = 256;
        } else {
            v9 = a1->f0x44_32;
            v10 = a1->f0xb8_32;
            if ((int32_t)a1->f0xbc_32 > v9 - v10) {
                *(uint16_u *)&local_d8[69] = 256;
            } else {
                v11 = a1->f0x0_f32;
                v12 = a1->f0x4_f32;
                v13 = a1->f0x40_32;
                v14 = (float)v10;
                v15 = f32_to_i32_trunc(f32_round_floor(v12 * v14 / (1.0f - v12) + 0.5f));
                v16 = f32_to_i32_trunc(f32_round_floor(v11 * v14 / (1.0f - v11) + 0.5f));
                v17 = v16 > 1 ? v16 : 1;
                v18 = (v15 < 2 ? 1 : v15) + v10;
                if (v9 < (v18 >= v13 ? v13 : v18)) {
                    *(uint16_u *)&local_d8[69] = 256;
                } else if (v9 > v17 + v10) {
                    *(uint16_u *)&local_d8[69] = 256;
                }
            }
        }
    }
    v19 = ((uint8_t)v7 ^ 1) & v6;
    if (v19 == 1) {
        v20 = a1->f0x38_16;
        if (v20 != 0xffff) {
            sub_145050bc0(a1, local_d8, v20, a1->f0x44_32 - 1);
        }
    }
    a1->f0x38_16 = 0xffff;
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = a1->f0x3a_16;
    a1->f0x3a_16 = 0;
    v23 = v21 + v3;
    v25 = v23 + (v23 == 0);
    v24 = a1->f0x1c_32;
    if (v24 != 0) {
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v26 = 0;
            v27 = 0;
            do {
                v28 = a1->f0x20_64 + (uint64_t)v26 * 12;
                v29 = *(uint16_u *)(v28 + 8);
                if (a1->f0x44_32 <= v29) {
                    v30 = 0;
                } else {
                    sub_145050bc0(a1, local_d8, v29, *(uint16_u *)(v28 + 10));
                    v30 = v25;
                }
                *(uint32_u *)v28 = v30;
                v31 = v26 + 1;
                v32 = a1->f0x1c_32;
                v26 = v31 >= v32 ? 0 : v31;
                v33 = v27 + 1;
                v27 = v33;
            } while (v27 < v32);
        } else {
            v34 = 0;
            v35 = v24;
            v36 = 0;
            do {
                v37 = a1->f0x20_64 + (uint64_t)v22 * 12;
                v38 = *(uint16_u *)(v37 + 8);
                if (__builtin_expect(!!(a1->f0x44_32 > v38), 0)) {
                    v39 = *(uint32_u *)v37;
                    if (v39 != 0) {
                        if ((int32_t)(v25 - v39) < *(int32_u *)(v37 + 4)) goto L_b16;
                    }
                    sub_145050bc0(a1, local_d8, v38, *(uint16_u *)(v37 + 10));
                    *(uint32_u *)v37 = v25;
                    v35 = a1->f0x1c_32;
                    v34 = v34 + 1;
                } else {
                    *(uint32_u *)v37 = 0;
                }
            L_b16:
                v40 = v22 + 1;
                v41 = v40 >= v35 ? 0 : v40;
                if (v34 >= a1->f0x34_16) {
                    a1->f0x3a_16 = v41;
                    goto L_b23;
                }
                v42 = v36 + 1;
                v22 = v41;
                v36 = v42;
            } while (v36 < v35);
        }
    }
L_b23:
    if (__builtin_expect(!!(*(uint8_t *)&local_d8[70] == 1), 0)) {
        sub_140196e10(a1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140196dc0)(a1);
}

void sub_145050bc0(struct s_145050bc0_0 *a1, struct s_145050bc0_1 *a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v2, v3, v27, v29;
    float v4, v5;
    uint32_t v6, v7, v8, v10, v11;
    struct s_145050bc0_32 *v9;
    uint8_t v12, v28;
    uint64_t v13, v26;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_108[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x44_32;
    v2 = a4 + 1;
    v3 = v2 >= v1 ? v1 : v2;
    if (v3 <= a3) {
        return;
    }
    v4 = a2->f0x30_f32;
    v5 = v4 * v4;
    v6 = a3;
    do {
        v7 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)v6 << 2));
        v8 = v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b3;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
        v11 = ~v10 & v9->f0x30_32;
        if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v7 >> 22), 0)) {
            v12 = 0;
        } else {
            v12 = v11 == 0;
        }
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = v8 * v9->f0x8_32 + v9->f0x0_64;
        }
        local_c8 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(&local_c8, &local_f8);
        if (__builtin_expect(!!(a2->f0x44_8 == 1), 0)) {
            v14 = *(uint128_t *)((void *)a2 + 16);
            v15 = local_f8;
            v16 = *(uint128_t *)a2;
            local_b8 = v14;
            local_e8 = v15;
            local_d8 = v16;
            sub_145050e50(local_108, &local_d8, &local_b8, &local_e8);
            v17 = *(uint32_u *)local_108;
            v18 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v16)));
        } else {
            v15 = local_f8;
            v18 = v_fsub32x4(v15, *(uint128_u *)a2);
        }
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (a2->f0x30_f32 > 0.0f) {
            v22 = v_fsub32x4(v15, *(uint128_u *)((void *)a2 + 32));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v21 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)!(as_f32((uint32_t)v25) < as_f32((uint32_t)v21)), 0, 32), v21, v_select32x4(insert128(v25, (uint32_t)-(int32_t)!(as_f32((uint32_t)v25) <= v5), 0, 32), v21, v25));
        }
        *(uint8_t *)local_108 = 0;
        v26 = sub_145050e90(a1, v7, v21, local_108, a2->f0x45_8);
        v27 = (uint32_t)v26 + a2->f0x40_32;
        a2->f0x40_32 = v27;
        if (a2->f0x45_8 == 1) {
            if (a1->f0x10_8 == 0) {
                v28 = 0;
            } else {
                v28 = v27 > (int32_t)a1->f0xc_32;
            }
            if (v28 != 0) {
                a2->f0x45_16 = 256;
            }
        }
        v6 = v6 - *(uint8_t *)local_108;
    continue_b3:
        v29 = v6 + 1;
        v6 = v29;
    } while ((int32_t)v6 < v3);
    return;
}

void sub_145050e50(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    local_18 = v1;
    local_28 = *(uint128_t *)a3;
    sub_144e9cb50(a1, &local_18, &local_28);
    return;
}

int32_t sub_145050e90(struct s_145050e90_0 *a1, uint32_t a2, float a3, void *a4, uint8_t a5)
{
    uint64_t v1, v2, v4, v7, v18, v19, v21, v22;
    int16_t v3, v20;
    float v5, v6, v11, v15;
    int32_t v8, v13, v14, v16;
    void *v9, *v10;
    int64_t v12;
    uint8_t v17;
    uint8_t local_82[10];

    *(uint8_t *)a4 = 0;
    v1 = (uint64_t)((a2 >> 17) & 0x1f) * 24;
    v2 = (uint64_t)(a2 & 0x1ffff) << 1;
    v3 = *(uint16_u *)(*(uint64_u *)(a1->f0xa8_64 + v1 + 8) + v2);
    v4 = (uint64_t)v3 << 2;
    v5 = *(float_u *)(a1->f0x78_64 + v4);
    v6 = v5 * a3;
    if (__builtin_expect(!!(a5 == 0), 1)) {
        v7 = (uint32_t)v3 << 2;
        *(float_u *)(a1->f0x68_64 + v7) = a3;
        *(float_u *)(a1->f0x58_64 + v7) = v6;
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x58_64;
        v10 = v9 + v4;
        if (__builtin_expect(!!(*(float_u *)v10 > v6), 0)) {
            if (v3 != 0) {
                v11 = *(float_u *)(v9 + ((uint64_t)(uint32_t)((uint64_t)v3 - 1) << 2));
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v6), (uint128_t)as_u32(v6), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= v6 * a1->f0xb4_f32), (uint128_t)as_u32(v6), (uint128_t)as_u32(v11))));
            }
            *(uint16_u *)local_82 = 0;
            v12 = v3;
            while (v12 >= 1) {
                if (*(uint32_u *)(v9 + (v12 << 2) - 4) <= as_u32(v6)) {
                    *(uint16_u *)local_82 = v12;
                    goto L_b13;
                }
                v12 = v12 - 1;
            }
            v12 = 0;
        } else {
            v13 = a1->f0x54_32;
            if (v13 - 1 <= v3) {
                v8 = 0;
                v14 = v3;
                goto L_b5;
            }
            v15 = *(float_u *)(v10 + 4);
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v15), (uint128_t)as_u32(v6), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= v15 * a1->f0xb4_f32), (uint128_t)as_u32(v6), (uint128_t)as_u32(v15))));
            if (v15 >= v6) {
                v8 = 0;
                v14 = v3;
                goto L_b5;
            }
            v12 = (uint64_t)v3 + 1;
            *(uint16_u *)local_82 = v13;
            if (v13 > (uint16_t)v12) {
                do {
                    if (*(uint32_u *)(v9 + ((uint64_t)(uint16_t)v12 << 2)) >= as_u32(v6)) {
                        *(uint16_u *)local_82 = v12;
                        goto L_b13;
                    }
                    v16 = (uint32_t)v12 + 1;
                    v12 = v16;
                } while (v13 > (uint16_t)v16);
            }
            v12 = v13;
        }
    L_b13:
        if ((uint16_t)v12 == v3) {
            v8 = 0;
            v14 = v3;
        } else {
            *(ptr_u *)&local_82[2] = a4;
            v17 = *(uint8_t *)(a1->f0x98_64 + v3);
            v18 = *(uint64_u *)(a1->f0x88_64 + ((uint64_t)v3 << 3));
            v19 = a1->f0x48_64 + v4;
            *(uint32_u *)v19 = *(uint32_u *)v19 | 0x1ffff;
            sub_145051130(a1, local_82, v12, v3);
            v20 = *(uint16_u *)local_82;
            v21 = (uint64_t)v20 << 2;
            *(uint32_u *)(a1->f0x48_64 + v21) = a2;
            *(float_u *)(a1->f0x78_64 + v21) = v5;
            *(uint64_u *)(a1->f0x88_64 + ((uint64_t)v20 << 3)) = v18;
            *(uint8_t *)(a1->f0x98_64 + v20) = v17;
            *(uint16_u *)(*(uint64_u *)(a1->f0xa8_64 + v1 + 8) + v2) = v20;
            if (v20 > v3) {
                if ((~*(uint32_u *)(a1->f0x48_64 + v4) & 0x1ffff) == 0) {
                    v14 = v20;
                    v8 = 1;
                } else {
                    *(uint8_t *)*(uint64_u *)&local_82[2] = 1;
                    v14 = v20;
                    v8 = 1;
                }
            } else {
                v14 = v20;
                v8 = 1;
            }
        }
    L_b5:
        v22 = v14 << 2;
        *(float_u *)(a1->f0x68_64 + v22) = a3;
        *(float_u *)(a1->f0x58_64 + v22) = v6;
    }
    return v8;
}

void sub_145051130(struct s_145051130_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r10;
    uint64_t v1, v2, v20, v29, v32;
    uint32_t v3, v5, v6, v8, v12, v17;
    void *v4, *v10, *v18, *v21, *v30, *v33;
    uint32_t v7, v9, v11, v14, v15, v16, v19, v22, v23, v24, v25, v26, v27, v28, v31;
    uint8_t v13;

    v1 = (uint16_t)a3;
    *(uint16_u *)a2 = a3;
    if (__builtin_expect(!!((uint16_t)a4 == 0xffff), 0)) {
        a4 = 0;
        v2 = (uint64_t)a2;
    } else if ((uint16_t)a4 < (uint16_t)a3) {
        v2 = (uint64_t)a2;
    } else {
        v3 = (uint32_t)(v1 << 1) - (uint16_t)a4;
        a4 = (uint32_t)(~(v3 >> 31) & v3);
        v2 = (uint32_t)v3;
    }
    if ((uint16_t)a4 < (uint16_t)a3) {
        v4 = (void *)a1->f0x48_64;
        v5 = v1;
        do {
            v6 = v5 - 1;
            v7 = ~*(uint32_u *)(v4 + ((uint64_t)(uint32_t)v6 << 2));
            if ((v7 & 0x1ffff) != 0) goto continue_145051192;
            v8 = a1->f0x54_32;
            if (__builtin_expect(!!(v5 == 65536), 0)) {
                v2 = (uint32_t)v6;
                r10 = v7;
                v9 = v8;
                v10 = (void *)a1 + 84;
                goto L_b8;
            }
            v11 = (uint16_t)v6;
            v12 = (uint32_t)(v1 << 1) - v11;
            r10 = v7;
            v9 = v8 >= v12 ? v12 : v8;
            v13 = 1;
            v14 = ~v11;
            v15 = v6;
            v10 = (void *)a1 + 84;
            goto L_b11;
        continue_145051192:
            v5 = v6;
        } while (v5 > (uint16_t)a4);
        v2 = (uint32_t)v6;
        r10 = v7;
    }
    v9 = a1->f0x54_32;
    v10 = (void *)a1 + 84;
L_b8:
    v13 = 0;
    v14 = 0xffff0000;
    v15 = (v2 & 0xffffffffffff0000) | 0xffff;
L_b11:
    v16 = (r10 & 0xffffffffffff0000) | 0xffff;
    v17 = (uint16_t)a3;
    if ((int32_t)v9 > v17) {
        v18 = (void *)a1->f0x48_64;
        do {
            if ((~*(uint32_u *)(v18 + (v1 << 2)) & 0x1ffff) != 0) goto continue_1450511fe;
            if (__builtin_expect(!!(((v13 ^ 1) | ((uint16_t)v1 == 0xffff)) != 0), 0)) {
                v16 = v1;
                break;
            }
            if (__builtin_expect(!!((int32_t)(v14 + v17) > (int32_t)((uint16_t)v1 - (uint32_t)v17)), 0)) {
                sub_145051610(a1, (uint16_t)a3, (uint16_t)v1); return;
            }
            break;
        continue_1450511fe:
            v1 = v1 + 1;
        } while (v9 != v1);
    }
    if (__builtin_expect(!!((uint16_t)v15 != 0xffff), 1)) {
        sub_1450514a0(a1, (uint16_t)(v15 + 1), (uint16_t)a3);
        *(uint16_u *)a2 = (uint16_t)a3 - 1;
        return;
    }
    if (__builtin_expect(!!((uint16_t)v16 != 0xffff), 1)) {
        v1 = v16;
        sub_145051610(a1, (uint16_t)a3, (uint16_t)v1); return;
    }
    v19 = a1->f0x44_32;
    if (v19 == a1->f0x40_32) {
        sub_14571fe80((void *)a1 + 64, (v19 > 1 ? v19 >> 1 : 1) + v19);
        v20 = a1->f0x44_32;
        a3 = (uint32_t)a3;
    } else {
        v20 = v19;
    }
    v21 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v20 + 1;
    if (v21 != NULL) {
        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = 0x1ffff;
    }
    v22 = *(uint32_u *)v10;
    if (v22 == a1->f0x50_32) {
        sub_1454b5fa0((void *)a1 + 80, (v22 > 1 ? v22 >> 1 : 1) + v22);
        v23 = *(uint32_u *)v10;
        a3 = (uint32_t)a3;
    } else {
        v23 = v22;
    }
    a1->f0x54_32 = v23 + 1;
    v24 = a1->f0x64_32;
    if (v24 == a1->f0x60_32) {
        sub_1454b5fa0((void *)a1 + 96, (v24 > 1 ? v24 >> 1 : 1) + v24);
        v25 = a1->f0x64_32;
        a3 = (uint32_t)a3;
    } else {
        v25 = v24;
    }
    a1->f0x64_32 = v25 + 1;
    v26 = a1->f0x74_32;
    if (v26 == a1->f0x70_32) {
        sub_1454b5fa0((void *)a1 + 112, (v26 > 1 ? v26 >> 1 : 1) + v26);
        v27 = a1->f0x74_32;
        a3 = (uint32_t)a3;
    } else {
        v27 = v26;
    }
    a1->f0x74_32 = v27 + 1;
    v28 = a1->f0x84_32;
    if (v28 == a1->f0x80_32) {
        sub_145791040((void *)a1 + 128, (v28 > 1 ? v28 >> 1 : 1) + v28);
        v29 = a1->f0x84_32;
        a3 = (uint32_t)a3;
    } else {
        v29 = v28;
    }
    v30 = (void *)a1->f0x88_64;
    a1->f0x84_32 = v29 + 1;
    *(uint64_u *)(v30 + ((uint64_t)(uint32_t)v29 << 3)) = 0;
    v31 = a1->f0x94_32;
    if (v31 == a1->f0x90_32) {
        sub_145ba7050((void *)a1 + 144, (v31 > 1 ? v31 >> 1 : 1) + v31);
        v32 = a1->f0x94_32;
        a3 = (uint32_t)a3;
    } else {
        v32 = v31;
    }
    v33 = (void *)a1->f0x98_64;
    a1->f0x94_32 = v32 + 1;
    if (v33 != NULL) {
        *(uint8_t *)(v33 + (uint32_t)v32) = 0;
    }
    v1 = a1->f0x44_32 - 1;
    sub_145051610(a1, (uint16_t)a3, (uint16_t)v1); return;
}

void sub_1450514a0(struct s_1450514a0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3;

    sub_145051560(a1->f0x48_64, (uint16_t)a2, a3);
    sub_145051560(a1->f0x58_64, (uint16_t)a2, a3);
    sub_145051560(a1->f0x68_64, (uint16_t)a2, a3);
    sub_145051560(a1->f0x78_64, (uint16_t)a2, a3);
    sub_145051580(a1->f0x98_64, (uint16_t)a2, a3);
    sub_1450515a0(a1->f0x88_64, (uint16_t)a2, a3);
    v1 = (uint64_t)a3 - 1;
    v2 = a1->f0x48_64 + ((uint64_t)v1 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x1ffff;
    sub_1450515c0(a1->f0x48_64, a1->f0xa8_64, (uint16_t)((uint32_t)a2 - 1), (uint16_t)v1);
    v3 = a1->f0x38_16;
    if (((v3 >= a3) | (v3 < (uint16_t)a2)) == 0) {
        a1->f0x38_16 = (uint32_t)v3 - 1;
    }
    return;
}

void sub_145051560(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + (v1 << 2);
    memmove(v2 - 4, v2, (a3 - v1) << 2); return;
}

void sub_145051580(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + v1;
    memmove(v2 - 1, v2, a3 - v1); return;
}

void sub_1450515a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = a1 + (v1 << 3);
    memmove(v2 - 8, v2, (a3 - v1) << 3); return;
}

void sub_1450515c0(void *a1, void *a2, uint16_t a3, uint16_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < a4) {
        v1 = a3;
        do {
            v2 = *(uint32_u *)(a1 + (v1 << 2));
            *(uint16_u *)(*(uint64_u *)(a2 + (uint64_t)((v2 >> 17) & 0x1f) * 24 + 8) + ((uint64_t)(v2 & 0x1ffff) << 1)) = v1;
            v1 = v1 + 1;
        } while (a4 != v1);
    }
    return;
}

void sub_145051610(struct s_145051610_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;

    sub_1450516d0(a1->f0x48_64, (uint16_t)a2, (uint16_t)a3);
    sub_1450516d0(a1->f0x58_64, (uint16_t)a2, (uint16_t)a3);
    sub_1450516d0(a1->f0x68_64, (uint16_t)a2, (uint16_t)a3);
    sub_1450516d0(a1->f0x78_64, (uint16_t)a2, (uint16_t)a3);
    sub_145051700(a1->f0x98_64, (uint16_t)a2, (uint16_t)a3);
    sub_145051730(a1->f0x88_64, (uint16_t)a2, (uint16_t)a3);
    v1 = a1->f0x48_64 + ((uint64_t)(uint16_t)a2 << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x1ffff;
    sub_1450515c0(a1->f0x48_64, a1->f0xa8_64, (uint16_t)((uint32_t)a2 + 1), (uint16_t)((uint32_t)a3 + 1));
    v2 = a1->f0x38_16;
    if (__builtin_expect(!!(((v2 >= (uint16_t)a3) | (v2 < (uint16_t)a2)) == 0), 0)) {
        a1->f0x38_16 = (uint32_t)v2 + 1;
    }
    return;
}

void sub_1450516d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)a3 << 2;
    v2 = (uint64_t)a2 << 2;
    v3 = v1 - v2;
    memmove(a1 + v1 - v3 + 4, a1 + v2, v3); return;
}

void sub_145051700(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = a3;
    memmove(a1 + v2 + (v1 - v2) + 1, a1 + v1, v2 - v1); return;
}

void sub_145051730(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)a3 << 3;
    v2 = (uint64_t)a2 << 3;
    v3 = v1 - v2;
    memmove(a1 + v1 - v3 + 8, a1 + v2, v3); return;
}
