#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409c9fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb99d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f7d30::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v12, v17, v22, v30, v34, v38;
    void *v4, *v54, *v55, *v56;
    int32_t v5, v6, v11, v16, v21, v24, v25, v26, v35, v37, v39, v43, v48, v50, v53;
    struct s_1409c9fc0_32 *v7;
    int16_t v9, v10, v14, v15, v36;
    int32_t v13, v18, v23, v27, v28, v29;
    uint8_t v19, v20;
    int64_t v31, v32, v33;
    uint128_t v40, v41, v44, v45, v46;
    float v42, v47, v49, v51, v52;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = sub_1409ca690(this->f0x7e_8);
    this->f0x108_64 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v1 = 6;
    } else {
        this->f0x224_16 = (v2 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        this->vt->vf23(this, a4);
        v3 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v4 = (void *)(v3 + 56);
        v5 = (uint32_t)sub_144e66270(*(uint32_u *)v4);
        if (v5 != 0 && v5 != 0xe38fcf16) {
            v6 = *(uint32_u *)v4;
            v7 = (struct s_1409c9fc0_32 *)sub_14528e070((uint8_t)v6, ((struct class_1465f9120 *)(this)), a3, a4, a5);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v1 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v6) != 0 ? (uint32_t)1 : 15;
                return v1;
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v7);
            if (__builtin_expect(!!((v7->f0xf9_8 & 1) != 0), 0)) {
                if (v7->f0x9e_16 == 0 && v7->f0x8c_16 == 0 && v7->f0x84_32 == 0) {
                    sub_144dde560(v7);
                }
            }
        }
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = *(uint16_u *)(v3 + 2);
        v10 = *(uint16_u *)v3;
        v11 = v10 < v9 ? (uint32_t)v10 : (uint32_t)v9;
        v12 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v13 = v10 - v11 + (uint32_t)(((uint32_t)v12 & 0x7fffffff) % (((uint64_t)v11 << 1) + 1));
        this->f0x220_16 = v13 > 65535 ? 65536 : v13;
        v14 = *(uint16_u *)(v3 + 6);
        v15 = *(uint16_u *)(v3 + 4);
        v16 = v15 < v14 ? (uint32_t)v15 : (uint32_t)v14;
        v17 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        v18 = v15 - v16 + (uint32_t)(((uint32_t)v17 & 0x7fffffff) % (((uint64_t)v16 << 1) + 1));
        this->f0x222_16 = v18 > 65535 ? 65536 : v18;
        v19 = *(uint8_t *)(v3 + 9);
        v20 = *(uint8_t *)(v3 + 8);
        v21 = v20 < v19 ? (uint32_t)v20 : (uint32_t)v19;
        v22 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v22;
        v23 = v20 - v21 + (uint32_t)(((uint32_t)v22 & 0x7fffffff) % (((uint64_t)v21 << 1) + 1));
        this->f0x226_8 = v23 < 100 ? v23 : 100;
        v24 = *(uint32_u *)(v3 + 10);
        this->f0x218_32 = v24;
        if (__builtin_expect(!!((int32_t)v24 > 0), 0)) {
            v25 = *(uint16_u *)(v3 + 14);
            v26 = v24 < v25 ? v24 : v25;
            v22 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v22;
            this->f0x218_32 = v24 - v26 + ((uint32_t)v22 & 0x7fffffff) % (uint32_t)(((uint64_t)v26 << 1) + 1);
        }
        v27 = *(uint32_u *)(v3 + 16);
        this->f0x21c_32 = v27;
        if (v27 >= 1) {
            v28 = *(uint32_u *)(v3 + 20);
            v29 = v27 < v28 ? v27 : v28;
            v30 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v30;
            v31 = (uint32_t)v30 & 0x7fffffff;
            v32 = (int32_t)(((uint64_t)(uint32_t)v29 << 1) + 1);
            v33 = v31 / v32;
            if ((int32_t)v33 != v33) __trap("de");
            this->f0x21c_32 = v27 - v29 + (uint32_t)(v31 % v32);
        }
        this->f0x1e0_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 36), 0, 0);
        this->f0x1e8_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 40), 0, 0);
        this->f0x1f0_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 48), 0, 0);
        this->f0x1f8_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 44), 0, 0);
        this->f0x200_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 52), 0, 0);
        v34 = this->f0x38_64;
        v35 = ((uint32_t)((v34 & 0x30000000000) == 0x10000000000) << 13) | ((uint32_t)this->f0x22a_16 & 0xffffd7ff) | ((uint32_t)((uint8_t)(((uint8_t)(v34 >> 38) & 3) - 1) < 2) << 11);
        this->f0x22a_16 = v35;
        this->f0x229_8 = *(uint8_t *)(v3 + 68);
        v36 = ((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 60);
        this->f0x22a_16 = v36;
        v37 = *(uint32_u *)(v3 + 64);
        if (__builtin_expect(!!(v37 != 0), 0)) {
            v38 = this->vt->vf9(this, v37, 1, 0);
            this->f0x208_64 = v38;
            if (v38 == 0) {
                return 2;
            }
            v36 = this->f0x22a_16;
        }
        if (__builtin_expect(!!((uint8_t)v36 != 0), 1)) {
            v39 = (uint32_t)(uint8_t)v36 - 1;
            if (v39 <= 19) {
                switch ((uint64_t)v39) {
                case 0:
                    this->f0x210_32 = (uint32_t)as_u128(exp2f(0.083333336f * *(float_u *)(v3 + 69)));
                    v40 = exp2f(0.083333336f * *(float_u *)(v3 + 73));
                    this->f0x214_32 = v40;
                    goto L_b13;
                case 1:
                    v41 = 0x43b40000;
                    v42 = *(float_u *)(v3 + 69);
                    goto L_b23;
                case 2: case 5:
                    v41 = 0x469c4000;
                    v42 = *(float_u *)(v3 + 69);
                    goto L_b23;
                case 3: case 6:
                    v41 = 0x46bab800;
                    v42 = *(float_u *)(v3 + 69);
                    goto L_b23;
                case 4:
                    this->f0x210_32 = *(uint32_u *)(v3 + 69);
                    v43 = *(uint32_u *)(v3 + 73);
                    this->f0x214_32 = v43;
                    goto L_b13;
                case 7: case 8: case 11: case 14:
                    v44 = 0x41200000;
                    v45 = *(uint32_u *)(v3 + 69);
                    v46 = 0x3d8f5c29;
                    break;
                case 9: case 12: case 15: case 17:
                    v41 = 0x46bb8000;
                    v42 = *(float_u *)(v3 + 69);
                    goto L_b23;
                case 10: case 13: case 16: case 18:
                    v44 = 0x469c4000;
                    v45 = *(uint32_u *)(v3 + 69);
                    v46 = 0x3f800000;
                    break;
                case 19:
                    v44 = 0x42b40000;
                    v45 = *(uint32_u *)(v3 + 69);
                    v46 = 0xc2b40000;
                    break;
                default:
                    __unreachable();
                }
                this->f0x210_32 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < as_f32((uint32_t)v46)), 0, 32), v46, insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), as_f32((uint32_t)v45))), 0, 32));
                v47 = *(float_u *)(v3 + 73);
                v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < as_f32((uint32_t)v46)), v46, insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v47)), 0, 32));
                this->f0x214_32 = v48;
                goto L_b13;
            L_b23:
                this->f0x210_32 = (uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v41), v42));
                v49 = *(float_u *)(v3 + 73);
                v50 = ~(uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f) & insert128(v41, as_u32(f32_min_x86(as_f32((uint32_t)v41), v49)), 0, 32);
                this->f0x214_32 = v50;
            }
        } else {
            v51 = *(float_u *)(v3 + 69);
            this->f0x210_32 = -(int32_t)(0.0f <= 99.0f + v51) & (uint32_t)as_u128(exp2f(v51 * 0.1660964f));
            v52 = *(float_u *)(v3 + 73);
            v53 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v52 + 99.0f) & as_u128(exp2f(v52 * 0.1660964f));
            this->f0x214_32 = v53;
        }
    L_b13:
        v54 = ((char *)((void *)this)) + 272;
        sub_144dd3330(((void *)(*(uint32_u *)(v3 + 24))), &local_7c);
        sub_144f86e10(((struct s_140004c80_0 *)(v54)), local_7c);
        v55 = ((char *)((void *)this)) + 328;
        sub_144dd3330(((void *)(*(uint32_u *)(v3 + 28))), &local_80);
        sub_144f86e10(((struct s_140004c80_0 *)(v55)), local_80);
        v56 = ((char *)((void *)this)) + 384;
        sub_144dd3330(((void *)(*(uint32_u *)(v3 + 32))), &local_84);
        sub_144f86e10(((struct s_140004c80_0 *)(v56)), local_84);
        v1 = 0;
    }
    return v1;
}

struct s_144fb99d0_0 *sub_1409ca670(struct s_1409ca670_0 *a1, struct s_144fb99d0_0 *a2)
{
    struct s_144fb99d0_1 *v1;

    v1 = (struct s_144fb99d0_1 *)a1->f0x108_64;
    if (v1 == NULL) {
        return a2;
    }
    return ((struct s_14045f6e0_48 *)(sub_144fb99d0(a2, v1)));
}

uint64_t sub_1409ca690(uint32_t a1)
{
    uint64_t v1, v4, v7, v8;
    void *v2, *v3, *v5, *v6, *v9;
    uint32_t local_2c;

    sub_144dde7c0(&local_2c, a1);
    v1 = sub_1450c1550(152, a1);
    if (__builtin_expect(!!((uint16_t)v1 == 0xffff), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = (uint64_t)a1 * 0x8ad0;
        v5 = *(ptr_u *)(((char *)(v3)) + v4 + 0x8ab8);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v2 = NULL;
        } else {
            v2 = ((char *)(v5)) + (uint16_t)v1 * *(uint32_u *)&g_14ab73a88;
            *(uint32_u *)(((char *)(v2)) + 40) = 0;
            *(uint32_u *)(((char *)(v2)) + 68) = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v6 = ((char *)(v2)) + 72;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = *(uint64_u *)v7;
            if (v8 == 0) {
                *(uint64_u *)v6 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v7;
            }
            if (v8 == 0) {
                *(uint64_u *)(((char *)(v2)) + 80) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)(((char *)(v2)) + 92) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v2)) + 100) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v2)) + 108) = 0xffffffff00000000;
            *(uint64_u *)(((char *)(v2)) + 116) = 0x3f800000;
            sub_144ddb0d0(((char *)(v2)) + 124);
            *(uint64_u *)(((char *)(v2)) + 126) = 0xffffffffffffffff;
            *(uint8_t *)(((char *)(v2)) + 134) = 255;
            *(uint64_u *)(((char *)(v2)) + 135) = 0xa8000ffffff0000;
            *(uint8_t *)(((char *)(v2)) + 143) = 0;
            v9 = ((char *)(v2)) + 144;
            *(uint8_t *)v9 = (*(uint8_t *)v9 & 0x80) | 8;
            *(uint128_u *)v6 = 0;
            *(uint8_t *)(((char *)(v2)) + 88) = 0;
            v3 = *(ptr_u *)&g_14ab73aa0;
        }
        sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v3)) + v4)), (uint16_t)v1, 1);
    }
    sub_144dde7b0(local_2c);
    return (uint64_t)v2;
}
