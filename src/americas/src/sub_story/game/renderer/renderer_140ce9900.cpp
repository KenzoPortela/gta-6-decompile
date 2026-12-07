#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/animation/animation_1437e26b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"

void sub_140ce9900(struct s_140ce9900_0 *a1, struct s_140ce9900_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v10, v17, v18;
    uint32_t v3, v13;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v12, v14, v15;
    void *v16;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a2 == NULL) {
        return;
    }
    if ((int8_t)a2->f0x6c_8 < 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0) {
        if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(a2))) == 0) {
            sub_140ce9b50(((struct class_1466854c0 *)(a2)), a4);
        }
    }
    VCALL(a2, 55)(a2, v3);
    v4 = VCALL(a2, 18)(a2);
    v5 = VCALL(a2, 15)(a2);
    if ((uint8_t)v4 == 0) {
        if ((a2->f0x6c_8 & 1) == 0) {
            v6 = sub_1450fcb50(a2);
            if (__builtin_expect(!!(((uint8_t)v6 | v2) != 1), 0)) {
                v7 = (v6 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            VCALL(a2, 64)(a2, 7, v3);
            a2->f0x6d_8 = a2->f0x6d_8 | 0x20;
            v8 = VCALL(a2, 17)(a2);
            if ((uint8_t)v8 == 0) {
                v7 = (v8 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            v9 = VCALL(a2, 66)(a2, 1);
            if ((uint8_t)v9 == 0) {
                v7 = (v9 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
            a2->f0x6f_8 = a2->f0x6f_8 | 8;
            v7 = (v9 & 0xffffffffffffff00) | 1;
            goto L_b13;
        }
        v10 = (uint8_t)sub_140ce9c90(a2) | v2;
        if (__builtin_expect(!!(((v3 == 0) & v10) == 0), 0)) {
            VCALL(a2, 64)(a2, 7, v3,   &v11);
            if (v10 == 0) {
                v7 = (v11 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
        }
    }
    if (v1 != 0) {
        a2->f0x6d_8 = a2->f0x6d_8 | 0x20;
    } else {
        VCALL(a2, 32)(a2);
        sub_140cea130(a2);
    }
    v12 = VCALL(a2, 14)(a2);
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        v7 = (v12 & 0xffffffffffffff00) | 1;
    } else {
        v7 = VCALL(a2, 16)(a2);
    }
L_b13:
    v13 = a1->f0xba4_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(ptr_u *)(a1->f0xba8_64 + (v14 << 3));
            if (v16 != NULL) {
                VCALL(v16, 26)(v16, a2, v3);
                v15 = a1->f0xba4_32;
            }
            v14 = v14 + 1;
            v7 = (uint32_t)v7;
            if (v14 >= (uint32_t)v15) break;
        }
    } else {
        v15 = v13;
    }
    if (__builtin_expect(!!(((uint8_t)v7 | (a3 ^ 1)) != 0), 1)) {
        return;
    }
    v17 = a1->f0x80_64;
    if (__builtin_expect(!!((v17 & 0x20) != 0), 0)) {
        return;
    }
    if ((v17 & 0x10) != 0 && ((v17 & 4) != 0 || (int8_t)a1->f0x494_8 < 0 || (int32_t)a1->f0x43c_32 >= 6)) {
        v18 = a1->f0x495_8;
        if ((v18 & 8) == 0) {
            a1->f0x495_8 = (v18 & 0x47) | 0x10;
        }
    } else {
        a1->f0x495_8 = a1->f0x495_8 | 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2, v15)   != 0) {
        a1->f0xe68_32 = (uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(a2)));
    }
    return;
}

void sub_140ce9b50(struct s_140ce9b50_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x19c_32 == 0), 1)) {
        a1->f0x19c_32 = a2;
    }
    return;
}

int32_t sub_140ce9b60(struct s_140ce9b60_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x19c_32;
    if (v1 != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ce9be0(((struct class_1466851e0 *)(a1))) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1406619b0(((struct s_14023dde0_0 *)(a1))) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void class_1466854c0::vf64(uint32_t a2, uint32_t a3)
{
    sub_140ce9d70(((struct s_14023dde0_0 *)(this)), 0, a2, 0, a3);
    return;
}

int8_t class_146685d60::vf14()
{
    uint8_t v1;
    struct s_140ce9bc0_32 *v2;

    if ((this->f0x175_8 & 8) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140ce9bc0_32 *)this->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x48_8;
        }
    }
    return v1;
}

int8_t sub_140ce9be0(struct s_140ce9be0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x7c_32 != 0), 0)) {
        v1 = a1->f0x80_32;
        if (v1 != 0) {
            v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            v3 = 1;
            if (__builtin_expect(!!(v1 < (uint32_t)v2), 1)) {
                return v3;
            }
        }
    }
    if ((a1->f0x6d_8 & 8) != 0) {
        v4 = a1->f0x74_32;
        if (v4 != 0) {
            v5 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            return v4 < (uint32_t)v5;
        }
    }
    return 0;
}

uint64_t class_1466851e0::vf32()
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->vf32();
    return sub_140665880(((void *)(this->f0x48_64)), this->f0x84_32);
}

void class_146687200::vf32()
{
    this->f0x6c_8 = this->f0x6c_8 | 0x80;
    return;
}

int32_t sub_140ce9c90(struct s_140ce9c90_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_140ce9c90_32 *v4;
    struct s_1450fce70_0 *v5;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!((a1->f0x6c_8 & 1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1450fcb50(a1) == 0), 1)) {
            return 0;
        }
    }
    v1 = sub_1450fe3e0(((struct s_14023cbc0_0 *)(a1->f0x48_64)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0 || a1->f0x108_32 != 3), 1)) {
        return v2;
    }
    v3 = (void *)a1->f0x120_64;
    if (v3 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   == 0) {
        return v2;
    }
    v4 = (struct s_140ce9c90_32 *)a1->f0x48_64;
    sub_14023e330(v4->f0x93c_32, ((void *)(v4->f0x940_64)), &local_28, v4->f0x9a8_32, 1, 0, 0, 0);
    v5 = (struct s_1450fce70_0 *)local_28;
    if (v5 == NULL) {
        return v2;
    }
    sub_1450fce70(v5, &local_30, v4->f0x7ec_32);
    v6 = (void *)local_30;
    if (v6 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144880e80(a1, v6) != 0) {
        return 0;
    }
    return v2;
}

void sub_140ce9d70(struct s_140ce9d70_0 *a1, struct s_140ce9d70_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140cea5b0_0 *v3;

    v1 = a5;
    if (a2 != NULL) {
        v2 = sub_144e59120(a2->f0x9c_32);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        if ((uint8_t)v2 == 0) {
            sub_140ce9e40(a1, a2, a3, a4, v1);
            v3 = (struct s_140cea5b0_0 *)sub_140ce9e00(((struct s_14023cbc0_0 *)(a1->f0x48_64)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_140cea5b0(v3, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32); return;
            }
            return;
        }
    }
    sub_140ce9e40(a1, 0, a3, a4, v1);
    return;
}

void *sub_140ce9e00(struct s_140ce9e00_0 *a1)
{
    struct class_146536f90 *v1;

    v1 = (struct class_146536f90 *)a1->f0xe70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf4)(v1)   == 1) {
            return (void *)a1->f0xe70_64;
        }
    }
    return NULL;
}

uint64_t sub_140ce9e40(struct s_140ce9e40_0 *a1, struct s_140ce9e40_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140ce9e40_32 *v2;
    uint8_t v3, v10;
    struct s_140ce9e40_33 *v4;
    uint32_t v5, v6, v7, v12, v13;
    struct s_140ce9e40_34 *v8;
    struct s_145359720_0 *v9;
    struct s_140ce9e40_35 *v11;
    uint8_t local_58[12];
    uint8_t local_48[32];

    v1 = a3;
    v2 = (struct s_140ce9e40_32 *)sub_144dd0bd0(a1->f0x110_32);
    if ((void *)v2 == a2) {
        if (a4 == 0) {
            return (uint64_t)v2;
        }
        if (a1->f0x310_8 == 0) {
            if (a2 != NULL) {
                v3 = v2->f0x30_8;
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
                v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                *(uint32_u *)&local_58[8] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
                *(ptr_u *)local_58 = a1;
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_144882040;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
            v2 = (struct s_140ce9e40_32 *)VCALL(a1, 74)(a1, 7);
            a1->f0x310_8 = 1;
        }
    } else {
        v7 = a5;
        if (v2 == NULL) {
            if (a2 == NULL) {
                v2 = (struct s_140ce9e40_32 *)((struct s_1400016d0_33 * (*)(FD_ANYARGS))sub_1407d02d0)(a1, a2, v1, v7);
                goto L_b25;
            }
        } else {
            if (a2 == NULL) {
                if (v7 == 0 && (int8_t)a1->f0x175_8 < 0) {
                    v2 = (struct s_140ce9e40_32 *)((struct s_1400016d0_33 * (*)(FD_ANYARGS))sub_1407d02d0)(a1, a2, v1, v7);
                    goto L_b25;
                }
                sub_1406656c0(a1, v2);
                v2 = (struct s_140ce9e40_32 *)((struct s_1400016d0_33 * (*)(FD_ANYARGS))sub_1407d02d0)(a1, a2, v1, v7);
                goto L_b25;
            }
            sub_1406656c0(a1, v2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 85))(a1)   != 0) {
            VCALL(a1, 86)(a1);
        }
        sub_1407d02d0(a1, a2, v1, v7);
        v8 = (struct s_140ce9e40_34 *)sub_144dd0bd0(a1->f0x110_32);
        v9 = (struct s_145359720_0 *)a1->f0x8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_145359720(v9, ((struct s_14023cbc0_0 *)(a1->f0x48_64)), 3) != 0) {
                if (sub_140ddeea0(((void *)(a1->f0x120_64))) == 0) {
                    v8->f0xee_8 = v8->f0xee_8 | 0x20;
                }
            }
        }
        if (a4 != 0) {
            if (a1->f0x310_8 == 0) {
                v10 = a2->f0x30_8;
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                *(uint32_u *)&local_58[8] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
                *(ptr_u *)local_58 = a1;
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_144882040;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
            VCALL(a1, 74)(a1, 7);
            a1->f0x310_8 = 1;
        }
        a1->f0x6d_8 = a1->f0x6d_8 | 1;
        v2 = (struct s_140ce9e40_32 *)sub_140663590(a1);
    L_b25:
        if (a1->f0x8_64 != 0) {
            v2 = (struct s_140ce9e40_32 *)VCALL(a1, 80)(a1);
        }
    }
    return (uint64_t)v2;
}

int8_t class_146685d60::vf16()
{
    uint64_t rax;
    struct s_140cea0c0_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_140cea0c0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1->f0x43c_32 != 8), 1)) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)((this->f0x175_8 & 6) != 0);
        return rax;
    }
    v2 = v1->f0x497_8 & 0x10;
    rax = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)((this->f0x175_8 & 6) != 0);
        return rax;
    }
    v3 = this->f0x58_f32;
    if (!(0.0f > v3)) {
        ((void (*)(FD_ANYARGS))sub_140646f60)(v1,   &rax,   &v4);
        if (!(as_f32((uint32_t)v4) > this->f0x5c_f32)) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (!(v3 > as_f32((uint32_t)v4))) {
                rax = (rax & 0xffffffffffffff00) | (uint8_t)((this->f0x175_8 & 6) != 0);
                return rax;
            }
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | 1;
    return rax;
}

void sub_140cea130(struct s_140cea130_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_38;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0xf8_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    for (;;) {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), &local_38, *(uint32_u *)(((char *)(v2)) + v4), 0, 0);
        v5 = (void *)local_38;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 42) {
                VCALL(v5, 32)(v5);
            }
        }
        v4 = v4 + 4;
        if (v3 == v4) break;
    }
    return;
}

int32_t class_1466854c0::vf55(uint32_t a2)
{
    struct s_140cea1c0_32 *v1;
    struct s_140cea1c0_36 *v2;
    uint64_t v3, v4;
    struct s_140cea1c0_33 *v5;
    struct s_140cea1c0_34 *v6;
    struct s_140cea1c0_35 *v7;
    uint32_t v8, v10;
    struct s_1437e26b0_0 *v9;
    void *v11;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140cea1c0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1->f0xaa8_32 == this->f0x84_32), 0)) {
        v2 = (struct s_140cea1c0_36 *)v1->f0xab8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140005970(*(uint32_u *)(v2->f0x8_64 + 72)) == 0 && (int8_t)this->f0x561_8 >= 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf14)(this)   != 0) {
                    v3 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   == 0) {
                    v4 = this->vt->vf16(this);
                    v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
                } else {
                    v3 = 0;
                }
                sub_140ce9900(v1, v2, v3, 1, 0, 1, 0);
            }
        }
    }
    v5 = (struct s_140cea1c0_33 *)sub_144eae890(this->f0x110_32);
    if (v5 == NULL) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v6 = (struct s_140cea1c0_34 *)sub_144dd7540(v5->f0x9c_32);
    if (v6 == NULL) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v7 = (struct s_140cea1c0_35 *)v6->f0x898_64;
    if (((v7 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) != 0) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v8 = v7->f0x9c_32;
    if (sub_144eb3750(v8) != (uint64_t)v5) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v9 = (struct s_1437e26b0_0 *)sub_144eda390(v8);
    if (v9 == NULL) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), v1->f0x60_32, 0);
    sub_1437e26b0(v9, &local_44, local_40);
    v10 = local_44;
    if (v10 != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, v10, 1, 0);
        v11 = (void *)local_38;
        if (v11 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   == 3) {
                VCALL(v11, 26)(v11, this, a2);
            }
        }
    }
    return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
}

int32_t class_1466851e0::vf55(uint32_t a2)
{
    struct s_140cea370_32 *v1;
    uint8_t v2;
    bool v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7;

    v1 = (struct s_140cea370_32 *)sub_144dd0bd0(this->f0x110_32);
    v2 = (uint8_t)sub_14524c060() ^ 1;
    if (v1 != NULL) {
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 3) != 0) {
            v1->f0xee_8 = v1->f0xee_8 & 0xdf;
        }
    }
    v3 = a2 == 1;
    sub_140665980(((struct s_140665980_0 *)(this)), v3, v2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf84)(this)   != 0), 0)) {
        if (__builtin_expect(!!(v3), 0)) {
            this->f0x310_8 = 0;
        } else {
            sub_14570d910(this);
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(this))) != 2), 1)) {
        return ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf55();
    }
    v4 = this->f0x3ec_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x3f0_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            VCALL(v8, 33)(v8, v3);
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    this->f0x3ec_32 = 0;
    return ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf55();
}

uint64_t class_1466851e0::vf84()
{
    return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 14)));
}

int32_t class_146685d60::vf55()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x6c_32;
    if (__builtin_expect(!!((v1 >> 18) & 1), 0)) {
        v2 = v1 & 0xfffbffff;
        this->f0x6c_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}

uint64_t class_146685a80::vf64(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a2;
    return sub_1407cf8c0(((struct s_14023dde0_0 *)(this)), 0, v1, 0, a3);
}

int32_t class_146685a80::vf55(uint32_t a2)
{
    struct s_140cea4c0_32 *v1;
    struct s_140cea4c0_33 *v2;
    struct s_1437e26b0_0 *v3;
    uint32_t v4, v6;
    void *v5;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_140cea4c0_32 *)sub_144dd0bd0(this->f0x110_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140cea4c0_33 *)sub_144e72cf0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1437e26b0_0 *)sub_144eda390(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                sub_1437e26b0(v3, &local_34, local_28);
                v4 = local_34;
                if (v4 != 0) {
                    sub_1402499a0(((struct class_1463cd830 *)(this->f0x48_64)), &local_30, v4, 1, 0);
                    v5 = (void *)local_30;
                    if (v5 != NULL) {
                        VCALL(v5, 26)(v5, this, a2);
                    }
                }
            }
        }
    }
    v6 = this->f0x420_32;
    if (((uint8_t)v6 & 1) != 0) {
        this->f0x420_32 = v6 & 0xfffffffe;
        if (a2 != 1) {
            sub_144882880(this);
        }
    }
    return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
}

void sub_140cea5b0(struct s_140cea5b0_0 *a1, struct s_140cea5b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_140cea5b0_32 *v2;
    uint64_t v6, v7;

    v1 = a1->f0xc0_32;
    if (v1 == a1->f0xbc_32) {
        return;
    }
    v2 = (struct s_140cea5b0_32 *)sub_144f94160(a3);
    if (v2 != NULL) {
        v3 = v2->f0x118_32;
        if (v3 != 0) {
            v4 = v3;
            goto L_b3;
        }
    }
    if (a2 == NULL) {
        return;
    }
    v5 = a2->f0x21c_32;
    if (v5 == 0) {
        return;
    }
    v4 = v5;
L_b3:
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v6 = (uint64_t)v1 << 2;
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a1)) + v7 + 196) == v4) {
                return;
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    a1->f0xc0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 196) = v4;
    return;
}
