#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14424ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/audio/audio_141cc1750.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"

struct class_1465ba1a0 *class_1465ba1a0::deleting_dtor(uint32_t a2)
{
    struct s_14424ebd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465ba1a0_vtbl *)((void *)&g_1465ba1a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bee30 *)((struct class_1465bee30 *)this))->deleting_dtor();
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

void class_1465bee30::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14424ef90(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14424ed00(struct s_14424ed00_0 *a1)
{
    sub_14424ed30(a1);
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(a1); return;
    }
    return;
}

void sub_14424ed30(struct s_14424ed30_0 *a1)
{
    struct s_14424ed30_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14424ed30_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x80_64;
    }
    if (v2 != 0) {
        sub_14422eb50(a1);
        v1 = (struct s_14424ed30_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 49, ((char *)((void *)a1)) + 96); return;
}

void class_1465bee30::sub_14424eda0()
{
    uint32_t v1, v2;
    void *v3;
    struct s_14424eda0_32 *v4;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x58_64;
        v4 = (struct s_14424eda0_32 *)VCALL(v3, 4)(v3);
        if (v4 != NULL && v4->f0x30_8 == 3) {
            sub_14424ee10(this, ((struct s_140001440_32 *)(v4)));
        }
        v2 = this->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 49, ((char *)((void *)this)) + 96) == 0) {
            this->f0x30_32 = 2;
        }
    }
    return;
}

void sub_14424ee10(struct class_1465bee30 *a1, struct s_14424ee10_1 *a2)
{
    struct s_14424ee10_32 *v1;
    struct s_14424ee10_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13;
    float v12;
    uint32_t v14;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[32];

    local_70 = 0;
    v1 = (struct s_14424ee10_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14424ee10_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            *(uint32_u *)local_68 = 0;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_68[8] = &local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_144ecfc10(v2->f0x14_32, ((void *)(v2->f0x18_64)), ((struct s_144ecfc10_2 *)(local_58)));
            v3 = (void *)local_70;
            if (v3 != NULL) {
                v4 = *(uint128_t *)(((char *)(v3)) + 144);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
                v10 = v_fmul32x4(v9, v4);
                v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v4), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                v12 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + -1.0f), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v11, as_u32(as_f32((uint32_t)v11) + 3.1415927f), 0, 32));
                v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + 3.1415927f), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32));
                a1->f0x88_32 = v14;
                a1->f0x78_32 = v14;
            }
        }
    }
    return;
}

void sub_14424ef90(struct class_1465bee30 *a1)
{
    void *v1, *v2;
    struct s_14424ef90_32 *v3;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x80_64;
    }
    if (v1 != NULL) {
        a1->f0x30_32 = 0;
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
        v3 = (struct s_14424ef90_32 *)a1->f0x58_64;
        a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 49, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
    }
    return;
}

void class_1465bee30::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bee30_vtbl *)((void *)&g_1465bee30));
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

struct class_1465bee30 *class_1465bee30::deleting_dtor_2(uint32_t a2)
{
    struct s_14424f180_32 *v1;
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
