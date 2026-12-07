#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144264300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d554d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465ba950 *class_1465ba950::deleting_dtor(uint32_t a2)
{
    struct s_144264300_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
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

void class_1465bf3e0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144264730(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bf3e0::vf9()
{
    sub_144264440(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144264440(struct class_1465bf3e0 *a1)
{
    struct s_144264440_32 *v1, *v3;
    uint64_t v2;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    v1 = (struct s_144264440_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_144264440_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 126, ((char *)((void *)a1)) + 104);
    v3 = (struct s_144264440_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 128, ((char *)((void *)a1)) + 136); return;
}

void sub_1442644e0(struct class_1465bf3e0 *a1)
{
    if (a1->f0x30_32 == 0) {
        sub_144264550(a1); return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 126, ((char *)((void *)a1)) + 104) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 128, ((char *)((void *)a1)) + 136) == 0 && a1->f0x30_32 == 1) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144264550(struct class_1465bf3e0 *a1)
{
    uint128_t v1;
    struct class_146647730 *v2;

    v1 = sub_144264590(a1);
    v2 = (struct class_146647730 *)a1->f0x48_64;
    a1->f0x80_f32 = as_f32((uint32_t)v1) * v2->f0x1c_f32;
    a1->f0xa0_f32 = as_f32((uint32_t)v1) * v2->f0x20_f32;
    return;
}

uint128_t sub_144264590(struct class_1465bf3e0 *a1)
{
    float v1, v6;
    uint128_t v2, v5, v7, v8, v9, v10;
    struct s_144264590_32 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x80_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000);
    v3 = (struct s_144264590_32 *)sub_14520d610();
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(v3->f0x9c_32);
    if (v4 == NULL) {
        local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_78, local_88);
        local_98 = *(uint128_t *)(sub_145220e30() + 112);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v4)) + 1600)), local_88);
        sub_144e40a00(v4, &local_98);
    }
    v5 = local_98;
    v6 = *(float_u *)(a1->f0x48_64 + 36);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v6 * v6) {
        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_140e1acf0(v3, local_88, &local_68, &local_58, 0, 1, 1);
        v9 = v_shuffle32x4(v_fmul32x4(local_98, local_68), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    return v2;
}

void sub_144264730(struct class_1465bf3e0 *a1)
{
    void *v1, *v3;
    struct s_144264730_32 *v2, *v4, *v5;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_144264730_32 *)a1->f0x58_64;
        if (VCALL(v2, 4)(v2)   != 0) {
            v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
            v4 = (struct s_144264730_32 *)a1->f0x58_64;
            a1->f0x70_32 = *(uint32_u *)(a1->f0x48_64 + 24);
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 126, ((char *)((void *)a1)) + 104, ((uint64_t)(v3)));
            v5 = (struct s_144264730_32 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 128, ((char *)((void *)a1)) + 136, ((uint64_t)(v3)));
            a1->f0x30_32 = 0;
        }
    }
    return;
}

void class_1465ba950::dtor()
{
    struct s_1442647e0_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    this->vt = ((struct class_1465ba950_vtbl *)((void *)&g_1465ba950));
    v1 = (struct s_1442647e0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 126);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 104);
        }
        v3 = (struct s_1442647e0_32 *)this->f0x58_64;
        sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 128);
        v4 = (void *)local_18;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, ((char *)((void *)this)) + 136);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 104)))->dtor();
    ((struct class_1465bf3e0 *)((struct class_1465bf3e0 *)this))->deleting_dtor(); return;
}

void class_1465bf3e0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf3e0_vtbl *)((void *)&g_1465bf3e0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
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

struct class_1465bf3e0 *class_1465bf3e0::deleting_dtor_2(uint32_t a2)
{
    struct s_144264a10_32 *v1;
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
