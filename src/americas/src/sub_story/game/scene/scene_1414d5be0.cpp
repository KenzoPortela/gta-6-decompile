#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414d5be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/animation/animation_1414d61f0.h"
#include "americas/src/sub_story/game/network/network_1414d64a0.h"
#include "americas/src/sub_story/game/scene/scene_14159bed0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"

void class_1466cad90::vf33(uint32_t a2, struct s_1414d5be0_2 *a3)
{
    struct s_1414d5f40_3 *v1;
    float v2;
    struct s_1414d5be0_32 *v3;
    bool v4;
    uint64_t v5;
    struct s_1414d5be0_33 *v6;
    uint32_t v7, v8;
    void *v9, *v10;
    uint8_t local_41;
    uint8_t local_40[28];

    v1 = (struct s_1414d5f40_3 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1414d5f40(((struct s_14034bbb0_0 *)(((char *)((void *)this)) + 440)), a2, a3, v1, 0);
        v2 = this->f0x1d0_f32;
        if (v2 > this->f0x24c_f32) {
            sub_1416f9540(((struct class_1466cb1e0 *)(this)), v2, this->f0x1d4_32);
        }
    }
    if (this->f0x190_32 == 0) {
        return;
    }
    local_41 = 0;
    if (a3 != NULL && a3->f0x10_32 == 72) {
        v3 = (struct s_1414d5be0_32 *)a3->f0xe0_64;
        if (v3 != NULL) {
            v4 = (uint8_t)sub_1414d61f0(v3, ((struct class_1463fa7c0 *)(this)), &local_41) == 0;
            if (__builtin_expect(!!(v4), 0)) {
                this->f0x259_8 = 0;
                sub_14159bed0(((struct s_14159bed0_0 *)(a3->f0xe0_64)));
            }
            v5 = sub_1414d6080(v3);
            v6 = (struct s_1414d5be0_33 *)this->f0x240_64;
            if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                v6->f0x139_8 = 0;
            } else if (v6 == NULL) goto L_b15;
            v7 = v3->f0xd0_32;
            if (__builtin_expect(!!((v7 & 0x7ff) != 1 || (v3->f0x501_8 & 1) == 0 || (v3->f0x510_32 & 0x100001) != 0), 1)) {
                v8 = v7;
            } else {
                v9 = (void *)sub_145228fb0(v3);
                sub_1414d5da0(((struct s_14008e810_0 *)(this->f0x240_64)), v9);
                v8 = v3->f0xd0_32;
            }
            if ((v8 & 0x7ff) == 141 && (int8_t)v3->f0x224_8 <= -1) {
                v10 = (void *)sub_141302d30(v3);
                sub_1414d5da0(((struct s_14008e810_0 *)(this->f0x240_64)), v10);
            }
        L_b15:
            if (v4) {
                return;
            }
        }
    }
    if (this->f0x256_8 == 0) {
        *(uint64_u *)&local_40[16] = 0x200000000;
        *(uint32_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[8] = this->f0x10_64;
        *(uint32_u *)local_40 = this->f0x198_32;
        sub_141431370(this->f0x190_64, ((struct s_1400262f0_0 *)(local_40)), 2);
    }
    if (__builtin_expect(!!(local_41 == 0), 0)) {
        this->f0x259_8 = 1;
    }
    return;
}

void sub_1414d5da0(struct s_1414d5da0_0 *a1, void *a2)
{
    if (a2 != a1) {
        sub_1414d5dd0(a2, a1);
        VCALL(a1, 5)(a1, 0);
        a1->f0x139_8 = 0;
    }
    return;
}

void sub_1414d5dd0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 20)(a2);
    VCALL(a1, 21)(a1, v1);
    VCALL(a2, 21)(a2, 0); return;
}

uint64_t class_1463cbb20::vf20()
{
    return this->f0x4e8_64;
}

uint64_t class_14670fb80::vf20()
{
    return this->f0x1b8_64;
}

uint64_t class_1463cbb20::vf21(struct s_1400189b0_35 *a2)
{
    struct s_1414d5e30_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1414d5e30_1 *)this->f0x4e8_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1414d5e30_1 *)this->f0x4e8_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1414d5e30_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x4e8_64 = (uint64_t)a2;
    return (uint64_t)v1;
}

void class_1463cbb20::vf5(uint8_t a2)
{
    struct s_140c2e720_0 *v1;

    sub_1414d5ed0(this, a2);
    if (__builtin_expect(!!(this->f0x137_8 == 0), 1)) {
        v1 = (struct s_140c2e720_0 *)this->f0x788_64;
        if (v1 != NULL) {
            sub_140c2e720(v1, 0); return;
        }
    }
    return;
}

void sub_1414d5ed0(struct class_1463cbb20 *a1, uint8_t a2)
{
    a1->f0x137_8 = a2;
    return;
}

uint64_t class_14670fb80::vf21(struct s_1400189b0_35 *a2)
{
    struct s_1414d5ee0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1414d5ee0_1 *)this->f0x1b8_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1414d5ee0_1 *)this->f0x1b8_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1414d5ee0_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x1b8_64 = (uint64_t)a2;
    return (uint64_t)v1;
}

uint64_t sub_1414d5f40(struct s_1414d5f40_0 *a1, uint32_t a2, struct s_1414d5f40_2 *a3, struct s_1414d5f40_3 *a4, uint8_t a5)
{
    struct s_1414d5f40_32 *rax;
    uint8_t v1;
    int64_t v2;
    uint128_t v3;
    uint32_t v4, v6, v7, v8;
    uint64_t v5;

    v1 = a5;
    if (a2 == 1 && a4->f0x30_8 == 3) {
        rax = (struct s_1414d5f40_32 *)sub_144fa1860(a4->f0x9c_32);
        if (__builtin_expect(!!((rax->f0xe61_8 & 1) != 0), 0)) {
            v2 = 20;
            v3 = 0;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
        }
    }
    if (__builtin_expect(!!(v1 != 0 || (a4->f0xed_8 & 0x10) != 0), 0)) {
        v2 = 21;
        v3 = 0;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
    }
    if (a3 == NULL) {
        v3 = 0x3d800000;
        v2 = 18;
        if (as_f32((uint32_t)v3) > a1->f0x18_f32) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
        }
        return   (uint64_t)rax;
    }
    v4 = a3->f0x10_32;
    if (__builtin_expect(!!(v4 != 72), 0)) {
        if (v4 != 45) {
            if (v4 == 373) {
                v2 = 22;
                v3 = a3->f0x11c_32;
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
            }
            v3 = 0x3d800000;
            rax = (struct s_1414d5f40_32 *)(uint64_t)v4;
            v2 = 18;
            if (as_f32((uint32_t)v3) > a1->f0x18_f32) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
            }
            return   (uint64_t)rax;
        }
        v5 = 176;
    } else {
        v5 = 224;
    }
    rax = ((struct s_140567e60_35 *)(*(ptr_u *)(((char *)((void *)a3)) + v5)));
    if (rax == NULL) {
        v3 = 0x3d800000;
        v2 = 18;
        if (as_f32((uint32_t)v3) > a1->f0x18_f32) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
        }
        return   (uint64_t)rax;
    }
    v6 = (int32_t)(*(uint32_u *)(((char *)((void *)rax)) + 208) << 21) >> 21;
    v7 = v6 - 82;
    if (v7 <= 60) {
        if (__builtin_expect(!!(((uint64_t)0x1480000000000001 >> ((uint64_t)v7 & 0x3f)) & 1), 0)) {
            v3 = 0x3d800000;
            rax = (struct s_1414d5f40_32 *)(uint64_t)v6;
            v2 = 19;
            if (as_f32((uint32_t)v3) > a1->f0x18_f32) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
            }
            return   (uint64_t)rax;
        }
    }
    if (v6 == 387) {
        v3 = 0x3d800000;
        rax = (struct s_1414d5f40_32 *)(uint64_t)v6;
        v2 = 19;
    } else {
        v8 = v6 - 398;
        if (v8 > 53 || !(((uint64_t)0x20010000000001 >> ((uint64_t)v8 & 0x3f)) & 1)) {
            v3 = 0x3e000000;
            rax = (struct s_1414d5f40_32 *)(uint64_t)v8;
            v2 = 19;
        } else {
            v3 = 0x3d800000;
            rax = (struct s_1414d5f40_32 *)(uint64_t)v8;
            v2 = 19;
        }
    }
    if (as_f32((uint32_t)v3) > a1->f0x18_f32) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1414d64a0)(a1, v3, v2)));
    }
    return   (uint64_t)rax;
}

int8_t sub_1414d6080(struct s_1414d6080_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    int32_t v3, v7, v13;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15;
    struct s_1414d6080_32 *v6;
    struct s_1414d6080_33 *v12;
    uint8_t local_118[264];

    v1 = a1->f0xd0_32 & 0x7ff;
    if (v1 == 141) {
        v2 = a1->f0x68_32;
    } else {
        v3 = a1->f0x68_32;
        if (v3 > 0) {
            v4 = (int64_t)v3 + 1;
            rax = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v5 != 0) {
                    *(uint64_u *)(local_118 + ((int64_t)(int32_t)rax << 3)) = v5;
                    rax = (uint32_t)rax + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if ((uint32_t)rax != 0) {
                for (;;) {
                    v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_118 + ((int64_t)(int32_t)rax << 3) - 8)));
                    if (__builtin_expect(!!((v6->f0xd0_32 & 0x7ff) == 141), 1)) {
                        rax = 0;
                        return rax;
                    }
                    v7 = v6->f0x68_32;
                    rax = (uint32_t)rax - 1;
                    if (v7 >= 1) {
                        v8 = (int64_t)v7 + 1;
                        do {
                            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                            if (v9 != 0) {
                                *(uint64_u *)(local_118 + ((int64_t)(int32_t)rax << 3)) = v9;
                                rax = (uint32_t)rax + 1;
                            }
                            v8 = v8 - 1;
                        } while (v8 > 1);
                    }
                    if ((uint32_t)rax == 0) break;
                }
            }
        }
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v1 == 1) {
            return rax;
        }
        v2 = v3;
    }
    if ((int32_t)v2 <= 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    v10 = (uint64_t)v2 + 1;
    rax = 0;
    do {
        v11 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
        if (v11 != 0) {
            *(uint64_u *)(local_118 + ((int64_t)(int32_t)rax << 3)) = v11;
            rax = (uint32_t)rax + 1;
        }
        v10 = v10 - 1;
    } while (v10 > 1);
    if ((uint32_t)rax == 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    for (;;) {
        v12 = ((struct s_1414d6080_33 *)(*(ptr_u *)(local_118 + ((int64_t)(int32_t)rax << 3) - 8)));
        if ((v12->f0xd0_32 & 0x7ff) == 1) break;
        v13 = v12->f0x68_32;
        rax = (uint32_t)rax - 1;
        if (v13 >= 1) {
            v14 = (int64_t)v13 + 1;
            do {
                v15 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_118 + ((int64_t)(int32_t)rax << 3)) = v15;
                    rax = (uint32_t)rax + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
        }
        if (__builtin_expect(!!((uint32_t)rax == 0), 1)) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (((v12->f0x510_32 & 0x100001) != 0) | ((v12->f0x501_8 & 1) == 0));
    return rax;
}
