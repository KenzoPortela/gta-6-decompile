#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144245840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/task/ai_141cf76e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b9db0 *class_1465b9db0::deleting_dtor(uint32_t a2)
{
    struct s_144245840_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b9db0_vtbl *)((void *)&g_1465b9db0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bea40 *)((struct class_1465bea40 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void class_1465bea40::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144245ce0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bea40::vf9()
{
    sub_1442459c0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442459c0(struct class_1465bea40 *a1)
{
    struct s_1442459c0_32 *v1, *v3, *v4, *v5;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_1442459c0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0xf0_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_1442459c0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96);
    v3 = (struct s_1442459c0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 99, ((char *)((void *)a1)) + 128);
    v4 = (struct s_1442459c0_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 114, ((char *)((void *)a1)) + 160);
    v5 = (struct s_1442459c0_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 71, ((char *)((void *)a1)) + 192); return;
}

void class_1465bea40::sub_144245aa0()
{
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        sub_144245af0(this);
        sub_144245c00(this);
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_144245c50(this) == 0) {
            this->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144245af0(struct class_1465bea40 *a1)
{
    struct s_144245af0_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_144fbd2b0_0 *v3;

    v1 = (struct s_144245af0_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = (struct s_144fbd2b0_0 *)v1->f0x1f0_64;
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            v2 = *(float_u *)(((char *)(sub_144fbd2b0(v3))) + 20);
        }
    }
    a1->f0x100_f32 = v2;
    v4 = a1->f0x108_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        v5 = a1->f0x104_f32;
    } else {
        v6 = *(float_u *)&g_14a958364;
        v7 = a1->f0xfc_f32;
        v8 = f32_fma(v4 * (v6 + v6), a1->f0x10c_f32, 1.0f);
        v9 = v4 * v4 * v6;
        v10 = v9 * v6;
        v11 = 1.0f / (v8 + v10);
        v12 = a1->f0xf8_f32;
        v5 = v11 * f32_fma(v9, v2 - v12, v7);
        v2 = f32_fma(v12, v8, f32_fma(v7, v6, v10 * v2)) * v11;
    }
    a1->f0xf8_f32 = v2;
    a1->f0xfc_f32 = v5;
    return;
}

void sub_144245c00(struct class_1465bea40 *a1)
{
    struct class_146646ff0 *v1;
    float v2, v3, v4, v5;
    uint128_t v6;

    v1 = (struct class_146646ff0 *)a1->f0x48_64;
    v2 = a1->f0xf8_f32;
    v3 = v2 * v1->f0x2c_f32;
    v4 = v2 * v1->f0x24_f32;
    v5 = v2 * v1->f0x28_f32;
    v6 = (uint128_t)as_u32(v2 * v1->f0x20_f32);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    a1->f0xb8_f32 = v3;
    a1->f0x78_f32 = v4;
    a1->f0x98_f32 = v5;
    return;
}

uint64_t sub_144245c50(struct class_1465bea40 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 95, ((char *)((void *)a1)) + 96);
    if ((uint8_t)v1 == 0) {
        v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 99, ((char *)((void *)a1)) + 128);
        if ((uint8_t)v1 == 0) {
            v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 114, ((char *)((void *)a1)) + 160);
            if ((uint8_t)v1 == 0) {
                return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 71, ((char *)((void *)a1)) + 192);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_144245ce0(struct class_1465bea40 *a1)
{
    void *v1, *v2;
    struct s_144245ce0_32 *v3, *v4, *v5, *v6;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0xf0_64;
    }
    if (v1 != NULL) {
        a1->f0x30_32 = 0;
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
        v3 = (struct s_144245ce0_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
        v4 = (struct s_144245ce0_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 99, ((char *)((void *)a1)) + 128, ((uint64_t)(v2)));
        v5 = (struct s_144245ce0_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 114, ((char *)((void *)a1)) + 160, ((uint64_t)(v2)));
        v6 = (struct s_144245ce0_32 *)a1->f0x58_64;
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 71, ((char *)((void *)a1)) + 192, ((uint64_t)(v2)));
    }
    return;
}

void class_1465bea40::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bea40_vtbl *)((void *)&g_1465bea40));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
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
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bea40 *class_1465bea40::deleting_dtor_2(uint32_t a2)
{
    struct s_144245f40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
