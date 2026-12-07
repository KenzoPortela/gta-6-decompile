#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c797d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_14255a9e0.h"
#include "americas/src/sub_story/game/physics/physics_1448ca560.h"
#include "americas/src/sub_story/game/frontend/frontend_1448ca850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f40.h"
#include "americas/src/sub_story/game/physics/physics_145ecb5a0.h"

uint64_t sub_144c797d0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146703320 *)((struct class_146703320 *)sub_144f97130(216)))->ctor(a1)));
}

struct class_146703320 *sub_144c79800(uint64_t a1, void *a2)
{
    struct class_146703320 *v1;

    v1 = ((struct class_146703320 *)(*(ptr_u *)a2));
    ((struct class_146703320 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    return v1;
}

struct class_146703320 *class_146703320::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146703320_vtbl *)((void *)&g_146703320));
    this->f0xa0_64 = a2 + 64;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = 0xbf80000000000000;
    this->f0xd0_16 = 0;
    return this;
}

struct class_146703320 *class_146703320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_146703320::vf3(uint64_t a2, uint8_t a3)
{
    this->sub_144c79ee0(a3);
    this->sub_144c79d60(a3);
    this->f0xd1_8 = 0;
    return;
}

void class_146703320::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7290)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146703320::vf15()
{
    void *v1;
    uint32_t v2, v4;
    struct s_144c79950_32 *v3;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = 5;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v3 = (struct s_144c79950_32 *)local_28;
        if (v3 == NULL) {
            v2 = 5;
        } else {
            v4 = (uint32_t)sub_14023f610(v3, ((struct s_140069d60_32 *)(this)), 0);
            if (v4 != 0) {
                v2 = v4;
            } else {
                this->sub_144c79f60(sub_144eae890(v3->f0x110_32));
                v2 = 0;
            }
        }
    }
    return v2;
}

uint64_t class_146703320::vf16()
{
    uint64_t v1;
    void *v2;
    struct s_141191450_0 *v3;
    uint64_t local_20;

    v1 = this->sub_144c79ee0(0);
    if (this->f0xd1_8 != 1) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 80;
    v1 = sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v1 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20)));
        v3 = (struct s_141191450_0 *)local_20;
        if (v3 != NULL) {
            v1 = sub_141191450(v3, this);
        }
    }
    this->f0xd1_8 = 0;
    return v1;
}

uint64_t class_146703320::vf40()
{
    struct s_14255a9e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0xc8_32 = 0;
    v1 = (struct s_14255a9e0_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(this->f0x8_64 + 96);
    if (v2 == 0) {
        v3 = (uint64_t)v1;
    } else {
        v3 = sub_14255a9e0(v1, v2);
    }
    if ((this->f0x88_8 & 0x20) == 0) {
        return this->sub_144c79df0(v1);
    }
    return v3;
}

uint64_t class_146703320::vf41()
{
    struct s_144c79a90_33 *v1;
    uint64_t v2, v4, v7;
    struct s_144c79a90_34 *v3;
    uint128_t v5, v6, v8;
    struct s_144c79a90_35 *v9;
    void *v10;
    uint8_t v11;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (struct s_144c79a90_33 *)sub_144c79de0(*(uint32_u *)(this->f0x8_64 + 80), this->f0xc8_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    this->f0xc8_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_144c79a90_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), local_68);
    v3 = ((struct s_140240890_32 *)(*(ptr_u *)local_68));
    if (v3 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        v4 = VCALL(v3, 6)(v3);
        if ((uint32_t)v4 != 24) {
            return v4;
        }
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_80);
        sub_1403839b0(v3, local_68, local_80, 0);
        v5 = *(uint128_t *)&local_68[16];
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = 0;
        v8 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    } else {
        v7 = sub_144dd0bd0(v3->f0x110_32);
        if (v7 == 0) {
            return v7;
        }
        v8 = 0;
    }
    v9 = (struct s_144c79a90_35 *)sub_1451cada0(v1->f0x9c_32);
    if (v9 == NULL) {
        v1 = (struct s_144c79a90_33 *)v9;
    } else {
        v10 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v9->f0x1420_64)), v9->f0x14c0_32);
        if (v10 == NULL) {
            v1 = (struct s_144c79a90_33 *)v10;
        } else {
            v11 = *(uint8_t *)(this->f0x8_64 + 56);
            local_78 = v8;
            v1 = (struct s_144c79a90_33 *)VCALL(v10, 24)(v10, v1, &local_78, v7, 0, v11 & 1, 0, 0);
        }
    }
    return (uint64_t)v1;
}

void class_146703320::vf42()
{
    this->sub_144c79d60(0); return;
}

int32_t class_146703320::vf43(struct s_140658030_1 *a2)
{
    uint64_t v1, v4;
    struct s_144c79c20_32 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_144c79c20_33 *v5;
    uint64_t local_20;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_20);
    v2 = (struct s_144c79c20_32 *)local_20;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0), 0)) {
        v1 = VCALL(v2, 6)(v2);
        if ((uint32_t)v1 != 24) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = v2->f0x110_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v6 = v3 >> 22;
        v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (__builtin_expect(!!(((v7 >> 17) & 0x3ff) != v6), 1)) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v8 = v5->f0x30_32;
        if ((v7 & v8) != v8) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(v5->f0x0_64 == 0), 1)) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    v1 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != 0) {
        return ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->vf43(a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t class_146703320::vf44()
{
    uint64_t v1, v2, v3, v4;

    sub_140a21bd0(((char *)((void *)this)) + 152);
    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void class_146703320::sub_144c79d60(uint8_t a2)
{
    struct s_144c79d60_32 *v1;
    struct s_144c79d60_33 *v2;
    float v3;

    if (!(this->f0xcc_f32 >= 0.0f)) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_144c79d60_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c79d60_33 *)sub_144edb7b0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = this->f0xcc_f32;
                v2->f0x1730_f32 = v3;
                v2->f0x15d0_32 = ((uint32_t)(v3 >= 1.0f) << 15) | (v2->f0x15d0_32 & 0xffff7fff);
            }
        }
    }
    this->f0xcc_32 = 0xbf800000;
    return;
}

int8_t sub_144c79de0(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - a2 > a1;
}

uint64_t class_146703320::sub_144c79df0(struct s_1400016d0_33 *a2)
{
    struct s_144c79df0_32 *v1;
    struct s_144c79df0_33 *v2, *v4;
    struct s_144d9f880_0 *v3;
    void *v5;
    struct s_14065de60_0 *v6;
    uint64_t local_20;

    v1 = (struct s_144c79df0_32 *)this->f0x8_64;
    v2 = (struct s_144c79df0_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v1 = (struct s_144c79df0_32 *)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9a60)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 88)));
    v1 = (struct s_144c79df0_32 *)sub_1452da260(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    this->f0xcc_32 = *(uint32_u *)(((char *)((void *)v1)) + 5936);
    *(float_u *)(((char *)((void *)v1)) + 5936) = v4->f0x8_f32 * 0.01f;
    *(uint32_u *)(((char *)((void *)v1)) + 5584) = ((uint32_t)(v4->f0x8_f32 >= 100.0f) << 15) | (*(uint32_u *)(((char *)((void *)v1)) + 5584) & 0xffff7fff);
    if (this->f0xd1_8 == 0) {
        v5 = ((char *)((void *)this)) + 80;
        v1 = (struct s_144c79df0_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_144c79df0_32 *)sub_145100600(((struct s_1403805c0_0 *)(v5)), &local_20);
            v6 = (struct s_14065de60_0 *)local_20;
            if (v6 != NULL) {
                v1 = (struct s_144c79df0_32 *)sub_14065de60(v6, this);
                this->f0xd1_8 = 1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146703320::sub_144c79ee0(uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144c79ee0_32 *v2;
    void *v3;
    uint64_t local_20;

    v1 = (this->f0xd0_8 ^ 1) | a2;
    if (v1 != 0) {
        v2 = (struct s_144c79ee0_32 *)((rax & 0xffffffffffffff00) | v1);
        this->f0xd0_8 = 0;
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c79ee0_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        this->f0xd0_8 = 0;
        return (uint64_t)v2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20);
    v2 = (struct s_144c79ee0_32 *)local_20;
    if (v2 != NULL) {
        v2 = (struct s_144c79ee0_32 *)sub_144eae890(v2->f0x110_32);
        if (v2 != NULL) {
            v2 = (struct s_144c79ee0_32 *)sub_1451cada0(*(uint32_u *)(((char *)((void *)v2)) + 156));
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v2 = (struct s_144c79ee0_32 *)sub_1458f7f40(((struct s_1411ba0d0_0 *)(v2)));
            }
        }
    }
    this->f0xd0_8 = 0;
    return (uint64_t)v2;
}

void class_146703320::sub_144c79f60(uint64_t a2)
{
    struct s_144c79f60_32 *v1;
    uint32_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (this->f0xd0_8 == 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_30 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)&local_30[8] = this;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_144c79fe0;
        *(ptr_u *)&local_20[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140242550(local_20);
    }
    return;
}

void sub_144c79fe0(struct s_144c79fe0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c79fe0_32 *v2;
    void *v5, *v6, *v7, *v8, *v10, *v11;
    struct s_145ecb5a0_0 *v9;
    struct s_14065de60_0 *v12;
    uint64_t local_20;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 0x2004b, 1, 1, 1, 1, 5);
        v9 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v8);
        if (v9 == NULL) {
            return;
        }
    }
    *(uint8_t *)(((char *)(v6)) + 208) = 1;
    sub_145ecb5a0(v9);
    v10 = ((char *)(v6)) + 209;
    if (__builtin_expect(!!(*(uint8_t *)v10 == 0), 1)) {
        v11 = ((char *)(v6)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v11)), 2) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v11)), &local_20);
            v12 = (struct s_14065de60_0 *)local_20;
            if (v12 != NULL) {
                sub_14065de60(v12, v6);
                *(uint8_t *)v10 = 1;
            }
        }
    }
    return;
}

void class_146703320::dtor()
{
    this->vt = ((struct class_146703320_vtbl *)((void *)&g_146703320));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
