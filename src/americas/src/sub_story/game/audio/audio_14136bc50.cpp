#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81700.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/animation/animation_14136cc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145d0e850.h"

uint64_t sub_14136bc50(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3d70 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_14136bc50_32 *v5;
    bool v10;
    void *v13;
    struct s_14136bc50_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf40a + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaef0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a3d70 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a3d70 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf40a + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaef0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_14136bdc0(struct s_14136bdc0_0 *a1, uint64_t a2, struct s_14136bdc0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465a3d70 *)((struct class_1465a3d70 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_14136be10(struct s_14136be10_0 *a1, uint64_t a2)
{
    struct s_14136be10_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14136be10_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 35) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 272)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaef0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_1465a3d70::vf1()
{
    void *v1, *v2;
    uint32_t v3, v4, v7, v13, v14, v16, v18;
    uint64_t v5, v6, v8, v9, v10, v11, v17;
    struct s_14136be60_36 *v12;
    struct s_14136be60_37 *v15;
    uint8_t local_28[4];
    uint32_t local_24;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    if (!(((uint32_t)28 >> (*(uint32_u *)v2 & 0x1f)) & 1)) {
        return;
    }
    this->f0x10_32 = 0;
    sub_14003d990(0, this->f0x108_32, &local_24);
    v3 = local_24;
    if (this->f0x28_32 != v3) {
        this->f0x28_32 = v3;
    }
    v4 = this->f0x34_32;
    if (v4 <= 4) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = (uint64_t)v4 | 0x38;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint8_t *)(((char *)((void *)this)) + v6) = 0;
            }
            v6 = v6 + 1;
        } while (v6 != 61);
    }
    this->f0x34_64 = 5;
    this->f0x3c_8 = 0;
    this->f0x108_32 = 0;
    v7 = this->f0x110_32;
    if (v7 <= 4) {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = (uint64_t)v7 + 276;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(uint8_t *)(((char *)((void *)this)) + v9) = 0;
            }
            v9 = v9 + 1;
        } while (v9 != 281);
    }
    this->f0x110_64 = 5;
    this->f0x118_8 = 0;
    sub_144fa4ef0(((struct s_144fa4ef0_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), ((char *)((void *)this)) + 288);
    v10 = this->f0x120_64;
    if (this->f0x138_64 != v10) {
        this->f0x138_64 = v10;
    }
    sub_14059e9c0(((struct s_14059e9c0_0 *)(*(uint64_u *)&g_14ab7f988)), ((struct s_1400016d0_33 *)(v1)), ((char *)((void *)this)) + 320);
    v11 = this->f0x140_64;
    if (this->f0x158_64 != v11) {
        this->f0x158_64 = v11;
    }
    v12 = ((struct s_14003d080_36 *)(*(ptr_u *)&g_14a02e2c8));
    sub_14003d110(((struct s_14003d2b0_0 *)(v12->f0xc8_64)), v12->f0xd0_16, v1, ((char *)((void *)this)) + 352);
    if (__builtin_expect(!!(*(uint8_t *)v2 == 3), 0)) {
        sub_14136c300(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)this)) + 352);
    }
    v13 = this->f0x160_32;
    if (this->f0x178_32 != v13) {
        this->f0x178_32 = v13;
    }
    this->f0x1f0_32 = 0xffffffff;
    if (this->f0x208_32 != 0) {
        this->f0x208_32 = 0;
    }
    v14 = this->f0x2e8_32;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
        if ((~v16 & v15->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000) && v15->f0x0_64 != 0) {
                this->f0x2e8_32 = 0x1ffff;
            }
        }
    }
    if (this->f0x300_32 != 0) {
        this->f0x300_32 = 0;
    }
    if (this->f0x2c8_32 != 0) {
        this->f0x2c8_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    this->f0x420_64 = 0xffffffff0001ffff;
    v17 = sub_1411a3ae0(((struct s_1400095a0_32 *)(v1)));
    v18 = this->f0x180_32;
    if (__builtin_expect(!!((uint8_t)v17 != (uint8_t)((v18 >> 10) & 1)), 0)) {
        this->f0x180_32 = (v18 & 0xfffffbff) | ((uint32_t)(uint8_t)v17 << 10);
        if ((this->f0x198_64 | this->f0x188_64) != 0) {
            ((fn_t)this->f0x1a0_64)(((char *)((void *)this)) + 392, 10);
        }
    }
    if (__builtin_expect(!!((this->f0x121_8 & 0x20) != 0), 0)) {
        sub_145d0e850(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_28, ((struct s_1400016d0_33 *)(v1)));
    }
    this->sub_14136c200();
    sub_14136c210(this);
    this->sub_14136c220();
    sub_14136c290(this->f0x8_64); return;
}

void class_1465a3d70::sub_14136c200()
{
    sub_14136c230(((struct s_14136c230_0 *)(((char *)((void *)this)) + 808))); return;
}

void sub_14136c210(void *a1)
{
    sub_14136c230(((struct s_14136c230_0 *)(((char *)(a1)) + 864))); return;
}

void class_1465a3d70::sub_14136c220()
{
    sub_14136c230(((struct s_14136c230_0 *)(((char *)((void *)this)) + 920))); return;
}

void sub_14136c230(struct s_14136c230_0 *a1)
{
    v256_t v1;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    v1 = *(v256_u *)local_38;
    *(ptr_u *)&local_38[24] = (void *)sub_140644000;
    *(v256_u *)local_58 = v1;
    *(v256_u *)a1 = v1;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x28_64 = 0;
    a1->f0x30_8 = 0;
    return;
}

void sub_14136c290(uint64_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_14136c290_32 *v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint32_t)sub_145485740(v2) != 0) {
        return;
    }
    if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) != 8) {
        return;
    }
    v3 = (struct s_14136c290_32 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x10_64;
    if (v4 != NULL) {
        if (*(uint8_t *)(((char *)(v4)) + 48) == 2) {
            if ((uint8_t)(*(uint8_t *)(((char *)(v4)) + 250) - 9) <= 2) {
                sub_145461e90(((struct s_1400016d0_33 *)(v1)), 1, 0); return;
            }
        }
    }
    return;
}

void sub_14136c300(struct s_1400ffa50_1 *a1, void *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_14136c340(a1) != 0), 0)) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfe;
    }
    if ((uint8_t)sub_14136c3a0(a1) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfd;
    }
    return;
}

int8_t sub_14136c340(struct s_1400ffa50_1 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (a1 != NULL) {
        v1 = *(uint64_u *)&g_14ab56e38;
        if (v1 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14136c580(a1, ((void *)(v1))) != 0), 0)) {
                return 0;
            }
        }
    }
    sub_1400ffa50(&local_14, a1);
    v2 = local_14;
    return (v2 == 0xbbd57bed) | (v2 == 0);
}

int8_t sub_14136c3a0(struct s_14136c3a0_0 *a1)
{
    struct s_14136c3a0_32 *v1;
    uint32_t v2, v4;
    struct s_14136c3a0_34 *v3;
    uint8_t local_40[40];

    v1 = (struct s_14136c3a0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_40)), v1);
        v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 44);
        v3 = (struct s_14136c3a0_34 *)sub_14136c410(a1->f0xf8_16, v2, ((struct s_140081f60_1 *)(local_40)));
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            return (v4 == 0xbbd57bed) | (v4 == 0);
        }
    }
    v4 = 0;
    return (v4 == 0xbbd57bed) | (v4 == 0);
}

void *sub_14136c410(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_14136c410_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031788;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031790;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a2) goto continue_14136c497;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = ((struct s_14062d650_32 *)(*(ptr_u *)(v14 + 32)));
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(((struct s_140081f60_0 *)(v16)), a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = ((struct s_14062d650_32 *)(((char *)((void *)v16)) + 88));
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0x95cc310f);
                v22 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(((char *)(v20)) + 32);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 40) {
                        return NULL;
                    }
                    v20 = ((char *)(v20)) + 40;
                    v22 = v22 - 40;
                }
                return v20;
            continue_14136c497:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

int8_t sub_14136c580(void *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v11;
    bool v13;

    if (a1 == a2) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab76cf8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab76d00;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return 0;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = ((char *)(v2)) + v9;
        if ((uint8_t)sub_142de6770(*(uint32_u *)v10, a1)   != 0) {
            v11 = sub_142de6770(*(uint32_u *)v10, a2);
            if ((uint8_t)v11 == 0) {
                return 1;
            }
        }
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto L_b13;
                v12 = v12 + 1;
            }
            v12 = v3;
        } else {
            v12 = v3;
        }
    L_b13:
        v9 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
        if (__builtin_expect(!!(v9 == v8), 1)) {
            return 0;
        }
        v4 = v12;
    }
}

struct class_1465a3d70 *class_1465a3d70::ctor()
{
    struct class_1465a3d70 *self = this;
    uint64_t v1, v2;
    void *v3;
    uint8_t local_68[32];

    self->f0x8_64 = 0;
    self->vt = ((struct class_1465a3d70_vtbl *)((void *)&g_1465a3d70));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    self->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->f0x30_64 = 5;
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xe8_8 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x88_8 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 168;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    self->f0x70_32 = 5;
    *(uint128_t *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_16 = 0;
    self->f0x40_64 = (uint64_t)&g_1465a4720;
    *(uint128_u *)(((char *)((void *)self)) + 120) = 0;
    self->f0x88_8 = 0;
    self->f0xa0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    *(uint128_u *)v3 = 0;
    self->f0xb8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    self->f0xd0_8 = 0;
    self->f0xe8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 216) = 0;
    self->f0x74_32 = 5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x108_32 = 0;
    }
    self->f0x10c_64 = 5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x120_64 = 0;
    }
    self->f0x138_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x140_64 = 0;
    }
    self->f0x158_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x160_32 = 0;
    }
    self->f0x178_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x180_32 = 0;
    }
    self->f0x188_64 = 0;
    self->f0x198_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1a8_64 = (uint64_t)&g_14637af58;
    self->f0x1c0_64 = (uint64_t)&g_1499a9f50;
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 473) = 0;
    self->f0x1c8_64 = (uint64_t)&g_1463545f8;
    self->f0x1f0_32 = 0xffffffff;
    self->f0x210_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    self->f0x208_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    self->f0x240_32 = 0;
    self->f0x218_64 = (uint64_t)&g_1461c0200;
    *(uint128_u *)(((char *)((void *)self)) + 584) = 0;
    self->f0x258_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    self->f0x270_32 = 0;
    self->f0x290_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x2a8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    sub_14136cc60(((struct s_14136cc60_0 *)(((char *)((void *)self)) + 536)));
    self->f0x2c8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 696) = 0;
    self->f0x2d0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 728) = 0;
    self->f0x2e8_32 = 0x1ffff;
    self->f0x308_64 = 0x500000000;
    self->f0x310_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 748) = 0;
    self->f0x2fc_64 = 0;
    self->f0x320_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 808) = *(uint128_u *)local_68;
    self->f0x338_64 = *(uint64_u *)&local_68[16];
    self->f0x340_64 = *(uint64_u *)&local_68[24];
    self->f0x348_32 = 0x1ffff;
    self->f0x350_64 = 0;
    self->f0x358_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 864) = *(uint128_u *)local_68;
    self->f0x370_64 = *(uint64_u *)&local_68[16];
    self->f0x378_64 = *(uint64_u *)&local_68[24];
    self->f0x380_32 = 0x1ffff;
    self->f0x388_64 = 0;
    self->f0x390_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 920) = *(uint128_u *)local_68;
    self->f0x3a8_64 = *(uint64_u *)&local_68[16];
    self->f0x3b0_64 = *(uint64_u *)&local_68[24];
    self->f0x3b8_32 = 0x1ffff;
    self->f0x3c0_64 = 0;
    self->f0x3c8_8 = 0;
    self->f0x3d0_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 992) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1000) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1008) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1016) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    self->f0x420_64 = 0xffffffff0001ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x438_64 = 0x1ffff;
    self->f0x440_8 = self->f0x440_8 & 0xe0;
    *(uint128_u *)(((char *)((void *)self)) + 1096) = 0;
    self->f0x458_8 = 0;
    self->f0x310_32 = 5;
    self->f0x314_64 = 0;
    self->f0x31c_16 = 0;
    return self;
}
