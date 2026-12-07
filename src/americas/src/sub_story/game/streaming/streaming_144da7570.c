#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144060740.h"
#include "americas/src/sub_story/game/streaming/streaming_144060780.h"
#include "americas/src/sub_story/game/streaming/streaming_1440607b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440607d0.h"
#include "americas/src/sub_story/game/network/network_1440607f0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/audio/audio_144eed230.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144da7570(struct s_144da7570_0 *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 == (uint64_t)sub_144da75c0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144da75c0)(a1, a2, a3, 192);
    }
    if (v1 == (uint64_t)sub_144da79f0) {
        return ((int32_t (*)(FD_ANYARGS))sub_144da79f0)(a1, a2, a3, sub_144da79f0);
    }
    if (v1 == (uint64_t)class_14659fa50__vf3) {
        return ((uint64_t (*)(FD_ANYARGS))class_14659fa50__vf3)((struct class_14659fa50 *)a1, a2, a3, class_14659fa50__vf3);
    }
    return ((fn_t)v1)(a1, a2, a3, class_14659fa50__vf3);
}

uint64_t class_14659fa50__vf3(struct class_14659fa50 *self, void *a2, struct s_144da7930_2 *a3)
{
    return sub_144da7930(self, a2, a3);
}

uint64_t sub_144da75c0(void *a1, void *a2, struct s_144da75c0_2 *a3)
{
    struct s_144da75c0_32 *v1;
    uint8_t v2, v4, v5, v7, v9, v10, v11, v13, v20, v23, v26, v31, v32, v33;
    double v3, v17, v24, v27, v29;
    int32_t v6, v8;
    float v12;
    uint128_t v14, v15, v16, v18, v19, v21, v28;
    int64_t v22, v25, v30;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144da75c0_32 *)a3->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 33) {
        __trap("bp");
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1->f0x24_f64;
        v4 = *(uint8_t *)(a1 + 40);
        v5 = as_f32((uint32_t)(insert128((uint128_t)as_u64(v3), as_u32((float)v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f;
        v1 = (struct s_144da75c0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v5);
        if (__builtin_expect(!!(v4 == 0), 1)) {
            *(uint8_t *)a2 = v5;
            return (uint64_t)v1;
        }
        if (v4 == 1 && *(uint8_t *)a2 != v5) goto L_b54;
        return (uint64_t)v1;
    case 1: case 2:
        v6 = f64_to_i32_trunc(v1->f0x24_f64);
        v7 = *(uint8_t *)(a1 + 40);
        if (v7 == 0) {
            *(uint8_t *)a2 = v6;
            return (uint32_t)v6;
        }
        if (v7 != 1 || *(uint8_t *)a2 == (uint8_t)v6) {
            return (uint32_t)v6;
        }
        v1 = (struct s_144da75c0_32 *)(uint64_t)(uint32_t)v6;
        goto L_b54;
    case 3: case 4:
        v1 = (struct s_144da75c0_32 *)(uint64_t)f64_to_i32_trunc(v1->f0x24_f64);
        goto L_b8;
    case 5:
        v8 = f64_to_i32_trunc(v1->f0x24_f64);
        v9 = *(uint8_t *)(a1 + 40);
        if (v9 == 0) {
            *(uint32_u *)a2 = v8;
            return (uint32_t)v8;
        }
        if (__builtin_expect(!!(v9 != 1 || *(uint32_u *)a2 == (uint32_t)v8), 1)) {
            return (uint32_t)v8;
        }
        v1 = (struct s_144da75c0_32 *)(uint64_t)(uint32_t)v8;
        goto L_b54;
    case 6:
        v1 = (struct s_144da75c0_32 *)f64_to_i64_trunc(v1->f0x24_f64);
        v10 = *(uint8_t *)(a1 + 40);
        if (v10 == 0) {
            *(uint32_u *)a2 = (uint32_t)(uint64_t)v1;
            return (uint64_t)v1;
        }
        if (v10 != 1 || *(uint32_u *)a2 == (uint32_t)(uint64_t)v1) {
            return (uint64_t)v1;
        }
        goto L_b54;
    case 7:
        v11 = *(uint8_t *)(a1 + 40);
        v12 = (float)v1->f0x24_f64;
        if (v11 == 0) {
            *(float_u *)a2 = v12;
            return v11;
        }
        if (v11 != 1) {
            return v11;
        }
        v1 = (struct s_144da75c0_32 *)sub_144060780(*(uint32_u *)a2, v12);
        goto L_b42;
    case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27:
        __trap("bp");
    case 25:
        v13 = *(uint8_t *)(a1 + 40);
        v14 = (uint128_t)as_u32((float)v1->f0x24_f64);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        if (__builtin_expect(!!(v13 == 0), 1)) {
            *(uint128_t *)a2 = v15;
            return v13;
        }
        if (__builtin_expect(!!(v13 != 1), 1)) {
            return v13;
        }
        v16 = *(uint128_t *)a2;
        local_48 = v15;
        local_38 = v16;
        v1 = (struct s_144da75c0_32 *)sub_144060740(&local_38, &local_48);
        goto L_b42;
    case 26:
        v17 = v1->f0x24_f64;
        v18 = insert128((uint128_t)as_u64(v17), as_u32((float)v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (__builtin_expect(!!(as_f32((uint32_t)v18) > 0.001f), 0)) {
            v19 = v_eq32x4(v18, v18);
        } else {
            v19 = 0;
        }
        v20 = *(uint8_t *)(a1 + 40);
        if (v20 == 1) {
            v21 = *(uint128_t *)a2;
            local_28 = v19;
            local_18 = v21;
            v1 = (struct s_144da75c0_32 *)sub_1440607b0(&local_18, &local_28);
            goto L_b42;
        }
        if (__builtin_expect(!!(v20 != 0), 0)) {
            return v20;
        }
        *(uint128_t *)a2 = v19;
        return v20;
    case 28:
        v22 = f64_to_i64_trunc(v1->f0x24_f64);
        v23 = *(uint8_t *)(a1 + 40);
        if (v23 == 0) {
            *(uint64_u *)a2 = v22;
            return (uint64_t)a1;
        }
        if (v23 != 1 || *(uint64_u *)a2 == (uint64_t)v22) {
            return (uint64_t)a1;
        }
        *(uint8_t *)(a1 + 41) = 1;
        *(uint8_t *)(a1 + 37) = 1;
        return (uint64_t)a1;
    case 29:
        v24 = v1->f0x24_f64;
        v25 = f64_to_i64_trunc(v24);
        v1 = (struct s_144da75c0_32 *)((f64_to_i64_trunc(v24 - 9.223372036854776e18) & (v25 >> 63)) | v25);
        v26 = *(uint8_t *)(a1 + 40);
        if (__builtin_expect(!!(v26 == 1), 1)) {
            if (*(uint64_u *)a2 == (uint64_t)v1) {
                return (uint64_t)v1;
            }
            *(uint8_t *)(a1 + 41) = 1;
            *(uint8_t *)(a1 + 37) = 1;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (v26 == 0) {
            *(ptr_u *)a2 = v1;
            return (uint64_t)v1;
        }
        return (uint64_t)v1;
    case 30:
        v27 = v1->f0x24_f64;
        __unknown("unlifted vcvtps2ph",   insert128((uint128_t)as_u64(v27), as_u32((float)v27), 0, 32),   &v28);
        v1 = (struct s_144da75c0_32 *)(uint64_t)(uint32_t)v28;
        goto L_b8;
    case 31:
        v1 = (struct s_144da75c0_32 *)f64_to_i64_trunc(v1->f0x24_f64);
        break;
    case 32:
        v29 = v1->f0x24_f64;
        v30 = f64_to_i64_trunc(v29);
        v1 = (struct s_144da75c0_32 *)((f64_to_i64_trunc(v29 - 9.223372036854776e18) & (v30 >> 63)) | v30);
        break;
    case 33:
        v31 = *(uint8_t *)(a1 + 40);
        if (v31 == 0) {
            *(uint64_u *)a2 = v1->f0x24_64;
            return (uint64_t)v1;
        }
        if (v31 != 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_144da75c0_32 *)sub_1440607d0(*(uint64_u *)a2, v1->f0x24_64);
        goto L_b42;
    default:
        __unreachable();
    }
    v32 = *(uint8_t *)(a1 + 40);
    if (v32 == 0) {
        *(ptr_u *)a2 = v1;
        return (uint64_t)v1;
    }
    if (v32 != 1 || *(uint64_u *)a2 == (uint64_t)v1) {
        return (uint64_t)v1;
    }
    goto L_b54;
L_b8:
    v33 = *(uint8_t *)(a1 + 40);
    if (v33 == 0) {
        *(uint16_u *)a2 = (uint16_t)(uint64_t)v1;
        return (uint64_t)v1;
    }
    if (v33 != 1 || *(uint16_u *)a2 == (uint16_t)(uint64_t)v1) {
        return (uint64_t)v1;
    }
L_b54:
    *(uint8_t *)(a1 + 41) = 1;
    *(uint8_t *)(a1 + 37) = 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
L_b42:
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    *(uint8_t *)(a1 + 41) = 1;
    *(uint8_t *)(a1 + 37) = 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144da7930(struct class_14659fa50 *a1, void *a2, struct s_144da7930_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    bool v4;
    void *v6;
    uint8_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x430_32 << 3) + 40);
    v2 = *(uint64_u *)(a3->f0x0_64 + 32);
    v3 = *(uint64_u *)(a3->f0x8_64 + 16);
    v4 = v2 != (uint64_t)class_14659e6c0__vf4;
    if (__builtin_expect(!!(v4), 0)) {
        if (v4) {
            if (__builtin_expect(!!(v2 != (uint64_t)sub_144eed230), 0)) {
                v5 = ((fn_t)v2)(a3);
            } else {
                v5 = sub_144eed230((struct class_14659e730 *)a3);
            }
        } else {
            v5 = class_14659e6c0__vf4((struct class_14659e6c0 *)a3);
        }
    } else {
        v5 = class_14659e6c0__vf4((struct class_14659e6c0 *)a3);
    }
    v6 = (void *)(v1 + v3);
    if (__builtin_expect(!!(v5 != 4), 0)) {
        if (v5 != 16) {
            if (v5 != 1) {
                return memcpy(v6, a2, v5);
            }
            v7 = *(uint8_t *)a2;
            *(uint8_t *)v6 = v7;
            v5 = (v5 & 0xffffffffffffff00) | v7;
        } else {
            *(uint128_u *)v6 = *(uint128_u *)a2;
        }
    } else {
        v8 = *(uint32_u *)a2;
        *(uint32_u *)v6 = v8;
        v5 = v8;
    }
    return v5;
}

int32_t sub_144da79f0(struct s_144da79f0_0 *a1, void *a2, struct s_144da79f0_2 *a3)
{
    struct s_144da79f0_34 *v1;
    uint32_t v2, v3, v27, v47, v50;
    void *v4, *v8, *v11, *v15, *v17, *v29, *v31, *v34, *v42, *v45, *v49;
    int32_t v5, v7, v10, v12;
    struct s_144da79f0_35 *v6, *v9, *v20, *v25, *v30, *v33, *v41, *v44, *v48;
    uint64_t v13, v18, v19, v21, v22, v23, v24, v32, v35, v40, v43, v46;
    uint128_t v14, v26, v38, v39;
    uint8_t v16, v28, v37;
    uint16_t v36;
    uint8_t local_198;
    uint8_t local_188[64];
    uint128_t local_148;
    uint8_t local_138[256];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_144da79f0_34 *)a3->f0x8_64;
        v2 = v1->f0x22_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = v2;
        } else {
            sub_1455db994();
            v1 = (struct s_144da79f0_34 *)a3->f0x8_64;
            v3 = v1->f0x22_16;
        }
        v4 = (void *)a3 + 8;
    } else {
        v1 = (struct s_144da79f0_34 *)a3->f0x8_64;
        v3 = v1->f0x22_16;
        v4 = (void *)a3 + 8;
        v2 = v3;
    }
    if ((int32_t)a1->f0x28_32 >= 1) {
        v5 = 0;
        do {
            v6 = (struct s_144da79f0_35 *)a1->f0x30_64;
            if (v6->f0x24_32 != 0) {
                sub_140006590(v6, 32);
            } else {
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x28_32) {
                    sub_140006590(v6, 32);
                } else {
                    v8 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    *(uint8_t *)(v8 + v7) = 32;
                }
            }
            v9 = (struct s_144da79f0_35 *)a1->f0x30_64;
            if (v9->f0x24_32 == 0) {
                v10 = v9->f0x20_32;
                if (v10 < (int32_t)v9->f0x28_32) {
                    v11 = (void *)v9->f0x10_64;
                    v9->f0x20_32 = v10 + 1;
                    *(uint8_t *)(v11 + v10) = 32;
                    goto continue_b10;
                }
            }
            sub_140006590(v9, 32);
        continue_b10:
            v12 = v5 + 1;
            v5 = v12;
        } while (v5 < (int32_t)a1->f0x28_32);
        v1 = (struct s_144da79f0_34 *)a3->f0x8_64;
    }
    v13 = sub_144da7ee0(v1->f0x18_32, local_138);
    sub_144da7d30(a1->f0x30_64, "<%s value=\"", v13,   &v14);
    v15 = *(ptr_u *)v4;
    v16 = *(uint8_t *)(v15 + 28);
    if (v16 != 7) {
        if (__builtin_expect(!!(v16 > 39), 1)) {
            __trap("bp");
        }
        switch ((uint64_t)v16) {
        case 0:
            v17 = *(uint8_t *)a2 != 0 ? (void *)"true" : (void *)"false";
            sub_144da7d30(a1->f0x30_64, v17);
            goto L_144da7b07;
        case 1:
            v18 = (uint32_t)*(int8_t *)a2;
            sub_144da7d30(a1->f0x30_64, "%d", v18);
            goto L_144da7b07;
        case 2:
            v19 = *(uint8_t *)a2;
            v20 = (struct s_144da79f0_35 *)a1->f0x30_64;
            break;
        case 3:
            v21 = (uint32_t)*(int16_u *)a2;
            sub_144da7d30(a1->f0x30_64, "%d", v21);
            goto L_144da7b07;
        case 4:
            v19 = *(uint16_u *)a2;
            v20 = (struct s_144da79f0_35 *)a1->f0x30_64;
            break;
        case 5:
            v22 = *(uint32_u *)a2;
            sub_144da7d30(a1->f0x30_64, "%d", v22);
            goto L_144da7b07;
        case 6:
            v23 = ((int8_t (*)(FD_ANYARGS))sub_144ed9290)(*(uint8_t *)(v15 + 29), 88);
            v24 = *(uint32_u *)a2;
            v25 = (struct s_144da79f0_35 *)a1->f0x30_64;
            if (__builtin_expect(!!((uint32_t)v23 == 1), 0)) {
                sub_144da7d30(v25, "0x%08X", v24);
                goto L_144da7b07;
            }
            sub_144da7d30(v25, "%u", v24);
            goto L_144da7b07;
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27: case 35: case 36: case 37: case 38:
            __trap("bp");
        case 25:
            v26 = insert128(v14, as_u64((double)*(float_u *)a2), 0, 64);
            local_198 = 7;
            v27 = v3 & 2;
            v28 = v27 >> 1;
            goto L_b15;
        case 26:
            v29 = *(uint128_t *)a2 == 0 ? (void *)"false" : (void *)"true";
            sub_144da7d30(a1->f0x30_64, v29);
            goto L_144da7b07;
        case 28:
            v30 = (struct s_144da79f0_35 *)a1->f0x30_64;
            v31 = (void *)"%Id";
            v32 = *(uint64_u *)a2;
            sub_144da7d30(v30, v31, v32);
            goto L_144da7b07;
        case 29:
            v33 = (struct s_144da79f0_35 *)a1->f0x30_64;
            v34 = (void *)"0x%08IX";
            v35 = *(uint64_u *)a2;
            sub_144da7d30(v33, v34, v35);
            goto L_144da7b07;
        case 30:
            v36 = *(uint16_u *)a2;
            local_198 = 30;
            v37 = (v3 & 2) >> 1;
            __unknown("unlifted vcvtph2ps",   v36,   &v38);
            v39 = insert128(v38, as_u64((double)as_f32((uint32_t)v38)), 0, 64);
            sub_144da7fb0(local_188, v39, (uint8_t)v2 & 1, v37, local_198);
            v40 = (uint64_t)local_188;
            goto L_b16;
        case 31:
            v41 = (struct s_144da79f0_35 *)a1->f0x30_64;
            v42 = (void *)"%I64d";
            v43 = *(uint64_u *)a2;
            sub_144da7d30(v41, v42, v43);
            goto L_144da7b07;
        case 32:
            v44 = (struct s_144da79f0_35 *)a1->f0x30_64;
            v45 = (void *)"0x%I64x";
            v46 = *(uint64_u *)a2;
            sub_144da7d30(v44, v45, v46);
            goto L_144da7b07;
        case 33:
            v26 = *(uint64_u *)a2;
            local_198 = 33;
            v47 = v3 & 2;
            v28 = v47 >> 1;
            goto L_b15;
        case 34:
            goto L_144da7b07;
        case 39:
            local_148 = *(uint128_u *)a2;
            sub_144fcb220(&local_148, local_188, 64, 0);
            v40 = (uint64_t)local_188;
            v48 = (struct s_144da79f0_35 *)a1->f0x30_64;
            v49 = (void *)"%s";
            goto L_b17;
        default:
            __unreachable();
        }
        sub_144da7d30(v20, "%u", v19);
        goto L_144da7b07;
    }
    v26 = insert128(v14, as_u64((double)*(float_u *)a2), 0, 64);
    local_198 = 7;
    v50 = v3 & 2;
    v28 = v50 >> 1;
L_b15:
    sub_144da7fb0(local_188, v26, (uint8_t)v2 & 1, v28, local_198);
    v40 = (uint64_t)local_188;
L_b16:
    v48 = (struct s_144da79f0_35 *)a1->f0x30_64;
    v49 = (void *)"%s";
L_b17:
    sub_144da7d30(v48, v49, v40);
L_144da7b07:
    sub_144da7d30(a1->f0x30_64, &g_14678a1d3);
    sub_144da7ea0(a1);
    return sub_144da7d30(a1->f0x30_64, " />\r\n");
}

int32_t sub_144da7d30(struct s_144da7db0_0 *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return sub_144da7d60(a1, a2, shadow_2);
}

int32_t sub_144da7d60(struct s_144da7db0_0 *a1, void *a2, void *a3)
{
    uint8_t local_818[2056];

    sub_144e4cc60(local_818, 2048, a2, a3);
    return sub_144da7db0(a1, local_818, (uint32_t)strlen(local_818));
}

int32_t sub_144da7db0(struct s_144da7db0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v3, v4, v5, v6, v9, v10;
    void *v2;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a1->f0x24_32 != 0), 0)) {
        if ((int32_t)sub_140006410(a1) <= -1) {
            return 0xffffffff;
        }
    }
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 <= a3), 0)) {
        if ((int32_t)sub_140006410(a1) < 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x0_64;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 14))(v2, a1->f0x8_64, a2, (uint32_t)a3);
        if (v3 < 0) {
            return 0xffffffff;
        }
        a1->f0x18_64 = a1->f0x18_64 + (uint32_t)v3;
        return v3;
    }
    v4 = a1->f0x20_32;
    v5 = v1 - v4;
    if (__builtin_expect(!!(v5 <= a3), 0)) {
        memcpy(v4 + a1->f0x10_64, a2, (int64_t)v5);
        v6 = a1->f0x28_32;
        v7 = (int32_t)a1->f0x20_32;
        a1->f0x20_32 = v6;
        if ((int32_t)sub_140006410(a1) < 0) {
            return 0xffffffff;
        }
        v8 = v6 - v7;
        v9 = a3 - (uint32_t)v8;
        v10 = a1->f0x20_32;
        a2 = a2 + v8;
    } else {
        v9 = a3;
        v10 = v4;
    }
    memcpy(v10 + a1->f0x10_64, a2, (int64_t)v9);
    a1->f0x20_32 = a1->f0x20_32 + v9;
    return a3;
}

void sub_144da7ea0(struct s_144da7ea0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x58_8 != 0), 0)) {
        sub_144da7d30(a1->f0x30_64, " key=\"%s\"", (void *)a1 + 88);
        a1->f0x58_8 = 0;
    }
    return;
}

uint64_t sub_144da7ee0(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144da7f20(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_141a41050(v1, a2);
    }
    return sub_144da8040(30, a1);
}

void *sub_144da7f20(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6, v10;
    void *v7;

    v1 = *(uint32_u *)&g_1499a6ad8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_1499a6ae0;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(v5 != 0 && v5 != a1), 1)) {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a1)) != 0);
        v6 = v10;
    }
    if (v6 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v3 + (v4 << 4) + 8);
}

void sub_144da7fb0(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    double v4;
    float v5;

    v1 = a5;
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_1440607f0(a1, 64, a2); return;
    }
    if (v1 != 7) {
        if (__builtin_expect(!!(v1 == 33), 0)) {
            v2 = 64;
            v3 = (void *)"%#.17g";
            v4 = as_f64((uint64_t)a2);
            sub_144fcb2d0(a1, v2, v3, v4);
            return;
        }
    } else if (a3 != 0) {
        v5 = (float)as_f64((uint64_t)a2);
        v3 = (void *)"%#.9g";
        v2 = 64;
        v4 = (double)v5;
        sub_144fcb2d0(a1, v2, v3, v4);
        return;
    }
    v5 = (float)as_f64((uint64_t)a2);
    v3 = (void *)"%f";
    v2 = 64;
    v4 = (double)v5;
    sub_144fcb2d0(a1, v2, v3, v4);
    return;
}
