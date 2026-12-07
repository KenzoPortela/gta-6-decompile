#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/peds/peds_140796e40.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/peds/peds_143625520.h"
#include "americas/src/sub_story/game/peds/peds_143c96000.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/peds/peds_143c962f0.h"
#include "americas/src/sub_story/game/peds/peds_143c96300.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"

void sub_142d6e090(struct s_142d6e240_0 *a1, struct s_1414c85d0_0 *a2, struct s_140efffe0_0 *a3)
{
    sub_142d6e110(a1, a2, a3);
    sub_142d6e240(a1, a2, a3);
    sub_142d6e290(((struct s_14023b840_38 *)(a1)), a2, a3);
    sub_142d6e2d0(a1, a2, a3);
    sub_142d6e390(((struct s_14012e780_1 *)(a1)), a2);
    sub_142d6e3c0(a1, a2);
    sub_142d6e450(a1, a2);
    sub_142d6e4b0(((struct s_140686490_0 *)(a1)), a2, a3); return;
}

void sub_142d6e110(void *a1, struct s_142d6e110_1 *a2, struct s_140efffe0_0 *a3)
{
    void *v1, *v14;
    uint8_t v2, v6;
    uint32_t v3, v10, v11;
    struct s_142d6e110_34 *v4;
    struct s_142d6e110_35 *v5;
    struct s_142d6e110_36 *v7;
    struct s_142d6e110_37 *v8;
    float v9;
    struct s_142d6e110_32 *v12;
    struct s_142d6e110_33 *v13;

    if (a3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140efffe0(a2) != 0), 0)) {
        v1 = ((char *)(a1)) + 79;
        *(uint8_t *)v1 = 0;
        v2 = 1;
    } else if ((uint8_t)sub_140efffe0(a3) == 0) {
        v3 = a2->f0x9c_32;
        v4 = (struct s_142d6e110_34 *)sub_144d9f7c0(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_142d6e110_35 *)v4->f0x1640_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = v5->f0x52_8;
                v2 = v6;
                if (v6 != 0) goto L_b16;
            }
        }
        v7 = (struct s_142d6e110_36 *)sub_144dd79f0(v3);
        if (v7 != NULL) {
            v8 = (struct s_142d6e110_37 *)v7->f0x11e8_64;
            if (v8 != NULL) {
                v9 = v8->f0x90_f32;
                v10 = v2;
                v2 = !(v9 >= 0.0f) ? v10 : (!(1.25f > v9) ? v10 : 1);
            }
        }
    L_b16:
        v1 = ((char *)(a1)) + 79;
        *(uint8_t *)v1 = 0;
        if (v2 == 0) goto L_b18;
    } else {
        v1 = ((char *)(a1)) + 79;
        *(uint8_t *)v1 = 0;
        v2 = 1;
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v11) == 0) {
        v12 = (struct s_142d6e110_32 *)sub_144dd79f0(v11);
        if (v12 != NULL) {
            v13 = (struct s_142d6e110_33 *)v12->f0x11e8_64;
            if (v13 != NULL) {
                *(uint8_t *)v1 = 0.8f > v13->f0x2890_f32 + v13->f0x2880_f32;
            }
        }
    }
L_b18:
    v14 = ((char *)(a1)) + 78;
    if (*(uint8_t *)v14 != v2) {
        *(uint8_t *)v14 = v2;
    }
    return;
}

void sub_142d6e240(struct s_142d6e240_0 *a1, struct s_142d6e6e0_0 *a2, struct s_142d6e6e0_0 *a3)
{
    a1->f0x52_8 = 0;
    if ((uint32_t)sub_142d6e690(a1) == 2) {
        if ((uint8_t)sub_142d6e6e0(a2) == 0) {
            if ((uint8_t)sub_142d6e6e0(a3) == 0) {
                return;
            }
        }
        a1->f0x52_8 = 1;
    }
    return;
}

void sub_142d6e290(struct s_142d6e290_0 *a1, struct s_142d6e5c0_0 *a2, struct s_142d6e5c0_0 *a3)
{
    a1->f0x53_8 = 0;
    if ((uint8_t)sub_142d6e5c0(a2) == 0) {
        if ((uint8_t)sub_142d6e5c0(a3) == 0) {
            return;
        }
    }
    a1->f0x53_8 = 1;
    return;
}

void sub_142d6e2d0(void *a1, struct s_142d6e2d0_1 *a2, struct s_142d6e2d0_2 *a3)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3;
    void *v5, *v6;
    struct s_142d6e2d0_32 *v8;
    struct s_142d6e2d0_33 *v9;

    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a2->f0xa0_32;
        v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
        if ((uint8_t)v2 != 0) {
            v3 = (v2 & 0xffffffffffffff00) | 1;
            goto L_b6;
        }
    }
    if (a3 == NULL || (~a3->f0xa4_32 & 0x7ffe) == 0) {
        v3 = 0;
    } else {
        v4 = a3->f0xa0_32;
        v3 = sub_144d9d7a0((uint16_t)v4, v4 >> 16);
    }
L_b6:
    v5 = ((char *)(a1)) + 76;
    if ((uint8_t)v3 != *(uint8_t *)v5) {
        *(uint8_t *)v5 = v3;
    }
    v6 = ((char *)(a1)) + 77;
    *(uint8_t *)v6 = 0;
    if ((uint8_t)v3 == 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v7) == 0), 1)) {
        v8 = (struct s_142d6e2d0_32 *)sub_144dd79f0(v7);
        if (v8 != NULL) {
            v9 = (struct s_142d6e2d0_33 *)v8->f0x11e8_64;
            if (v9 != NULL) {
                *(uint8_t *)v6 = 1.99f > v9->f0x2890_f32 + v9->f0x2880_f32;
            }
        }
    }
    return;
}

void sub_142d6e390(struct s_142d6e390_0 *a1, struct s_1414c85d0_0 *a2)
{
    if (a1->f0x50_8 == 1) {
        if ((*(uint8_t *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(a1))))) + 48) & 2) != 0) {
            sub_1414c85d0(a2); return;
        }
    }
    return;
}

void sub_142d6e3c0(struct s_142d6e3c0_0 *a1, struct s_142d6e3c0_1 *a2)
{
    struct s_142d6e3c0_32 *v1;
    struct s_142d6e3c0_33 *v2;
    struct s_142d6e3c0_34 *v3;
    v256_t v4;

    if (a1->f0x51_8 != 1) {
        return;
    }
    v1 = (struct s_142d6e3c0_32 *)sub_1406295b0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142d6e3c0_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   != 0) {
                v3 = (struct s_142d6e3c0_34 *)sub_140f1b110(a1);
                v4 = *(v256_u *)(((char *)((void *)v3)) + 16);
                *(v256_u *)(((char *)((void *)v2)) + 88) = *(v256_u *)v3;
                *(v256_u *)(((char *)((void *)v2)) + 104) = v4;
                v2->f0x88_32 = v3->f0x30_32;
                v2->f0x8c_32 = v3->f0x34_32;
                v2->f0x90_32 = v3->f0x38_32;
                v2->f0x94_32 = v3->f0x3c_32;
                a1->f0x51_8 = 0;
            }
        }
    }
    return;
}

void sub_142d6e450(struct s_142d6e450_0 *a1, struct s_142d6e450_1 *a2)
{
    struct s_142d6e450_33 *v1;
    struct s_142d6e450_34 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;

    if ((*(uint8_t *)(((char *)(sub_140f1b110(a1))) + 48) & 4) == 0) {
        return;
    }
    v1 = (struct s_142d6e450_33 *)sub_1406568d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d6e450_34 *)sub_1419e6220(v1->f0x40_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_32;
    v4 = a1->f0x8_32;
    if (v3 == -1) {
        v5 = a1->f0x0_32;
        v3 = v4;
        v4 = v5;
        v6 = v5;
    } else {
        v6 = v3;
    }
    if (v3 != v4) {
        sub_145b2f4e0(a1, v6); return;
    }
    return;
}

void sub_142d6e4b0(struct s_142d6e4b0_0 *a1, struct s_142d6e4b0_1 *a2, struct s_142d6e4b0_2 *a3)
{
    uint32_t v1;
    struct s_142d6e4b0_32 *v2;
    struct s_142d6e4b0_33 *v3;
    struct s_142d6e4b0_34 *v4;
    uint64_t v5, v6;
    struct s_142d6e4b0_35 *v7;

    a1->f0x54_8 = 0;
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_142d6e4b0_32 *)sub_144e23bb0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        a1->f0x54_8 = 1;
        return;
    }
    v3 = (struct s_142d6e4b0_33 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_142d6e4b0_34 *)v3->f0x10c0_64;
        if (v4 != NULL) {
            v5 = sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)v4)) + 1616)));
            if (a2 == NULL || (uint32_t)v5 != 2) {
                v6 = 0;
            } else {
                v6 = sub_143624e40(a2->f0x9c_32);
            }
            if (__builtin_expect(!!((uint8_t)v6 != 0 || v4->f0x181_8 != 0), 0)) {
                if (v4->f0x6a4_8 != 0) {
                    a1->f0x54_8 = 1;
                    return;
                }
            } else if (v4->f0x2c_8 != 1 || v4->f0x20_64 != (uint64_t)a2) {
                a1->f0x54_8 = 1;
                return;
            }
        }
    }
    v7 = (struct s_142d6e4b0_35 *)sub_144da10f0(v1);
    if (v7 == NULL) {
        return;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 157) == 0) {
        return;
    }
    a1->f0x54_8 = 1;
    return;
}

uint64_t sub_142d6e590(struct s_142d6e590_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = (void *)sub_145b2f540(v1);
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    return (uint64_t)a1 + 12;
}

int8_t sub_142d6e5c0(struct s_142d6e5c0_0 *a1)
{
    struct s_142d6e5c0_32 *v1;
    uint64_t v2, v4;
    struct s_142d6e5c0_33 *v3;
    float v5;
    uint8_t local_a8[92];

    v1 = (struct s_142d6e5c0_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    v3 = (struct s_142d6e5c0_33 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
    if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) == 0) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    *(uint64_u *)local_a8 = 0;
    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
    v4 = sub_140e5da90(((struct s_1405293b0_0 *)(((char *)((void *)v3)) + 32)), ((struct s_140005030_32 *)(local_a8)));
    if ((uint8_t)v4 == 0) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    if (v3->f0x287_8 == 1 && v3->f0x278_8 == 0) {
        v5 = *(float_u *)&local_a8[16];
        if (v5 > 0.0f && 4.0f > v5) {
            return 1;
        }
    }
    v2 = ((uint64_t)(sub_140796e40(a1)));
    return v2 != 0;
}

int32_t sub_142d6e690(struct s_142d6e690_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x4e_8 != 1 || a1->f0x4f_8 != 1) {
        if (a1->f0x4d_8 != 1) {
            v1 = a1->f0x4c_8;
            v2 = ((uint64_t)(sub_140f1b110(a1)));
            if (v1 != 1) {
                v3 = (void *)(v2 + 8);
            } else {
                v3 = (void *)(v2 + 12);
            }
        } else {
            v3 = (void *)(((char *)(sub_140f1b110(a1))) + 16);
        }
    } else {
        v3 = (void *)(((char *)(sub_140f1b110(a1))) + 20);
    }
    return *(uint32_u *)v3;
}

int8_t sub_142d6e6e0(struct s_142d6e6e0_0 *a1)
{
    struct s_142d6e6e0_32 *v1;
    uint64_t v2, v4;
    struct s_142d6e6e0_33 *v3;
    float v5;
    uint8_t local_a8[92];

    v1 = (struct s_142d6e6e0_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    v3 = (struct s_142d6e6e0_33 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
    if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) == 0) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    *(uint64_u *)local_a8 = 0;
    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
    v4 = sub_140e5da90(((struct s_1405293b0_0 *)(((char *)((void *)v3)) + 32)), ((struct s_140005030_32 *)(local_a8)));
    if ((uint8_t)v4 == 0) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    if (v3->f0x287_8 != 1 || v3->f0x278_8 != 0) {
        v2 = ((uint64_t)(sub_140796e40(a1)));
        return v2 != 0;
    }
    if (v3->f0x27a_8 == 0) {
        if (!(0.2f > v3->f0x250_f32)) {
            v2 = ((uint64_t)(sub_140796e40(a1)));
            return v2 != 0;
        }
    }
    v5 = *(float_u *)&local_a8[16];
    if (__builtin_expect(!!(v5 > 0.0f && 2.0f > v5), 0)) {
        return 1;
    }
    v2 = ((uint64_t)(sub_140796e40(a1)));
    return v2 != 0;
}

void sub_142d6e7d0(void *a1, struct s_142d6e820_1 *a2, struct s_142d6e7d0_2 *a3)
{
    if (a3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0), 0)) {
            sub_142d6e820(a1, a2, a3); return;
        }
    }
    return;
}

__regs_t sub_142d6e820(void *a1, struct s_142d6e820_1 *a2, struct s_142d6e820_2 *a3)
{
    uint128_t xmm0;
    void *v1;
    struct s_142d6e820_32 *v2;
    uint8_t v3, v7, v9, v11, v14, v15, v18;
    int32_t v4, v12, v16;
    uint64_t v5, v8, v10;
    struct s_142d6e820_33 *v6;
    struct s_1418d2cc0_0 *v13;
    struct s_142d6e820_34 *v17;
    uint8_t local_41;

    v1 = ((char *)(a1)) + 84;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_142d6e820_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (uint8_t)sub_1418d2cc0(((struct s_1409c33f0_0 *)(v2->f0x1db8_64)), a3, 0);
    local_41 = v3;
    if ((uint8_t)sub_142d6e9f0(a1) == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_143624ef0(a2, a3, 0);
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_142d6ea20)(a2, a3,   &xmm0);
    v6 = (struct s_142d6e820_33 *)sub_144e23bb0(a2->f0x9c_32);
    if (!(v6 == NULL)) {
        v7 = v6->f0x10_8 & 1;
    } else {
        v7 = 0;
    }
    v8 = v4;
    v9 = *(uint8_t *)(((char *)(a1)) + 82);
    v10 = ((uint64_t)v6 & 0xffffffffffffff00) | v9;
    v11 = ((uint8_t)v4 ^ 1) | (uint8_t)v5 | v7 | v9;
    if (!((v11 & 1) == 0)) {
        if ((uint8_t)v4 == 0) {
            if (v3 == 0) {
                return __regs(  v10,   xmm0);
            }
            v13 = (struct s_1418d2cc0_0 *)v2->f0x1db8_64;
            return __tailcall(sub_143c962e0(v13));
        }
        if ((v9 & 1) == 0) {
            v12 = 0;
        } else {
            v12 = (v8 & 0xffffffffffffff00) | (v11 ^ 1);
            ((void (*)(FD_ANYARGS))sub_142d6ed40)(a2, a3,   &xmm0);
        }
    } else {
        v12 = (v8 & 0xffffffffffffff00) | (v11 ^ 1);
        ((void (*)(FD_ANYARGS))sub_142d6ed40)(a2, a3,   &xmm0);
    }
    if (((uint8_t)v4 & ((uint8_t)v5 | v7)) == 1) {
        *(uint8_t *)v1 = 1;
    }
    v14 = (uint8_t)v12 & 1;
    if (v3 == v14) {
        return __regs(  ((uint64_t)v12 & 0xffffffffffffff00) | v14,   xmm0);
    }
    if (v14 == 0) {
        v13 = (struct s_1418d2cc0_0 *)v2->f0x1db8_64;
        return __tailcall(sub_143c962e0(v13));
    }
    v13 = (struct s_1418d2cc0_0 *)v2->f0x1db8_64;
    if ((uint8_t)sub_143c96300(v13) == 0) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_1418d2cc0(v13, a3, 1);
    }
    v16 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v16) != 0) {
        v17 = (struct s_142d6e820_34 *)sub_144d9f7c0(v16);
        if (v17 != NULL) {
            v18 = v17->f0x1db8_64 != 0;
            if ((~v15 & v18) != 0) {
                return __regs(  ((uint64_t)v17 & 0xffffffffffffff00) | v18,   xmm0);
            }
        }
    }
    if (__builtin_expect(!!(((v13 == NULL) | v15) == 0), 0)) {
        return __tailcall(sub_143c962e0(v13));
    }
    if (__builtin_expect(!!(v15 == 0), 0)) {
        return __tailcall(sub_143c961e0(a2, a3, 0, 0));
    }
    return __tailcall(sub_143c962f0(v13));
}

int8_t sub_142d6e9f0(void *a1)
{
    if (*(uint8_t *)(((char *)(a1)) + 78) == 1) {
        if (*(uint8_t *)(((char *)(a1)) + 79) != 0) {
            return *(uint32_u *)(((char *)(a1)) + 32) == 2;
        }
    }
    return *(uint32_u *)(((char *)(a1)) + (((uint64_t)*(uint8_t *)(((char *)(a1)) + 76) << 2) + 20)) == 2;
}

int32_t sub_142d6ea20(struct s_142d6ea20_0 *a1, struct s_142d6ea20_1 *a2)
{
    uint64_t v1, v18;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;
    bool v14;
    uint8_t v15, v16;
    struct s_142d6ea20_32 *v17;
    struct s_142d6ea20_33 *v19;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_145268800(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    sub_144dc3790(&local_b8, local_d8);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v8 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v7);
    v9 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v7);
    v10 = v_shuffle32x4(v8, v8, 1, 0, 7, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v10, v9), v_fadd32x4(v9, v10), 0, 4, 1, 5), v7, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)local_d8, local_a8)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = 0.0f > v13;
    v15 = v14;
    v16 = !(0.0f > v13);
    v17 = (struct s_142d6ea20_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v17 != NULL) {
        *(uint8_t *)local_d8 = 0;
        v18 = sub_143625520(((struct s_142a82f60_0 *)(v17->f0x1db8_64)), local_d8);
        v15 = (uint8_t)v18 == 0 ? (uint32_t)v14 : (uint32_t)*(uint8_t *)local_d8;
    }
    v19 = (struct s_142d6ea20_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v19 != NULL) {
        *(uint8_t *)local_d8 = 0;
        if ((uint8_t)sub_143625520(((struct s_142a82f60_0 *)(v19->f0x1db8_64)), local_d8) != 0) {
            v16 = *(uint8_t *)local_d8;
        }
    }
    v1 = sub_14413d150(a1, v15 & 1, 1);
    if ((uint8_t)v1 == 0) {
        return sub_14413d150(a2, v16, 1);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_142d6ed40(struct s_142d6ed40_0 *a1, struct s_142d6ed40_1 *a2)
{
    uint32_t v1, v4;
    struct s_142d6ed40_32 *v2;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_c9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_c9 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_142d6ed40_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        if ((uint8_t)sub_143625520(((struct s_142a82f60_0 *)(v2->f0x1db8_64)), &local_c9) == 0) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            sub_144dc3790(&local_b8, &local_98);
            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_c8, &local_a8);
            v11 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v10);
            v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10);
            v13 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v13, v12), v_fadd32x4(v12, v13), 0, 4, 1, 5), v10, 2, 1, 6, 7), v_fsub32x4(local_98, local_a8)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v4 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f);
        } else {
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | local_c9;
        }
        v3 = v4;
    }
    sub_14413d0e0(v1, v3 & 1);
    sub_14413d0e0(a2->f0x9c_32, ~(uint8_t)v4 & 1); return;
}

void sub_142d6efe0(struct s_142d6e3c0_0 *a1, struct s_142d6e820_1 *a2, struct s_142d6e3c0_1 *a3)
{
    sub_142d6e3c0(a1, a3);
    if (a2 == NULL) {
        return;
    }
    sub_142d6e820(a1, a2, a3); return;
}

void sub_142d6f020(struct s_142d6e240_0 *a1, struct s_142d6e110_1 *a2, struct s_140efffe0_0 *a3)
{
    sub_142d6e110(a1, a2, a3);
    sub_142d6e240(a1, a2, a3);
    sub_142d6e290(((struct s_14023b840_38 *)(a1)), a2, a3);
    sub_142d6e820(a1, a2, a3);
    sub_142d6e3c0(a1, a2); return;
}
