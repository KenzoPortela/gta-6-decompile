#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ced9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465fa1b0::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v14, v19;
    uint16_t v2, v15;
    void *v3, *v4, *v5, *v16, *v17, *v18;
    uint32_t v6, v7;
    int32_t v8;
    v256_t v9, v10, v12, v13;
    uint128_t v11;
    uint8_t local_e8[84];
    uint8_t local_88[84];

    if (this->f0x1b8_8 != 1) {
        return 0;
    }
    v1 = a2;
    sub_140cedc00(this, a3);
    v2 = this->f0xb4_16;
    if (v2 == 0xffff) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v4 == NULL) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
    if ((*(uint8_t *)(((char *)(v5)) + 254) & 3) != 2) {
        if (this->f0x1bc_8 != 1) {
            return 0;
        }
        v6 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v7 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v8 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), sub_145181e40(this->f0x7c_16), v7, 0, v6);
        if (v8 == 1) {
            v9 = *(v256_u *)a3;
            v10 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_e8[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_e8[32] = v10;
            *(v256_u *)local_e8 = v9;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_e8)));
            this->f0x1bb_16 = 0;
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (v8 < 2) {
            return v1;
        }
        sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
        this->f0x1bb_16 = 0;
        return v1;
    }
    v11 = VCALL(v5, 3)(v5, 0x6bd7ad87, this->f0x1b4_32);
    VCALL(v5, 3)(v5, 0x80294f53, insert128(v11, as_u32((float)(int64_t)(uint64_t)this->f0x1b0_32), 0, 32));
    v12 = *(v256_u *)a3;
    v13 = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_88 = v12;
    *(v256_u *)&local_88[52] = v13;
    v14 = sub_144ddab50(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_88)));
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v14 != 0) {
        return v1;
    }
    v15 = this->f0xb4_16;
    if (v15 == 0xffff) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v16 = *(ptr_u *)&g_14ab73aa0;
    if (v16 == NULL) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v17 = *(ptr_u *)(((char *)(v16)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v17 == NULL) {
        return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
    }
    v18 = ((char *)(v17)) + v15 * *(uint32_u *)&g_14ab73a88;
    v19 = *(uint64_u *)(*(uint64_u *)v18 + 80);
    if (v19 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v18, 1);
    } else if (v19 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v18, 1);
    } else {
        ((fn_t)v19)(v18, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    return (v1 & 0xffffffffffffff00) | this->f0x1bb_8;
}

void sub_140cedc00(struct class_1465fa1b0 *a1, void *a2)
{
    uint128_t v1, v13;
    float v2, v3, v4, v14, v15;
    struct s_144dd3550_0 *v5;
    struct s_140cedc00_33 *v6;
    void *v7;
    int32_t v8, v9;
    struct s_140cedc00_35 *v10;
    uint8_t v11;
    uint64_t v12;
    uint8_t local_d0[44];
    uint8_t local_a4[80];
    uint8_t local_54[21];

    if (a1->f0x1b8_8 != 1) {
        return;
    }
    if (a1->f0x1b9_8 == 0) {
        if (a1->f0x1ba_8 == 1) {
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 408, 0.0, *(uint32_u *)&g_14aa31a7c,   &v1);
            v2 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce10c8)), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32)));
            v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
            v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        } else {
            v4 = -100.0f;
        }
        *(float_u *)a2 = v4 + *(float_u *)a2;
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_144dd3330(((void *)(a1->f0x1ac_32)), local_d0);
        v6 = (struct s_140cedc00_33 *)sub_144dd3550(v5, *(uint32_u *)local_d0, 53);
        if (-100.0f >= v4) {
            if ((v6->f0x1_32 & 3) == 1) {
                a1->vt->vf22(a1);
                a1->f0x1bb_8 = 1;
            }
        }
    } else {
        if (a1->f0xb4_16 != 0xffff) {
            v7 = *(ptr_u *)&g_14ab73aa0;
            if (v7 != NULL && *(uint64_u *)(((char *)(v7)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) goto L_b5;
        }
        v8 = a1->f0x128_32;
        *(uint32_u *)&local_d0[40] = v8;
        if (v8 != 0) {
            memcpy(local_d0, ((char *)((void *)a1)) + 256, (int64_t)v8 << 2);
        }
        v9 = a1->f0x144_32;
        *(uint32_u *)&local_a4[24] = v9;
        if (v9 != 0) {
            memcpy(local_a4, ((char *)((void *)a1)) + 300, (int64_t)v9 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_a4[28] = a1->f0x148_64;
            if (v10->f0x8_8 != 0) {
                *(uint64_u *)&local_a4[36] = a1->f0x150_64;
            } else {
                sub_1455db994();
                v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_a4[36] = a1->f0x150_64;
                if (v11 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_a4[28] = a1->f0x148_64;
            *(uint64_u *)&local_a4[36] = a1->f0x150_64;
        }
        *(uint8_t *)&local_a4[44] = a1->f0x158_8;
        *(v256_u *)&local_a4[48] = *(v256_u *)(((char *)((void *)a1)) + 348);
        sub_14520fcb0(local_54, ((char *)((void *)a1)) + 380);
        *(uint128_u *)&local_54[2] = *(uint128_u *)(((char *)((void *)a1)) + 382);
        *(uint32_u *)&local_54[17] = a1->f0x18d_32;
        v12 = ((uint64_t)(sub_14528e0b0(a1->f0x1a8_32, ((struct class_1465f9120 *)(a1)), ((struct s_140140740_2 *)(((char *)((void *)a1)) + 120)), local_d0, 0)));
        sub_144ed3190(((struct class_1465f9850 *)(a1)), 0, ((void *)(v12)));
        a1->f0x1bc_8 = 1;
        sub_144de1380(local_54);
    L_b5:
        if (a1->f0x1ba_8 == 1) {
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 408, 1.0f, *(uint32_u *)&g_14aa31a7c,   &v13);
            v14 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce1090)), v13));
            v15 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
            *(float_u *)a2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v14) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + *(float_u *)a2;
        }
    }
    return;
}
