#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e65350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_14646d6d0::vf47(void *a2)
{
    uint64_t v1, v6, v8, v16, v18, v22, v23, v25;
    uint128_t v2, v11;
    int32_t v3, v7, v9, v17, v19, v24, v26;
    uint8_t v4, v5, v10, v13, v15;
    float v12, v21;
    void *v14;
    struct s_144e65350_41 *v20;

    v1 = (uint64_t)this->vt->vf48__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14646d6d0__vf48), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_14646d6d0__vf48(this);
    }
    v3 = this->f0x2b4_32;
    v4 = this->f0x2d0_8;
    v5 = this->f0x33c_8;
    if (__builtin_expect(!!((v5 & 0x10) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v7 = *(uint32_u *)v6;
        if (((uint8_t)v7 & 6) != 0) {
            v8 = 284;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint32_u *)v6;
            } else {
                v9 = v7;
            }
            v8 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 156;
        }
        v5 = this->f0x33c_8;
        v10 = v5;
        v11 = *(uint32_u *)(g_14a15e080 + v8);
    } else {
        v10 = v5;
        v11 = 0x3f800000;
    }
    if (__builtin_expect(!!((v5 & 2) == 0), 0)) {
        if (__builtin_expect(!!((v10 & 4) == 0), 0)) {
            v12 = as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)v3;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, as_u32(v12), 0, 32), insert128(v2, as_u32(v12 + 20.0f), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_146172270 + ((uint64_t)((v4 & 2) == 0) << 2)), 0, 1, 4, 3), v11, 0, 1, 2, 4);
            return a2;
        }
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v13 == 0), 0)) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v15 = v13;
        }
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v17 = *(uint32_u *)v16;
        if (((uint8_t)v17 & 6) != 0) {
            v18 = 300;
            v19 = v17;
        } else {
            if (__builtin_expect(!!(v15 == 0), 0)) {
                sub_1455db994();
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v19 = *(uint32_u *)v16;
                v15 = v20->f0x8_8;
            } else {
                v19 = v17;
            }
            v18 = (uint64_t)((v19 & 0x20) >> 5 << 7) + 172;
        }
        v21 = *(float_u *)(g_14a15e084 + v18);
        if (v15 == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)v16;
        }
        if (((uint8_t)v19 & 6) != 0) {
            v22 = 264;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint32_u *)v16;
            }
            v22 = (uint64_t)((v19 & 0x20) >> 5 << 7) + 136;
        }
        v11 = (uint128_t)as_u32(v21 * as_f32((uint32_t)v11) * *(float_u *)(g_14a15e080 + v22));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v24 = *(uint32_u *)v23;
        if (__builtin_expect(!!(((uint8_t)v24 & 6) != 0), 0)) {
            v25 = 300;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v26 = *(uint32_u *)v23;
            } else {
                v26 = v24;
            }
            v25 = (uint64_t)((v26 & 0x20) >> 5 << 7) + 172;
        }
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)(g_14a15e080 + v25)), 0, 32);
    }
    v12 = as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)v3;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, as_u32(v12), 0, 32), insert128(v2, as_u32(v12 + 20.0f), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_146172270 + ((uint64_t)((v4 & 2) == 0) << 2)), 0, 1, 4, 3), v11, 0, 1, 2, 4);
    return a2;
}

float class_14646d6d0__vf48(struct class_14646d6d0 *self)
{
    uint8_t v1, v2, v4, v12, v14;
    void *v3, *v13;
    uint64_t v5, v7, v15, v17, v21, v23;
    uint32_t v6, v8, v11, v16, v18, v22, v24;
    struct s_144e656e0_40 *v9;
    float v10, v20;
    struct s_144e656e0_42 *v19;

    v1 = self->f0x33c_8;
    if (__builtin_expect(!!((v1 & 0x1a) == 2), 0)) {
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v2 == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v4 = v2;
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v6 = *(uint32_u *)v5;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 300;
            v8 = v6;
        } else {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_1455db994();
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8 = *(uint32_u *)v5;
                v4 = v9->f0x8_8;
            } else {
                v8 = v6;
            }
            v7 = (uint64_t)((v8 & 0x20) >> 5 << 7) + 172;
        }
        v10 = *(float_u *)(g_14a15e084 + v7);
        if (v4 == 0) {
            sub_1455db994();
            v8 = *(uint32_u *)v5;
        }
        if (((uint8_t)v8 & 6) != 0) {
            v11 = as_u32(v10 * *(float_u *)&g_14a15e188);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)v5;
            }
            v11 = as_u32(v10 * *(float_u *)(g_14a15e108 + ((v8 & 0x20) >> 5 << 7)));
        }
    } else {
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
            if (v12 == 0) {
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(uint8_t *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v14 = v12;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v16 = *(uint32_u *)v15;
            if (((uint8_t)v16 & 6) != 0) {
                v17 = 300;
                v18 = v16;
            } else {
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v18 = *(uint32_u *)v15;
                    v14 = v19->f0x8_8;
                } else {
                    v18 = v16;
                }
                v17 = (uint64_t)((v18 & 0x20) >> 5 << 7) + 172;
            }
            v20 = *(float_u *)(g_14a15e088 + v17);
            if (v14 == 0) {
                sub_1455db994();
                v18 = *(uint32_u *)v15;
            }
            if (((uint8_t)v18 & 6) != 0) {
                v11 = as_u32(v20 * *(float_u *)&g_14a15e18c);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v18 = *(uint32_u *)v15;
                }
                v11 = as_u32(v20 * *(float_u *)(g_14a15e10c + ((v18 & 0x20) >> 5 << 7)));
            }
        } else {
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
            }
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v22 = *(uint32_u *)v21;
            if (__builtin_expect(!!(((uint8_t)v22 & 6) != 0), 0)) {
                v23 = 256;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint32_u *)v21;
                } else {
                    v24 = v22;
                }
                v23 = (uint64_t)((v24 & 0x20) >> 5 << 7) + 128;
            }
            v11 = *(uint32_u *)(g_14a15e080 + v23);
        }
    }
    return as_f32(v11);
}
