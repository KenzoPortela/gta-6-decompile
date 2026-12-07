#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/audio_1426f0850.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float class_14646dd30::vf49(struct s_1407be330_33 *a2, struct s_14001b8c0_0 *a3)
{
    struct s_144edf2b0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v13;
    struct s_144edf2b0_33 *v5;
    uint8_t v7, v8;
    float v9, v12, v14, v15, v16;
    uint128_t v10;
    bool v11;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_144edf2b0_32 *)this->f0x8_64;
    if (v1->f0x50_64 == 0) {
        v2 = 0;
    } else {
        a2->f0x0_32 = v1->f0x70_32;
        if (v1->f0x58_64 == 0) {
            v2 = 0;
        } else {
            a2->f0x4_32 = v1->f0x74_32;
            if (v1->f0x60_64 == 0) {
                v2 = 1;
            } else {
                a2->f0x8_32 = v1->f0x78_32;
                if (__builtin_expect(!!(v1->f0x68_64 == 0), 1)) {
                    v2 = 2;
                } else {
                    a2->f0xc_32 = v1->f0x7c_32;
                    v2 = 3;
                }
            }
        }
    }
    v3 = (uint64_t)this->vt->vf48;
    if (__builtin_expect(!!(v3 != (uint64_t)class_14646dd30__vf48), 0)) {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(this);
    } else {
        v4 = (uint32_t)class_14646dd30__vf48(this);
    }
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint64_u *)a3 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0xbf800000bf800000;
    v5 = (struct s_144edf2b0_33 *)this->sub_144edf470();
    if (v5 == NULL) {
        v6 = v2 - 1;
        v7 = 1;
        v8 = 1;
    } else {
        v9 = v5->f0x54_f32;
        v10 = *(uint128_u *)(((char *)((void *)v5)) + 80);
        v11 = 0.0f > v9;
        v12 = v5->f0x58_f32;
        v6 = v2 - 1;
        *(uint128_t *)a3 = v10;
        v8 = 0.0f > v12;
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v10))), 0)) {
            if (v11) goto L_b10;
            v13 = as_u32(v9);
            goto L_b11;
        }
        v7 = v11;
    }
    v14 = f32_min_x86(*(float_u *)(g_146161910 + ((uint64_t)(v6 == 0) << 2)), a2->f0x0_f32 * 0.5f);
    a3->f0x0_f32 = v14;
    if (v7 == 0) {
        v13 = as_u32(v14);
    } else {
    L_b10:
        v15 = f32_min_x86(*(float_u *)(g_146161910 + ((uint64_t)(v6 == 1) << 2)), (a2->f0x4_f32 - a2->f0x0_f32) * 0.5f);
        a3->f0x4_f32 = v15;
        v13 = as_u32(v15);
    }
L_b11:
    if (v8 != 0) {
        v16 = f32_min_x86(*(float_u *)(g_146161910 + ((uint64_t)(v6 == 2) << 2)), (a2->f0x8_f32 - a2->f0x4_f32) * 0.5f);
        a3->f0x8_f32 = v16;
        v13 = as_u32(v16);
    }
    return as_f32(v13);
}

uint64_t class_14646dd30::sub_144edf470()
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)((void *)this)) + 24)), 7)));
}

float class_14646dd30__vf48(struct class_14646dd30 *self)
{
    uint8_t v1, v7;
    uint64_t v2, v4, v8, v10, v14;
    uint32_t v3, v5, v6, v9, v11;
    void *v12;
    float v13;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((self->f0x2fc_8 & 1) != 0), 0)) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 6) != 0) {
            v4 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(uint32_u *)v2;
            } else {
                v5 = v3;
            }
            v4 = (uint64_t)((v5 & 0x20) >> 5 << 7) + 128;
        }
        v6 = *(uint32_u *)(g_14a15e080 + v4);
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v7 = v1;
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v9 = *(uint32_u *)v8;
        if (((uint8_t)v9 & 6) != 0) {
            v10 = 272;
            v11 = v9;
        } else {
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint32_u *)v8;
                v7 = *(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v11 = v9;
            }
            v10 = (uint64_t)((v11 & 0x20) >> 5 << 7) + 144;
        }
        v13 = *(float_u *)(g_14a15e080 + v10);
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1455db994();
            v11 = *(uint32_u *)v8;
        }
        if (((uint8_t)v11 & 6) != 0) {
            v14 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint32_u *)v8;
            }
            v14 = (uint64_t)((v11 & 0x20) >> 5 << 7) + 128;
        }
        v6 = as_u32(v13 * *(float_u *)(g_14a15e080 + v14));
    }
    return as_f32(v6);
}
