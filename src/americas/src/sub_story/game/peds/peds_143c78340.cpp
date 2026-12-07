#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c78340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/task/ai_14345d9f0.h"
#include "americas/src/sub_story/game/task/ai_1434ee270.h"
#include "americas/src/sub_story/game/audio/audio_1443bb710.h"
#include "americas/src/sub_story/game/audio/audio_1443bb780.h"
#include "americas/src/sub_story/game/audio/audio_1443bb790.h"
#include "americas/src/sub_story/game/camera/camera_144d96700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14653be80 *class_14653be80::ctor(void *a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    this->vt = ((struct class_14653be80_vtbl *)((void *)&g_14653be80));
    *(uint128_t *)v1 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v1)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 272)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)a2;
    this->f0x180_32 = a3;
    this->f0x184_64 = 0xffffffff;
    this->f0x18c_8 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1a4;
    if ((*(uint8_t *)&g_14a955044 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x1000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x1000000000);
    }
    return this;
}

struct class_14653be80 *class_14653be80::deleting_dtor(uint32_t a2)
{
    struct s_143c78400_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143c78c90(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14653be80 *class_14653be80::vf4()
{
    struct s_143c784d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9;
    struct class_14653be80 *v10;
    uint8_t v11;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14653be80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x18c_8;
            v12 = this->f0x180_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 368);
            ((struct class_14653be80 *)(v10))->ctor(&local_28, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14653be80::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143c78720(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143c786c0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_143c78750(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c78970(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c78830(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653be80::vf28(uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_143c78690(this, __noarg, __noarg, a4);
    return 0;
}

void class_14653be80::vf31()
{
    struct s_143c78630_32 *v1;
    uint64_t v2;

    v1 = (struct s_143c78630_32 *)this->f0x10_64;
    v2 = this->f0x160_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == NULL)) == 0), 0)) {
        sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))), ((void *)(v2)), 0.125f); return;
    }
    return;
}

void sub_143c78690(struct class_14653be80 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)), a1->f0x188_32, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

void sub_143c786c0(struct class_14653be80 *a1)
{
    struct s_143c786c0_32 *v1;
    uint32_t v2;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143c786c0_32 *)a1->f0x10_64;
    sub_1408490d0(&local_3c);
    a1->f0x188_32 = local_3c;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    v2 = v1->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    a1->f0x184_32 = (uint32_t)sub_143c78ab0(&local_38, v2, &local_28, 1);
    return;
}

int32_t sub_143c78720(struct class_14653be80 *a1)
{
    uint32_t v1;

    if (a1->f0x188_32 == 0 || a1->f0x184_32 == -1) {
        v1 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_143c78750(struct class_14653be80 *a1)
{
    void *v1;
    uint64_t v2, v3;
    struct s_143c78750_32 *v4;
    struct s_140b9f420_0 *v5;

    v1 = ((char *)((void *)a1)) + 272;
    sub_1408e2260(v1, ((void *)(&g_14653c2a0)));
    v2 = sub_1402130b0(v1);
    v3 = sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x100_64)));
    if ((uint8_t)v2 == 0 || (uint8_t)v3 == 0) {
        return;
    }
    v4 = (struct s_143c78750_32 *)a1->f0x10_64;
    sub_1402104d0(((struct class_146657060 *)(v1)), v4, ((void *)(&g_14653c2a0)), 0);
    v5 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v4->f0x9c_32))) + 48))), 0);
    sub_140b9f420(v5, ((struct s_14020d810_34 *)(a1->f0x160_64)), 0.125f, 0, 0, 0);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x160_64)), ((char *)((void *)a1)) + 392, ((void *)(&g_1466d6148)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_143c78830(struct class_14653be80 *a1)
{
    uint32_t v1, v6, v10;
    void *v2, *v3;
    uint64_t v4, v5;
    struct class_14633aab0 *v7;
    struct class_14633ab10 *v8, *v9;

    v1 = a1->f0x180_32;
    if (v1 == 0) {
        v2 = (void *)&g_14653be60;
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x160_64)), *(uint32_u *)v2, 1);
    } else if (v1 == 1) {
        v3 = (void *)&g_14653be64;
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x160_64)), *(uint32_u *)v3, 1);
    }
    sub_144e52400(&g_146df5b88, *(uint16_u *)(a1->f0x10_64 + 248));
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x160_64)), 0x7e68c088, insert128(0x374cce68, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 1.2207405e-5f, 0.8f)), 0, 32));
    v6 = a1->f0x184_32;
    if (v6 <= 5) {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x160_64)), *(uint32_u *)*(uint64_u *)(g_14653d3b8 + ((uint64_t)v6 << 3)), 1);
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x160_64)), 0xee57898e);
    v7 = (struct class_14633aab0 *)a1->f0x160_64;
    if (v7 != NULL) {
        v8 = (struct class_14633ab10 *)a1->f0x150_64;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v9))->ctor_5();
            a1->f0x150_64 = (uint64_t)v9;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
            sub_1452bc090(v7, ((struct class_14633ab10 *)(a1->f0x150_64))); return;
        }
        v8->f0x20_32 = 0xd7d657b9;
        v8->f0x24_16 = 0;
    }
    return;
}

void sub_143c78970(struct class_14653be80 *a1)
{
    struct class_14633ab10 *v1;

    v1 = (struct class_14633ab10 *)a1->f0x150_64;
    if (v1 == NULL) {
        if (a1->f0x160_64 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    } else if (v1->f0x24_8 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if ((uint8_t)sub_143c789c0(a1) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int8_t sub_143c789c0(struct class_14653be80 *a1)
{
    struct s_143c789c0_32 *v1;
    struct s_143c789c0_33 *v2;
    int32_t v3, v4;
    uint64_t v5, v6;
    int64_t v7, v8;
    float v9;
    uint128_t v10;
    uint8_t local_58[44];

    if ((a1->f0x18c_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_143c789c0_32 *)sub_1402019d0(((struct class_14633aab0 *)(a1->f0x160_64)), 0xfebbd768);
    if (v1 != NULL) {
        *(uint64_u *)local_58 = v1->f0x40_64;
        *(uint64_u *)&local_58[8] = 0xffffffff;
        *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0x3f80000000000000;
        *(uint32_u *)&local_58[40] = 0x550a14cf;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
        v3 = *(uint32_u *)&local_58[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v3 >= *(int32_u *)&local_58[16]) & (v3 < v4)) != 0), 0)) {
            v5 = v2->f0x20_64;
            v6 = (uint64_t)&v2->f0x20_64 + v5;
            if (((v6 == 0) | (v5 == 1)) == 0) {
                v7 = (int32_t)(v3 + *(uint32_u *)&local_58[12]);
                v8 = v7 / (uint32_t)v4;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = *(float_u *)(v6 + (uint64_t)(uint32_t)(v7 % (uint32_t)v4) * 80 + 72);
                v10 = sub_1401880c0(((struct class_14633aab0 *)(a1->f0x160_64)), 0xa27f482b, 0);
                return !(v9 > as_f32((uint32_t)v10));
            }
        }
    }
    return 0;
}

int32_t sub_143c78ab0(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v4;
    struct s_143c78ab0_33 *v2;
    uint32_t v3, v9, v10, v11, v12, v13;
    uint64_t v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    v2 = (struct s_143c78ab0_33 *)sub_144ecfea0(sub_144d9f7c0(a2));
    local_78 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v3, 1,   &v4);
    local_88 = v1;
    sub_144dc3790(&local_88, local_68);
    v5 = sub_1443bb710(local_68, v4, &local_58);
    v6 = (uint32_t)v5;
    if (*(int8_t *)(sub_144fa1860(a2) + 3650) > -1) {
        return v6;
    }
    v7 = sub_1443bb780((uint32_t)v5);
    v8 = sub_1443bb790((uint32_t)v5);
    if (__builtin_expect(!!(*(int32_u *)&g_1492dcce8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492dcce8);
        if (*(uint32_u *)&g_1492dcce8 == -1) {
            *(uint64_u *)&g_1492dccd0 = 127;
            *(uint64_u *)&g_1492dccc8 = 0xffffffff00000000;
            *(uint32_u *)&g_1492dccd8 = 0;
            *(uint32_u *)&g_1492dcce4 = 1000;
            sub_1455db934(&g_1492dcce8);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dccc8)));
    if (*(uint8_t *)&g_1492dcd08 == 0) {
        *(uint8_t *)&g_1492dcd08 = 1;
        *(uint64_u *)&g_1492dcd00 = 0;
        *(uint128_t *)g_1492dccf0 = 0;
    }
    v9 = *(uint32_u *)(g_1492dccf0 + (v6 << 2));
    v10 = *(uint32_u *)(g_1492dccf0 + ((int64_t)(int32_t)v7 << 2));
    v11 = *(uint32_u *)(g_1492dccf0 + ((int64_t)(int32_t)v8 << 2));
    v12 = v9 < v10 ? v9 : v10;
    v13 = v12 < v11 ? v12 : v11;
    if (v13 != v9) {
        if (v13 != v10) {
            if (v11 > v12) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dccc8)));
                return v6;
            }
            v6 = (uint32_t)v8;
        } else {
            v6 = (uint32_t)v7;
        }
    }
    if (((a4 ^ 1) | ((uint32_t)v6 == -1)) == 0) {
        *(uint32_u *)(g_1492dccf0 + ((int64_t)(int32_t)v6 << 2)) = *(uint32_u *)&g_14abbef40;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dccc8)));
    return v6;
}

void sub_143c78c90(struct class_14653be80 *a1)
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 272)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int8_t sub_143c78cc0(struct s_143c78cc0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_143c78cc0_32 *v2;
    uint64_t v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143c78cc0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!((uint8_t)sub_140f4fcf0(v2->f0x149c_32, v2->f0x14a0_32) != 0), 0)) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_1450a1410(v2) == 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v3) + 848)), 207) != -1) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1408490d0)(&local_4c, 207);
    if (local_4c == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = sub_143c78ab0(&local_48, v3, &local_38, 0);
    return (uint32_t)v4 != -1;
}
