#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

int32_t class_1466c03b0::vf21()
{
    uint64_t rbx;
    int32_t v1, v3;
    struct s_14130c490_32 *v2;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x240_8 != 1) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_14130c490_32 *)this->f0x10_64;
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if (v3 - 4 > 1) {
            if (v3 == 1) goto L_b12;
            sub_144ecf9b0();
            return v1;
        }
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(v2->f0x9c_32))));
        sub_141782610(v2, 0.0);
        if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
            v4 = sub_14499c780(v2);
        } else {
            if (this->f0x54c_32 == 0) {
                sub_144ecf9b0();
                return v1;
            }
            v4 = sub_14130c8b0(v2);
        }
    } else {
        if ((uint8_t)sub_14130c590(v2) != 0) goto L_b12;
        if ((uint8_t)sub_14130c720(this, v2) != 0) goto L_b12;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        v4 = sub_14130c5e0(this, v2->f0x9c_32, 1);
    }
    if ((uint8_t)v4 == 0) {
        sub_144ecf9b0();
        return v1;
    }
L_b12:
    this->f0x240_8 = 0;
    sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v2->f0x9c_32))), 1);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_14130c590(struct s_14130c590_0 *a1)
{
    uint32_t v1;
    struct s_14130c590_33 *v2;

    v1 = *(uint32_u *)(a1->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v1) == 0) {
        if ((uint8_t)sub_144fc64b0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_14130c590_33 *)sub_1406ca280(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    return v2->f0x240_32 == 3;
}

int32_t sub_14130c5e0(struct class_1466c03b0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    struct s_14130c5e0_32 *v3;
    struct s_14130c5e0_33 *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x544_32;
    if ((v2 & 0x40) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((v2 & 0x20) == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0xc0000), 1)) {
        if (*(uint32_u *)&g_14abbef40 < a1->f0x548_32 || (a1->f0x536_8 & 0x40) != 0) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x535_8 == 0), 1)) {
            v3 = (struct s_14130c5e0_32 *)sub_144e24670(a2);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_14130c5e0_33 *)v3->f0x700_64;
            if ((int32_t)v4->f0x15f0_32 < 1) {
                return 0;
            }
            if (a3 != 0) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)((int32_t)v4->f0x15f4_32 > 17);
            }
            if ((int32_t)v4->f0x15f4_32 > 17) {
                return v1;
            }
            if (f32_min_x86(v4->f0x1608_f32 * 0.6f, 75.0f) >= v4->f0x1604_f32) {
                return v1;
            }
        }
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
        v5 = local_28;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 1184);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                v7 = v_fsub32x4(v5, v6);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 100.0f) {
                    return ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_14130c720(struct class_1466c03b0 *a1, struct s_14130c720_1 *a2)
{
    uint128_t v1, v4, v5;
    float v2, v6, v7;
    int32_t v3;
    struct s_14130c720_32 *v8;
    struct s_14130c720_33 *v9;
    struct s_14130c720_34 *v10;
    uint64_t v11;
    struct s_14130c720_35 *v12;
    uint128_t local_78;
    uint128_t local_68;

    ((void (*)(FD_ANYARGS))sub_14130c890)(1,   &v1);
    v2 = as_f32((uint32_t)v1) * 0.6f;
    v3 = (a1->f0x544_32 & 0x10) >> 4;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_68);
    VCALL(a2, 138)(a2, &local_78, v3);
    v4 = v_fsub32x4(local_78, local_68);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v6 > v2 * v2), 1)) {
        return 0;
    }
    v7 = as_f32((uint32_t)v1) * 0.3f;
    v8 = (struct s_14130c720_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_14130c720_33 *)sub_144da10f0(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 288)), 119) != -1) {
                v10 = (struct s_14130c720_34 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 119);
                if (v10 == NULL || (v10->f0xd0_32 & 0x1fc0000) != 0x300000) {
                    return 0;
                }
                v11 = v10->f0x180_32;
                goto L_b9;
            }
        }
    }
    v12 = (struct s_14130c720_35 *)a1->f0x18_64;
    if (__builtin_expect(!!(v12 == NULL || (v12->f0xd0_32 & 0x1fc07ff) != 0x1001dc), 1)) {
        return 0;
    }
    v11 = v12->f0x298_32;
L_b9:
    if ((uint32_t)v11 == 0) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)v11 == 1) {
        return (v11 & 0xffffffffffffff00) | (uint8_t)(v7 * v7 > v6);
    }
    return 0;
}

void sub_14130c890(uint64_t a1)
{
    return;
}

int8_t sub_14130c8b0(struct s_1406ca1d0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1406ca1d0(a1, 0) ^ 1;
    return v1;
}
