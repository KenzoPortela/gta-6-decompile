#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/task/ai_141738230.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/network/network_14255a980.h"
#include "americas/src/sub_story/game/peds/peds_142db2440.h"
#include "americas/src/sub_story/game/peds/peds_14360da20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

uint64_t class_146477dc0::vf4()
{
    struct class_146477dc0 *self = this;
    sub_140bdc940(self);
    sub_14360dc80(self);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8d38, 0);
    return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8d68, 0);
}

uint64_t class_146477dc0::vf6()
{
    struct class_146477dc0 *self = this;
    sub_14360dc20(self);
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8d38, 0);
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8d68, 0);
}

void sub_14360dc20(struct class_146477dc0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x38a267e25, ((char *)((void *)a1)) + 48, 1); return;
}

void sub_14360dc80(struct class_146477dc0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    uint128_t v5;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = sub_144e6ea40(v2);
    if (v3 != 0) {
        v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
        a1->f0x30_32 = 0;
        if ((uint8_t)sub_14027f120(v4, 0x38a267e25, ((char *)((void *)a1)) + 48) != 0) {
            return;
        }
        v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    }
    ((void (*)(FD_ANYARGS))sub_14360dcf0)(v1,   &v5);
    a1->f0x30_32 = v5;
    return;
}

void sub_14360dcf0(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x37502635d); return;
}

struct class_146479640 *sub_14360dd30(void)
{
    struct class_146479640 *v1;

    v1 = (struct class_146479640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146479640_vtbl *)((void *)&g_146479640));
        sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)v1)) + 16)));
        sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)v1)) + 28)));
    }
    return v1;
}

uint64_t class_146479640::vf1(void *a2)
{
    struct s_14360dd80_32 *v1;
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
            ((struct class_146477d60 *)((struct class_146477d60 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146479640__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x2ccb1bb0);
}

void *class_146479640__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2ccb1bb0;
    return a2;
}

struct class_146477d60 *class_146477d60::ctor(struct class_146479640 *a2, void *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146477d60_vtbl *)((void *)&g_146477d60));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    return this;
}

int8_t class_146477d60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0xdc1576d9);
}

void *class_146477d60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdc1576d9;
    return a2;
}

struct class_146477d60 *class_146477d60::vf3(uint32_t a2)
{
    struct s_14360ded0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141738310(((struct class_14647ba30 *)(this)));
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

uint64_t class_146477d60::vf4()
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    struct s_141971180_0 *v4;

    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = v2;
    } else {
        v4 = (struct s_141971180_0 *)sub_1450dbe50(v2);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            sub_142db2440(v4, 1);
            v3 = *(uint32_u *)v1;
        }
    }
    v5 = ((uint64_t)(sub_1450f21c0(v3)));
    if (v5 != 0) {
        *(uint64_u *)(v5 + 1136) = 0x3f0000003f000000;
        *(uint64_u *)(((char *)((void *)(v5 + 1136))) + 8) = 0x3f0000003f000000;
    }
    sub_14360e3e0(this);
    return sub_14360e420(this);
}

int8_t class_146477d60::vf5()
{
    uint32_t v1;
    struct s_14360e020_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_14360e020_33 *)sub_14531ddb0(v1);
    if (v2 != NULL) {
        v2->f0x5a8_8 = v2->f0x5a8_8 | 1;
    }
    sub_14360e120(this);
    return 1;
}

uint64_t class_146477d60::vf6()
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;

    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = *(uint32_u *)v1;
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_145478af0(((void *)(v3 + 16)), 41, *(uint32_u *)&g_14abbef40);
        v4 = *(uint32_u *)v1;
    }
    v5 = ((uint64_t)(sub_1450f21c0(v4)));
    if (v5 != 0) {
        *(uint64_u *)(v5 + 1136) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)(v5 + 1136))) + 8) = 0xbf800000bf800000;
    }
    return sub_14360e0e0(((struct s_140214df0_32 *)(this->f0x10_64)));
}

uint64_t sub_14360e0e0(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    return sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3b5a74818);
}

void sub_14360e120(struct class_146477d60 *a1)
{
    uint32_t local_14;

    local_14 = a1->f0x18_32;
    sub_14360e160(((struct s_140214df0_32 *)(a1->f0x10_64)), &local_14);
    sub_14360e2a0(a1, &local_14);
    sub_14360e380(a1, local_14); return;
}

void sub_14360e160(struct s_144db7a60_0 *a1, void *a2)
{
    uint32_t v1, v4, v7;
    struct s_14360e160_33 *v2;
    void *v3;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_144e2d5a0_0 *v6;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_14360e160_33 *)sub_144d9f7c0(v1);
    v3 = ((char *)((void *)v2)) + 5440;
    local_48 = *(uint128_t *)v3;
    v4 = v2->f0x1550_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
    v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_60)), v6, v5);
    v7 = v2->f0x1550_32;
    v8 = *(uint32_u *)&local_60[4];
    local_58 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v9);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_60)), v6, v9);
    v10 = *(uint32_u *)local_60;
    v11 = v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, -1, -1), v10, 0, 1, 5, 4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v14) > 0.01f) {
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        *(uint32_u *)a2 = (uint32_t)as_u128(atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 7, 7)));
    }
    return;
}

void sub_14360e2a0(struct class_146477d60 *a1, void *a2)
{
    float v1, v3, v4, v5, v6, v9, v11, v12, v13, v14;
    struct s_14360e2a0_32 *v2;
    uint32_t v7, v10;
    bool v8;

    v1 = a1->f0x18_f32;
    v2 = (struct s_14360e2a0_32 *)a1->f0x8_64;
    if (a1->f0x1c_8 != 1) {
        v3 = v2->f0x24_f32;
        v5 = *(float_u *)a2;
        v4 = v2->f0x20_f32;
        if (!(v1 >= v3) || !(v4 > v1)) {
            if (v3 > v5) {
                v6 = v2->f0x1c_f32;
                if (v5 > v6) {
                    v3 = v6;
                    *(float_u *)a2 = v3;
                    return;
                }
            }
            if (!(v4 > v5)) {
                return;
            }
            v7 = as_u32(v4);
            v8 = !(v5 > v3);
        } else {
            v9 = v2->f0x1c_f32;
            if (v3 > v5 && v5 > v9) {
                *(float_u *)a2 = v3;
                return;
            }
            if (v5 >= v4) {
                v10 = as_u32(v4);
                v3 = as_f32(v10);
                *(float_u *)a2 = v3;
                return;
            }
            v7 = as_u32(v4);
            v8 = !(v9 > v5);
        }
    } else {
        v11 = v2->f0x14_f32;
        v3 = v2->f0x10_f32;
        v12 = *(float_u *)a2;
        if (v1 > v11 && v3 >= v1) {
            v13 = v2->f0x18_f32;
            if (v12 > v3 && v13 > v12) {
                *(float_u *)a2 = v3;
                return;
            }
            if (v11 > v12) {
                v10 = as_u32(v11);
                v3 = as_f32(v10);
                *(float_u *)a2 = v3;
                return;
            }
            if (v12 >= v13) {
                v3 = v11;
                *(float_u *)a2 = v3;
                return;
            }
            return;
        }
        if (v12 > v3) {
            v14 = v2->f0x18_f32;
            if (v14 > v12) {
                v3 = v14;
                *(float_u *)a2 = v3;
                return;
            }
        }
        if (!(v12 > v11)) {
            return;
        }
        v7 = as_u32(v11);
        v8 = !(v3 > v12);
    }
    if (v8) {
        return;
    }
    v3 = as_f32(v7);
    *(float_u *)a2 = v3;
    return;
}

void sub_14360e380(struct class_146477d60 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x18_32 = as_u32(a2);
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x37502635d, ((char *)((void *)a1)) + 24, 1); return;
}

void sub_14360e3e0(struct class_146477d60 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_14360e160(((struct s_140214df0_32 *)(a1->f0x10_64)), &local_14);
    sub_14360e380(a1, local_14); return;
}

uint64_t sub_14360e420(struct class_146477d60 *a1)
{
    return sub_14360e440(a1, 0.0f >= a1->f0x18_f32);
}

uint64_t sub_14360e440(struct class_146477d60 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x1c_8 = a2;
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    return sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3b5a74818, ((char *)((void *)a1)) + 28, 0x8000);
}

struct class_14659e650 *sub_14360e4a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5d488));
}

void sub_14360e4b0(uint64_t a1, struct s_14360e4b0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        v2 = ((char *)(v1)) + 8;
        do {
            sub_14360e520(((struct s_140001140_32 *)(*(uint64_u *)v1)), ((struct s_1402018a0_1 *)(*(uint64_u *)a3)));
            memmove(v1, v2, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64 - (uint64_t)v2);
            v3 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v3;
        } while ((uint64_t)v1 != ((uint64_t)v3 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_14360e520(struct s_14360e520_0 *a1, struct s_14360e540_1 *a2)
{
    sub_14360e540(a1, a2, 1, ((struct s_14007c4d0_32 *)(a1->f0x8_64 + 36))); return;
}

void sub_14360e540(void *a1, struct s_14360e540_1 *a2, uint32_t a3, struct s_14360e540_3 *a4)
{
    struct s_144e4e3b0_3 *v1;

    v1 = ((struct class_14667eb80 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3) + 48)));
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), a4->f0x8_32, 0.25f);
    if (v1 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), a4->f0xc_32, v1);
    }
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), a4->f0x4_32, v1 != NULL);
    sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), a4->f0x0_32); return;
}

void sub_14360e5b0(uint64_t a1, struct s_14360e5b0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        v2 = ((char *)(v1)) + 8;
        do {
            sub_14360e620(((struct s_140001140_32 *)(*(uint64_u *)v1)), ((struct s_1402018a0_1 *)(*(uint64_u *)a3)));
            memmove(v1, v2, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64 - (uint64_t)v2);
            v3 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v3;
        } while ((uint64_t)v1 != ((uint64_t)v3 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_14360e620(struct s_14360e620_0 *a1, struct s_14360e540_1 *a2)
{
    sub_14360e540(a1, a2, 0, ((struct s_14007c4d0_32 *)(a1->f0x8_64 + 16))); return;
}

void sub_14360e630(uint64_t a1, struct s_14360e630_1 *a2, struct s_14360e670_1 *a3)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_14360e670(((struct s_14360e670_0 *)(*(uint64_u *)v1)), a3);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_14360e670(struct s_14360e670_0 *a1, struct s_14360e670_1 *a2)
{
    sub_14360e6a0(a1, a2);
    sub_14360e700(((struct s_14360e6a0_32 *)(a1->f0x8_64)), ((struct s_140214df0_32 *)(a1->f0x10_64)), ((struct s_1402018a0_1 *)(a2->f0x0_64))); return;
}

void sub_14360e6a0(struct s_14360e6a0_0 *a1, struct s_14360e6a0_1 *a2)
{
    struct s_14360e6a0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_14360e6a0_32 *)a1->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_14360dcf0)(a1->f0x10_64,   &v2);
    v3 = sub_145454e50(a1->f0x30_32, v2, v1->f0x1c_f32 * 3.1415927f * a2->f0x8_f32);
    a1->f0x30_32 = v3;
    sub_14360e760(((struct s_140003340_34 *)(a1->f0x8_64)), ((struct s_1402018a0_1 *)(a2->f0x0_64)), v3); return;
}

void sub_14360e700(struct s_14360e700_0 *a1, struct s_144db7a60_0 *a2, struct s_14360e700_2 *a3)
{
    float v1;
    struct s_140c24aa0_0 *v2;
    uint128_t v3;

    v1 = a1->f0x20_f32;
    v2 = (struct s_140c24aa0_0 *)sub_144db7a60(a2);
    v3 = sub_14255a980(v2, a1->f0x2c_32);
    sub_14360e750(a1->f0x14_32, ((struct class_14633aab0 *)(a3->f0x50_64)), insert128(v3, as_u32(as_f32((uint32_t)v3) * v1), 0, 32)); return;
}

void sub_14360e750(uint32_t a1, struct s_14042fa70_0 *a2, uint128_t a3)
{
    sub_14042fa70(a2, a1, a3); return;
}

void sub_14360e760(struct s_14360e760_0 *a1, struct s_14360e760_1 *a2, float a3)
{
    float v1, v2;
    uint128_t v3;

    v1 = 3.1415927f - a3;
    if (__builtin_expect(!!(v1 != 0.0f), 0)) {
        v2 = v1 * 0.15915494f;
        v3 = ~insert128(0x40490fdb, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    } else {
        v3 = 0;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), a1->f0x10_32, v3); return;
}
