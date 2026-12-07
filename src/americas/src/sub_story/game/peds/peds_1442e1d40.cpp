#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e1d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/animation/animation_141d57100.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/peds/peds_1458d70a0.h"
#include "americas/src/sub_story/game/animation/animation_145b2fa10.h"

uint64_t class_1465cc720::vf1(void *a2)
{
    struct s_1442e1d40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cc860 *)((struct class_1465cc860 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465cc720__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x29df16f0);
}

void *class_1465cc720__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29df16f0;
    return a2;
}

struct class_14659e650 *class_1465cc720__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc9fe0));
}

struct class_1465cc860 *class_1465cc860::ctor(struct class_1465cc720 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc860_vtbl *)((void *)&g_1465cc860));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f80000000000000;
    return this;
}

int8_t class_1465cc860__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe6b30c25) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc860__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe6b30c25;
    return a2;
}

struct class_1465cc860 *class_1465cc860::vf3(uint32_t a2)
{
    struct s_1442e1ec0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

uint64_t class_1465cc860::vf4()
{
    struct class_1465cc860 *self = this;
    struct s_1442e1f90_32 *v1, *v8;
    struct s_1442e1f90_36 *v2;
    struct s_1442e1f90_35 *v3, *v21;
    uint32_t v4, v22;
    void *v5, *v11, *v23;
    uint64_t v6, v7, v24, v25;
    struct s_1442e1f90_37 *v9;
    struct s_1442e1f90_38 *v10;
    struct s_1442e1f90_39 *v12;
    float v13, v16, v17, v18, v19;
    struct s_144e2d5a0_0 *v14;
    uint128_t v15;
    struct s_1442e1f90_40 *v20;
    struct s_1442e1f90_41 *v26;
    uint8_t local_44[4];
    uint8_t local_40[5];

    sub_140bdc940(self);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa07a8, 0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa07d8);
    v1 = (struct s_1442e1f90_32 *)self->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1442e1f90_35 *)v1->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v2 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v2 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x29432610)   != 0) goto break_b8;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b7:
            v3 = (struct s_1442e1f90_35 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v2 = NULL;
                break;
            }
        }
    }
break_b8:
    v8 = (struct s_1442e1f90_32 *)self->f0x10_64;
    v9 = (struct s_1442e1f90_37 *)sub_144db7a60(v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        return (uint64_t)v9;
    }
    v10 = (struct s_1442e1f90_38 *)self->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v9->f0x9c_32) == 0), 0)) {
        v11 = ((char *)((void *)self)) + 48;
        *(uint8_t *)&local_40[4] = 2;
        *(uint32_u *)local_40 = 0x3ecccccd;
        sub_145b2fc60(((struct s_14586e5e0_0 *)(v11)), v9, local_40, sub_14523f890(v8));
    }
    self->f0x74_32 = 0;
    v12 = (struct s_1442e1f90_39 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0.0f;
    } else {
        v14 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v12);
        v15 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v14, v12->f0x8_64 & 0xfffffffffffffff0, local_44, 0, 0,   &v12);
        v13 = as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        self->f0x74_32 = as_u32(v13);
    }
    if (v2 == NULL) {
        v16 = f32_min_x86(v13, 1.0f);
    } else {
        v17 = v2->f0xd8_f32;
        if (__builtin_expect(!!(v10->f0x41_8 == 0), 1)) {
            v16 = v17;
        } else {
            v18 = v10->f0x44_f32;
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), (uint128_t)as_u32(f32_min_x86(v17, v18)), (uint128_t)as_u32(v17)));
        }
        v2->f0xd8_f32 = v16;
    }
    self->f0x70_32 = as_u32(v16);
    if (v10->f0x24_32 == 1) {
        v12 = (struct s_1442e1f90_39 *)sub_1442d83c0(self, v9, v2);
    }
    v19 = v10->f0x3c_f32;
    if (__builtin_expect(!!(v19 == 1.0f), 0)) {
        return (uint64_t)v12;
    }
    self->f0x7c_f32 = v19;
    v20 = (struct s_1442e1f90_40 *)sub_14523f890(((void *)(self->f0x10_64)));
    sub_14042fa70(((struct class_14633aab0 *)(v20->f0x50_64)), v10->f0x38_32, self->f0x7c_32);
    v9 = (struct s_1442e1f90_37 *)self->f0x10_64;
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v21 = ((struct s_140212fd0_33 *)(*(ptr_u *)(((char *)((void *)v9)) + 32)));
    do {
        v22 = v21->f0xc_32;
        if (v22 == 0) goto continue_b29;
        v23 = (void *)v21->f0x10_64;
        v24 = (uint64_t)v22 << 3;
        v25 = 0;
        do {
            v26 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v23)) + v25)));
            if (v26 == NULL) goto continue_b28;
            v9 = (struct s_1442e1f90_37 *)VCALL(v26, 0)(v26, 0x5c496c1e);
            if ((uint8_t)(uint64_t)v9 != 0) {
                return ((uint64_t)(sub_140c7d590(((struct s_14008e810_0 *)(v26->f0x28_64)), self->f0x7c_32)));
            }
        continue_b28:
            v25 = v25 + 8;
        } while (v24 != v25);
    continue_b29:
        v21 = (struct s_1442e1f90_35 *)v21->f0x28_64;
    } while (v21 != NULL);
    return (uint64_t)v9;
}

int8_t class_1465cc860::vf5()
{
    struct s_1442e2200_32 *v1;
    struct s_1442e2200_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442e2200_34 *v7;

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (struct s_1442e2200_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1442e2200_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_140e7d540_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   != 0), 0)) {
                v7->f0xd8_32 = this->f0x70_32;
                return 1;
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442e2200_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 1;
}

uint64_t class_1465cc860::vf6()
{
    struct s_1442e2290_32 *v1, *v9;
    struct s_1442e2290_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442e2290_36 *v7;
    struct s_1442e2290_37 *v8;
    struct class_1462e6510 *v10;
    uint128_t v11;
    float v12, v13, v14;
    uint32_t local_5c;

    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa07d8);
    v1 = (struct s_1442e2290_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442e2290_35 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1442e2290_32 *)VCALL(v7, 0)(v7, 0x29432610);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v7->f0xfc_8 = v7->f0xfc_8 & 0x3f;
            v8 = (struct s_1442e2290_37 *)this->f0x8_64;
            if (v8->f0x30_8 != 1) {
                return (uint64_t)v1;
            }
            v9 = (struct s_1442e2290_32 *)this->f0x10_64;
            v10 = (struct class_1462e6510 *)sub_144db7a60(v9);
            local_5c = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(v9),   &v11);
            v12 = v7->f0xe4_f32;
            v1 = (struct s_1442e2290_32 *)sub_1442d8520(((void *)(this->f0x10_64)), v10, ((char *)((void *)v8)) + 44, (v12 + as_f32((uint32_t)v11)) * 0.5f, ((uint64_t)(&local_5c)));
            v13 = as_f32(local_5c) - v12;
            v14 = (as_f32((uint32_t)v11) - v7->f0xe4_f32) / v13;
            if (!(1.0f > v14) || !(v13 > 0.0f) || !(v14 > 0.5f)) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1442e2290_32 *)sub_1442d85e0(v7, (uint8_t)(uint64_t)v1);
            return (uint64_t)v1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442e2290_35 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

void class_1465cc860::ctor_2()
{
    this->vt = ((struct class_1465cc860_vtbl *)((void *)&g_1465cc860));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bcf70(((char *)((void *)this)) + 24, this, *(uint32_u *)&g_149aa07a8, 0);
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
