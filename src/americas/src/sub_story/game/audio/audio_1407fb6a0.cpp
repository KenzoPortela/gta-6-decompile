#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f4d00.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/peds/peds_14208dcf0.h"
#include "americas/src/sub_story/game/animation/animation_1420ba700.h"
#include "americas/src/sub_story/game/network/network_143ef6db0.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fc30.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a253e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/physics/physics_1453e5fc0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da970.h"
#include "americas/src/sub_story/game/animation/animation_145f06160.h"

uint64_t class_1465beab0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_1407fb750();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465beab0::sub_1407fb750()
{
    uint32_t v1;
    struct class_146647010 *v2;
    uint8_t v3, v4, v5;
    uint64_t v6, v7;
    void *v8, *v9;

    v1 = this->f0x30_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct class_146647010 *)this->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_1407fb850(((struct s_1407fb750_32 *)(v2))) != 0), 0)) {
        v3 = this->f0x110_8;
        v4 = (uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), *(uint32_u *)(v2->f0x30_64 + 8));
        this->f0x110_8 = v4;
        v5 = 1;
        if (this->f0x111_8 != 0 || v4 != 0 || v3 == 0) {
            if ((uint8_t)((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 200)))->vf4() != 0) {
                v6 = ((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 168)))->vf4();
                v5 = (uint8_t)v6 ^ 1;
            }
        }
        this->f0x111_8 = v5;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v2->f0x28_8 == 1) {
            v7 = sub_1407fb870(this, 0);
        } else {
            v7 = sub_1407fba60(this);
        }
    } else {
        v8 = (void *)sub_1450a0aa0();
        v9 = ((char *)((void *)this)) + 256;
        if (__builtin_expect(!!((uint8_t)sub_1450a0ab0(v8, v2->f0x20_32, ((char *)((void *)this)) + 240, v9) == 0), 0)) {
            this->vt->vf9(this, __noarg, __noarg, v9); return;
        }
        v7 = sub_1407fb870(this, 0);
    }
    if (__builtin_expect(!!((uint8_t)v7 == 0 && this->f0x30_32 == 1), 0)) {
        this->f0x30_32 = 2;
    }
    return;
}

int8_t sub_1407fb850(struct s_1407fb850_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return *(uint64_u *)v1 != 0;
    }
    return 0;
}

uint64_t sub_1407fb870(struct class_1465beab0 *a1, uint8_t a2)
{
    float v1;
    uint128_t v2;
    uint64_t v3, v4;

    if (((a1->f0x110_8 ^ 1) | a2) == 0) {
        return sub_1407fba60(a1);
    }
    sub_1407fba00(a1);
    v1 = a1->f0xf8_f32;
    v2 = (uint128_t)as_u32(a1->f0x108_f32 - v1);
    v3 = sub_1407fb940(a1, ((void *)(*(uint64_u *)(a1->f0x48_64 + 16))), v2, v1, ((uint64_t)(((char *)((void *)a1)) + 104)), 15, ((uint64_t)(((char *)((void *)a1)) + 168)));
    v4 = sub_1407fb940(a1, ((void *)(*(uint64_u *)(a1->f0x48_64 + 24))), v2, 0.0, ((uint64_t)(((char *)((void *)a1)) + 136)), 13, ((uint64_t)(((char *)((void *)a1)) + 200)));
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v3);
}

int8_t sub_1407fb940(struct class_1465beab0 *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1407fb940_33 *v1;
    uint32_t v2;
    struct s_1407fb940_32 *v3;
    uint128_t v4, v6;
    float v5;

    v1 = (struct s_1407fb940_33 *)a7;
    v2 = a6;
    v3 = (struct s_1407fb940_32 *)a5;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), v2, v3) == 0) {
        return 0;
    }
    v4 = VCALL(a2, 3)(a2);
    v5 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)a3), a4);
    v6 = insert128(a3, as_u32(v5), 0, 32);
    if (__builtin_expect(!!(a1->f0x111_8 == 1), 0)) {
        sub_143ef6db0(v1, v5);
        VCALL(v1, 1)(v1, v6);
        v5 = v1->f0x8_f32;
    } else {
        sub_14014bd80(v1, v5);
    }
    v3->f0x18_f32 = v5;
    return 1;
}

void sub_1407fba00(struct class_1465beab0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!(*(float_u *)(a1->f0x48_64 + 36) > 0.0f), 0)) {
        if ((uint8_t)sub_144a253e0(&local_c) != 0) {
            a1->f0x108_f32 = f32_max_x86(a1->f0x108_f32, *(float_u *)(a1->f0x48_64 + 36) + as_f32(local_c));
        }
    }
    return;
}

uint64_t sub_1407fba60(struct class_1465beab0 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 15, ((char *)((void *)a1)) + 104);
    if ((uint8_t)v1 == 0) {
        return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 13, ((char *)((void *)a1)) + 136);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1407fbac0(struct class_1465bf060 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4, *v7;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            sub_1407fbb30(a1); return;
        }
        if (*(uint8_t *)(a1->f0x48_64 + 40) == 0) {
            sub_1407fbb30(a1); return;
        }
    }
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        sub_1407fbb30(a1); return;
    }
    v3 = a1->f0x58_64;
    v4 = (void *)a1->f0x68_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        VCALL(v7, 2)(v7, v3);
        v6 = v6 + 8;
        if (v5 == v6) {
            sub_1407fbb30(a1); return;
        }
    }
}

void sub_1407fbb30(struct class_1465bf060 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    if (__builtin_expect(!!(a1->f0x30_32 != 1), 1)) {
        return;
    }
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        a1->f0x30_32 = 2;
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x58_64;
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (((uint8_t)v5 & 1) == 0) {
            v2 = ((char *)(v2)) + 8;
            if (v2 == v4) {
                return;
            }
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v2;
            v5 = VCALL(v6, 5)(v6, v3);
            v2 = ((char *)(v2)) + 8;
            if (v2 == v4) {
                if ((uint8_t)v5 != 0) break;
                return;
            }
        }
    }
    a1->f0x30_32 = 2;
    return;
}

uint64_t class_1465c0790::vf2(struct s_140316980_32 *a2)
{
    uint64_t v1, v2, v5, v18;
    void *v3, *v13;
    uint8_t v4, v8, v11, v14, v15, v16;
    uint128_t v6, v9, v10, v12;
    struct s_1407fbba0_34 *v7;
    struct s_1407fbba0_33 *v17;
    uint8_t local_2d;
    uint32_t local_2c;

    this->sub_1407fbe90(a2);
    v1 = sub_1407fbd80(a2);
    this->f0x9c_8 = (this->f0x9c_8 & 0xfb) | (uint8_t)(v1 << 2);
    v2 = *(uint64_u *)(this->f0x78_64 + 16);
    if (v2 == 0) {
        v2 = this->f0x90_64;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0 && v2 != 0), 1)) {
        v3 = (void *)sub_1407fbf10(((struct class_1465bdf50 *)(this->f0x20_64)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v5 = VCALL(v3, 22)(v3);
            v4 = (uint8_t)v5 << 2;
        }
        this->f0x9c_8 = (this->f0x9c_8 & 0xfb) | v4;
    }
    local_2d = 0;
    v6 = this->sub_1407fc240(((struct s_144255f60_0 *)(a2)), &local_2d);
    local_2c = v6;
    v7 = (struct s_1407fbba0_34 *)this->f0x50_64;
    if (__builtin_expect(!!(v7->f0x8_8 != 1), 0)) {
        v8 = this->f0x9c_8;
        sub_145f06160(((char *)((void *)this)) + 80, ((v8 >> 2) | v8) & 1, &local_2c);
        v9 = (uint128_t)as_u32(as_f32(local_2c) * this->f0x80_f32);
    } else {
        v10 = insert128(v6, as_u32(as_f32((uint32_t)v6) * this->f0x80_f32), 0, 32);
        v11 = this->f0x9c_8;
        if ((v11 & 4) != 0 || (v11 & 1) != 0) {
            v12 = 0;
        } else {
            v12 = v7->f0x0_32;
            v13 = (void *)v7->f0x10_64;
            if (v13 != NULL) {
                v12 = VCALL(v13, 1)(v13, v12);
                v7 = (struct s_1407fbba0_34 *)this->f0x50_64;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 88, v10, v12, v7->f0x4_32, 0,   &v9);
    }
    this->f0x98_32 = v9;
    v14 = this->f0x9c_8;
    v15 = (v14 & 0xfd) | (local_2d << 1);
    v16 = v15;
    this->f0x9c_8 = v15;
    v17 = (struct s_1407fbba0_33 *)this->f0x20_64;
    v18 = sub_1407fbdd0(v17->f0x20_32, ((void *)(v17->f0x28_64)), *(uint32_u *)(this->f0x8_64 + 104));
    if (__builtin_expect(!!((uint8_t)v18 == 0 || (v14 & 1) != 0), 1)) {
        v18 = this->sub_1407fc0d0(v9);
        v16 = this->f0x9c_8;
    }
    this->f0x9c_8 = v16 & 0xfe;
    return v18;
}

int8_t sub_1407fbd60(void *a1)
{
    return ((*(uint8_t *)(((char *)(a1)) + 80) >> 4) | *(uint8_t *)(((char *)(a1)) + 145)) & 1;
}

int8_t sub_1407fbd70(struct s_1407fbd70_0 *a1)
{
    return (a1->f0x50_8 & 0x10) >> 4;
}

int8_t sub_1407fbd80(struct s_1407fbd80_0 *a1)
{
    uint8_t v1, v2;

    v1 = *(uint16_u *)(((a1->f0x29c_8 & 2) == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 208) + 164);
    v2 = ((v1 & 0x4c) != 0) | (*(uint32_u *)*(uint64_u *)(((char *)(sub_1407fbfa0(((struct s_1405cb100_0 *)(((char *)((void *)a1)) + 408))))) + 24) < 2);
    return v2;
}

int32_t sub_1407fbdd0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v14;
    uint128_t v2, v6;
    void *v5, *v8, *v13;
    uint64_t v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a3) goto continue_1407fbe28;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(ptr_u *)(v12 + 32);
                if (((v13 != NULL) & (*(uint64_u *)(v12 + 24) != 0)) != 1) {
                    return 1;
                }
                return (uint32_t)*(uint8_t *)v13;
            continue_1407fbe28:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void class_1465c0790::sub_1407fbe90(void *a2)
{
    struct class_1466500b0 *v1;
    struct s_1407fd270_0 *v2;
    struct s_1407fd270_0 *v3;

    v1 = (struct class_1466500b0 *)this->f0x8_64;
    v2 = (struct s_1407fd270_0 *)v1->f0x48_64;
    if (v2 != NULL) {
        sub_1407fd010(v2, a2, this->f0x9c_8 & 1, ((char *)((void *)this)) + 128);
        v1 = (struct class_1466500b0 *)this->f0x8_64;
    }
    v3 = (struct s_1407fd270_0 *)v1->f0x50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1407fd010(v3, a2, this->f0x9c_8 & 1, ((char *)((void *)this)) + 132); return;
    }
    return;
}

void *sub_1407fbf10(struct s_1407fbf10_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x14_32;
        v4 = v1;
        v1 = (void *)a1->f0x18_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

int8_t sub_1407fbf90(struct s_1407fbf90_0 *a1, uint64_t a2)
{
    return a1->f0x8_64 == a2;
}

void *sub_1407fbfa0(struct s_1407fbfa0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x67d26872) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x67d26872) break;
            if (__builtin_expect(!!(v11 == 8), 0)) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x67d26872) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

uint64_t class_1465c0790::sub_1407fc0d0(uint128_t a2)
{
    struct s_1407fc0d0_32 *v1;
    uint128_t v2, v5, v6, v8, v12;
    struct s_1407fc0d0_33 *v3;
    uint8_t v4, v7;
    void *v9;
    uint32_t v10;
    struct class_1466482b0 *v11;
    uint32_t local_2c;

    v1 = (struct s_1407fc0d0_32 *)this->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_1407fc200)(v1->f0x14_32, v1->f0x18_64, a2,   &v2);
    local_2c = v2;
    v3 = (struct s_1407fc0d0_33 *)this->f0x28_64;
    if (v3->f0x8_8 != 1) {
        v4 = this->f0x9c_8;
        sub_145f06160(((char *)((void *)this)) + 40, ((v4 >> 2) | v4) & 1, &local_2c);
        v5 = (uint128_t)as_u32(as_f32(local_2c) * this->f0x84_f32);
    } else {
        v6 = insert128(v2, as_u32(as_f32((uint32_t)v2) * this->f0x84_f32), 0, 32);
        v7 = this->f0x9c_8;
        if ((v7 & 4) != 0 || (v7 & 1) != 0) {
            v8 = 0;
        } else {
            v8 = v3->f0x0_32;
            v9 = (void *)v3->f0x10_64;
            if (v9 != NULL) {
                v8 = VCALL(v9, 1)(v9, v8);
                v3 = (struct s_1407fc0d0_33 *)this->f0x28_64;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)this)) + 48, v6, v8, v3->f0x4_32, 0,   &v5);
    }
    v10 = *(uint32_u *)(this->f0x8_64 + 12) - 59;
    if (v10 > 48 || !(((uint64_t)0x102d001 >> ((uint64_t)v10 & 0x3f)) & 1)) {
        v11 = (struct class_1466482b0 *)this->f0x78_64;
        v11->f0x18_32 = v5;
    } else {
        v11 = (struct class_1466482b0 *)this->f0x78_64;
        v12 = (uint32_t)v5;
        *(uint128_t *)(((char *)((void *)v11)) + 32) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    return (uint64_t)v11;
}

void sub_1407fc200(int32_t a1, struct s_14519d310_1 *a2, uint128_t a3)
{
    sub_14519d310((uint32_t)a1, a2, a3); return;
}

int8_t class_1465c0790::vf5(void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0x78_64))) ^ 1;
    return v1;
}

uint128_t class_1465c0790::sub_1407fc240(struct s_144255f60_0 *a2, void *a3)
{
    void *v1;
    int64_t v2, v7, v12;
    uint8_t v3;
    struct s_1407fc240_32 *v4;
    struct s_1407fc240_33 *v5;
    uint32_t v6, v11;
    uint128_t v8, v9, v13;
    float v10;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 2)(v1);
    v3 = this->f0x9c_8;
    if (__builtin_expect(!!((((v3 & 2) == 0) | ((uint32_t)v2 != 1)) != 0), 1)) {
        v4 = (struct s_1407fc240_32 *)sub_14520d610();
        v5 = (struct s_1407fc240_33 *)sub_144f96b80();
        v6 = *(uint32_u *)(this->f0x8_64 + 8);
        if (__builtin_expect(!!(v6 > 46), 0)) {
            return 0;
        }
        v7 = *(int32_u *)(g_1467655ac + ((uint64_t)v6 << 2)) + (uint64_t)g_1467655ac;
        switch ((uint64_t)v6) {
        case 0:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcfb0)(a2, (v3 & 4) >> 2, a3)));
        case 1:
            if (v4 == NULL) {
                return 0;
            }
            v8 = v4->f0x60_32;
            v9 = v4->f0x40_32;
            v10 = v4->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 2:
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                return 0;
            }
            v8 = v5->f0x60_32;
            v9 = v5->f0x40_32;
            v10 = v5->f0x58_f32;
            v11 = 0x80000000;
            break;
        case 3:
            if ((v3 & 4) != 0) {
                return ((uint128_t (*)(FD_ANYARGS))sub_1407fd4e0)(a2, 172);
            }
            return ((uint128_t (*)(FD_ANYARGS))sub_1407fccf0)(a2, 172);
        case 4:
            if ((v3 & 4) != 0) {
                return ((uint128_t (*)(FD_ANYARGS))sub_144254ec0)(a2, 172);
            }
            return ((uint128_t (*)(FD_ANYARGS))sub_144254ea0)(a2, 172);
        case 5:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254fd0)()));
        case 6:
            return ((uint128_t)(sub_1407fcd10()));
        case 7:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255100)(a2, g_1467655ac);
        case 8:
            return sub_144255190();
        case 9:
            return sub_144255800();
        case 10:
            return ((uint128_t)(sub_14423fc30()));
        case 11:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442558e0)()));
        case 12:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255f60)(a2, 172);
        case 13:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255a40)()));
        case 14:
            if ((uint32_t)v2 == 1) {
                return this->f0x98_32;
            }
            return ((uint128_t (*)(FD_ANYARGS))sub_144255aa0)(a2, 172);
        case 15:
            return ((uint128_t (*)(FD_ANYARGS))sub_144255b00)(a2, g_1467655ac);
        case 16:
            return ((float (*)(FD_ANYARGS))sub_144255c10)(a2, g_1467655ac);
        case 17:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442559a0)()));
        case 18:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255940)()));
        case 19:
            return sub_144255dc0();
        case 20:
            return sub_144255ee0();
        case 21:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254c20)()));
        case 22:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254ce0)()));
        case 23:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14208dcf0)()));
        case 24:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e90)()));
        case 25:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d10)()));
        case 26:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d50)()));
        case 27:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144255d80)()));
        case 28:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1407fcd50)()));
        case 29:
            return sub_144254f90();
        case 30:
            return ((uint128_t (*)(FD_ANYARGS))sub_1407fcd30)(a2, 172);
        case 31:
            return ((float (*)(FD_ANYARGS))sub_144254d40)(a2, 172);
        case 32:
            return ((uint128_t (*)(FD_ANYARGS))sub_1456da970)(a2, 172);
        case 33:
            return sub_1407fccc0();
        case 34:
            return sub_1407fccd0();
        case 35:
            return sub_144254d60();
        case 36:
            return 0;
        case 37:
            return sub_144254df0();
        case 38:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254e00)()));
        case 39:
            return sub_144254e70();
        case 40:
            return sub_144254bb0(a2, a3);
        case 41:
            return sub_144255240();
        case 42:
            return ((float (*)(FD_ANYARGS))sub_144254ef0)(a2, 172);
        case 43:
            return ((uint128_t (*)(FD_ANYARGS))sub_1442552d0)(a2, 172);
        case 44:
            return sub_1407fd510(a2, (v3 & 4) >> 2);
        case 45:
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144254aa0)(a2, (v3 & 4) >> 2, a3)));
        case 46:
            return sub_1442554c0(a2, (v3 & 4) >> 2);
        default:
            __unreachable();
        }
        v12 = *(uint64_u *)atan2f;
        v13 = ((fn_t)v12)(v7, g_1467655ac);
        return sub_1407fcd80(a2, (v3 & 4) >> 2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ v11), v10) + -1.0f), ((fn_t)v12)(v8, v9), v13), a3);
    }
    *(uint8_t *)a3 = 1;
    return this->f0x98_32;
}

float sub_1407fccc0(void)
{
    return sub_1407fcce0();
}

float sub_1407fccd0(void)
{
    return sub_140653170();
}

float sub_1407fcce0(void)
{
    return *(float_u *)&g_14a02cf18;
}

void sub_1407fccf0(void *a1)
{
    sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    return;
}

struct s_1407fcd10_16 *sub_1407fcd10(void)
{
    return (struct s_1407fcd10_16 *)sub_145220e30();
}

void sub_1407fcd30(void *a1)
{
    sub_1407fd370(((struct class_1465c0c10 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))) + 6656))); return;
}

void sub_1407fcd50(void)
{
    struct s_1407fcf40_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1407fcf40_0 *)sub_144fd3950();
    local_c = 0;
    sub_1407fcf40(v1, &local_c);
    return;
}

uint128_t sub_1407fcd80(void *a1, uint8_t a2, float a3, void *a4)
{
    uint128_t v1, v3, v4, v7, v8;
    float v2, v5;
    uint8_t v6;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_1407fd8b0)(a1,   &v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_1407fcef0)(a1,   &v1);
    }
    v2 = as_f32((uint32_t)v1) - a3;
    v3 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), insert128(v1, as_u32(v2), 0, 32), insert128(v1, as_u32(v2 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v2 + -6.2831855f), 0, 32));
    sub_1407fcf10(local_68, a1);
    v4 = *(uint128_t *)local_68;
    v5 = *(float_u *)&local_68[4];
    local_79 = 0;
    local_7a = 0;
    local_78 = v4;
    if ((uint8_t)sub_1408f3c30(&local_78) != 0) {
        sub_144a20360(&local_79, &local_7a);
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3 & 0x7fffffff) > 1.5707964f)), 1)) {
        return v3;
    }
    if (((local_79 ^ 1) | a2) != 0) {
        return v3;
    }
    v6 = local_7a;
    if ((!(as_f32((uint32_t)v3) > 0.0f) | (v6 ^ 1)) != 0) {
        if (v6 != 0) {
            v7 = v3;
        } else {
            v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32);
        }
        v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) < 0.0f), 0, 32), v3, v7);
    } else {
        v8 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32);
    }
    *(uint8_t *)a4 = 1;
    return v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v4)), 0, 32), v4, (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v8))));
}

void sub_1407fcef0(void *a1)
{
    sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    return;
}

void sub_1407fcf10(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a2)) + 408))))) + 7184);
    return;
}

void sub_1407fcf40(struct s_1407fcf40_0 *a1, void *a2)
{
    uint32_t local_1c;

    local_1c = 0;
    sub_1407fcf90(a1->f0xe0_32, a1->f0xe8_8, &local_1c);
    *(float_u *)a2 = as_f32(local_1c) - a1->f0xd4_f32;
    return;
}

void sub_1407fcf90(float a1, uint8_t a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 2) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = as_u32(a1);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_1407fcfb0(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1407fcfe0)(a1,   &v1);
    sub_1407fcd80(a1, a2, v1, a3); return;
}

void sub_1407fcfe0(void *a1)
{
    struct s_1407fcfe0_32 *v1;

    v1 = (struct s_1407fcfe0_32 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    sub_140a54c40(((void *)(v1->f0x20_64)), v1->f0x1c94_32); return;
}

void sub_1407fd010(struct s_1407fd270_0 *a1, void *a2, uint8_t a3, void *a4)
{
    if ((uint8_t)sub_1407fd150(a1) != 0) {
        sub_1407fd230(a3, a4); return;
    }
    if ((uint8_t)sub_1407fd1a0(a1) != 0) {
        sub_144254420(a1, a2, a4); return;
    }
    if ((uint8_t)sub_1407fd1d0(a1) != 0) {
        sub_144254680(a1, a4); return;
    }
    if ((uint8_t)sub_1407fd200(a1) != 0) {
        sub_1407fd270(a1, a4); return;
    }
    if ((uint8_t)sub_1442548b0(a1) != 0) {
        sub_1442548e0(a1, a2, a4); return;
    }
    if ((uint8_t)sub_144254960(a1) != 0) {
        sub_144254990(a1, a2, a4); return;
    }
    if ((uint8_t)sub_144254a10(a1) != 0) {
        sub_144254810(((struct s_14006e3c0_1 *)(a1)), a2, a4); return;
    }
    if ((uint8_t)sub_144254a40(a1) != 0) {
        sub_144254860(a4); return;
    }
    if ((uint8_t)sub_144254a70(a1) == 0) {
        return;
    }
    sub_144254880(a4); return;
}

int32_t sub_1407fd150(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d660b0)));
}

struct class_14659e650 *class_146650070__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d66338));
}

struct class_14659e650 *class_146650030__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d660b0));
}

int32_t sub_1407fd1a0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66230)));
}

int32_t sub_1407fd1d0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d662b8)));
}

int32_t sub_1407fd200(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d66338)));
}

void sub_1407fd230(uint8_t a1, void *a2)
{
    struct s_1407fdf90_0 *v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (struct s_1407fdf90_0 *)sub_144ea4d00();
        local_c = 0;
        if ((uint8_t)sub_1407fdf90(v1, &local_c) != 0) {
            *(uint32_u *)a2 = local_c;
        }
    }
    return;
}

void sub_1407fd270(struct s_1407fd270_0 *a1, void *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_1c;

    v1 = (void *)sub_1450a0aa0();
    local_1c = 0;
    if ((uint8_t)sub_1407fd320(v1, 2, &local_1c) == 0) {
        sub_1407fd320(v1, 1, &local_1c);
    }
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0x10_f32;
    v6 = as_f32(local_1c);
    v7 = v3 - v2;
    if (__builtin_expect(!!(!(v7 >= 1e-6f)), 0)) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= v6), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5)));
    } else {
        v9 = (v6 - v2) / v7;
        v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v4 - v5, v5);
    }
    *(float_u *)a2 = v8;
    return;
}

int8_t sub_1407fd320(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_28[32];

    *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
    v1 = sub_1450a0b10(a1, (uint32_t)a2, local_28);
    if ((uint8_t)v1 != 0) {
        *(float_u *)a3 = *(float_u *)&local_28[24] - *(float_u *)&local_28[8];
    }
    return v1;
}

float sub_1407fd370(struct s_1407fd370_0 *a1)
{
    int32_t v1, v2, v3, v8, v9;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v16, v17;
    float v7, v15, v18;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a1->f0xc_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)a1->f0xd8_64;
        v3 = *(uint32_u *)a1->f0xe0_64;
        v4 = sinf(v2);
        v5 = cosf(v2);
        v6 = sinf(v3);
        v7 = as_f32((uint32_t)as_u128(cosf(v3)));
        v8 = *(uint32_u *)a1->f0x100_64;
        v9 = *(uint32_u *)a1->f0x108_64;
        v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32(as_u32(v7) ^ 0x80000000)), 0, 32);
        v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, insert128(v5, as_u32(as_f32((uint32_t)v5) * v7), 0, 32), 0, 4, 2, 3), v6, 0, 1, 4, 3), v10, 0, 1, 2, 4);
        v12 = sinf(v8);
        v13 = cosf(v8);
        v14 = sinf(v9);
        v15 = as_f32((uint32_t)as_u128(cosf(v9)));
        v16 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32(as_u32(v15) ^ 0x80000000)), 0, 32);
        local_88 = v11;
        local_78 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, insert128(v13, as_u32(as_f32((uint32_t)v13) * v15), 0, 32), 0, 4, 2, 3), v14, 0, 1, 4, 3), v16, 0, 1, 2, 4);
        v17 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_88)), ((struct s_140005a50_0 *)(&local_78)));
        v18 = as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v1 = as_u32(f32_max_x86(v18, as_f32((uint32_t)v17)));
    }
    return as_f32(v1);
}

void sub_1407fd4e0(void *a1)
{
    uint8_t local_18[16];

    sub_1407fdbf0(((struct s_1407fdbf0_0 *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))), ((uint64_t)(local_18)));
    return;
}

float sub_1407fd510(void *a1, uint8_t a2)
{
    void *v1;
    struct s_1407fdbf0_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_c8[16];

    v1 = ((char *)(a1)) + 408;
    v2 = (struct s_1407fdbf0_0 *)sub_145162240(((struct s_1405cb100_0 *)(v1)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1407fdbf0(v2, ((uint64_t)(local_c8)));
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    }
    sub_145162240(((struct s_1405cb100_0 *)(v1)));
    v3 = ((uint64_t)(sub_144f96b80()));
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)local_c8;
        v6 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_c8);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v8 & u128(0x100000001, 0x100000001);
        v15 = v_select32x4(v_eq32x4(v14, 0), v12, v13);
        v16 = v_select32x4(v_sub32x4(0, v14), v12, v13);
        v17 = v_eq32x4(v15, v15);
        v18 = *(uint32_u *)&local_c8[4];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v19));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v27, v26);
        v30 = v_select32x4(v_sub32x4(0, v28), v27, v26);
        v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v17) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v22, v17) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)))), *(uint128_u *)(v3 + 96)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v33) > -1.0f)), 0)) {
            v4 = 0xbfc90fdb;
        } else {
            if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v33)), 1)) {
                return asinf(v33);
            }
            v4 = 0x3fc90fdb;
        }
    }
    return as_f32(v4);
}

void sub_1407fd8b0(void *a1)
{
    uint8_t local_18[16];

    sub_1407fdbf0(((struct s_1407fdbf0_0 *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408))))), ((uint64_t)(local_18)));
    return;
}

int32_t class_1465b8590::vf9()
{
    uint64_t v1, v5, v6, v9, v12, v13, v15, v19, v21, v22, v25, v28, v31, v32, v34, v38, v41, v42, v44,
        v46;
    uint32_t v2, v3, v10, v11, v18, v20, v29, v30, v37, v40;
    void *v4, *v8, *v14, *v16, *v23, *v26, *v27, *v33, *v35, *v39, *v43;
    uint8_t v7, v24;
    struct s_1407fd8e0_32 *v17;
    struct s_1407fd8e0_33 *v36;
    bool v45;

    v1 = ((struct class_1465b8540 *)((struct class_1465b8540 *)this))->vf9();
    v2 = this->f0xcc_32;
    v3 = v1;
    if (v2 == 0) {
        this->f0xe8_64 = 0xffffffffffffffff;
        return v3;
    }
    v4 = (void *)this->f0xd0_64;
    v5 = ((uint64_t)v2 << 5) + (uint64_t)v4;
    v6 = __clobbered_r10;
    v7 = 1;
    for (;;) {
        v8 = ((char *)(v4)) + 16;
        v9 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = this->f0x78_32;
            if (v10 != 0) {
                v11 = v10 - 1;
                v12 = this->f0x80_64;
                v13 = v11 & (uint32_t)v9;
                v14 = *(ptr_u *)(v12 + (v13 << 4));
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v14 != NULL);
                if (__builtin_expect(!!(v14 != NULL && (uint64_t)v14 != v9), 0)) {
                    v14 = (void *)(v12 + 16);
                    for (;;) {
                        v13 = (uint32_t)(((v13 << 4) + (uint64_t)v14 - v12) >> 4) & v11;
                        v15 = v13 << 4;
                        v16 = *(ptr_u *)(v12 + v15);
                        v6 = (v15 & 0xffffffffffffff00) | (uint8_t)(v16 != NULL);
                        if (v16 == NULL || (uint64_t)v16 == v9) break;
                    }
                }
                if ((uint8_t)v6 != 0) {
                    v17 = ((struct s_1407fd8e0_32 *)(*(ptr_u *)(v12 + (v13 << 4) + 8)));
                    if (__builtin_expect(!!((v17->f0xb8_8 & 0x38) == 16), 0)) {
                        VCALL(v17, 0)(v17, 1, v11, v14);
                        v18 = this->f0x78_32;
                        if (v18 == 0) {
                            v6 = __clobbered_r10;
                        } else {
                            v19 = *(uint64_u *)v8;
                            if (v19 == 0) {
                                v6 = __clobbered_r10;
                            } else {
                                v20 = v18 - 1;
                                v21 = this->f0x80_64;
                                v22 = v20 & (uint32_t)v19;
                                v23 = (void *)(v21 + (v22 << 4));
                                v6 = *(uint64_u *)v23;
                                v24 = v6 != 0;
                                if (v6 != 0 && v6 != v19) {
                                    v6 = v21 + 16;
                                    for (;;) {
                                        v22 = (uint32_t)(((v22 << 4) + v6 - v21) >> 4) & v20;
                                        v25 = v22 << 4;
                                        v23 = (void *)(v21 + v25);
                                        v26 = *(ptr_u *)v23;
                                        v24 = v26 != NULL;
                                        if (v26 == NULL || (uint64_t)v26 == v19) break;
                                    }
                                }
                                if (v24 != 0) {
                                    sub_1407fdfd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)), v23);
                                    v6 = __clobbered_r10;
                                }
                            }
                        }
                    } else {
                        v7 = 0;
                    }
                }
            }
        }
        v27 = ((char *)(v4)) + 8;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            v29 = this->f0x78_32;
            if (v29 != 0) {
                v30 = v29 - 1;
                v31 = this->f0x80_64;
                v32 = v30 & (uint32_t)v28;
                v33 = *(ptr_u *)(v31 + (v32 << 4));
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v33 != NULL);
                if (__builtin_expect(!!(v33 != NULL && (uint64_t)v33 != v28), 0)) {
                    v33 = (void *)(v31 + 16);
                    for (;;) {
                        v32 = (uint32_t)(((v32 << 4) + (uint64_t)v33 - v31) >> 4) & v30;
                        v34 = v32 << 4;
                        v35 = *(ptr_u *)(v31 + v34);
                        v6 = (v34 & 0xffffffffffffff00) | (uint8_t)(v35 != NULL);
                        if (v35 == NULL || (uint64_t)v35 == v28) break;
                    }
                }
                if ((uint8_t)v6 != 0) {
                    v36 = ((struct s_1407fd8e0_32 *)(*(ptr_u *)(v31 + (v32 << 4) + 8)));
                    if (__builtin_expect(!!((v36->f0xb8_8 & 0x38) != 16), 1)) {
                        v4 = ((char *)(v4)) + 32;
                        if ((uint64_t)v4 == v5) break;
                        v7 = 0;
                        continue;
                    }
                    VCALL(v36, 0)(v36, 1, v30, v33);
                    v37 = this->f0x78_32;
                    if (v37 == 0) {
                        v6 = __clobbered_r10;
                    } else {
                        v38 = *(uint64_u *)v27;
                        if (v38 == 0) {
                            v6 = __clobbered_r10;
                        } else {
                            v39 = (void *)this->f0x80_64;
                            v40 = v37 - 1;
                            v41 = v40 & (uint32_t)v38;
                            for (;;) {
                                v42 = v41 << 4;
                                v43 = ((char *)(v39)) + v42;
                                v44 = *(uint64_u *)v43;
                                v6 = (v42 & 0xffffffffffffff00) | (uint8_t)(v44 != 0);
                                v45 = v44 == 0;
                                if (v45 || v44 == v38) break;
                                v41 = (uint32_t)((v42 + 16) >> 4) & v40;
                            }
                            if (!v45) {
                                sub_1407fdfd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)), v43);
                                v6 = __clobbered_r10;
                            }
                        }
                    }
                }
            }
        }
        v4 = ((char *)(v4)) + 32;
        if ((uint64_t)v4 == v5) {
            if ((v7 & 1) == 0) break;
            v46 = this->f0xd0_64;
            this->f0xcc_32 = 0;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            this->f0xd0_64 = 0;
            this->f0xc8_32 = 0;
            v3 = 0;
            break;
        }
    }
    this->f0xe8_64 = 0xffffffffffffffff;
    return v3;
}

void sub_1407fdbf0(struct s_1407fdbf0_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v10, *v11, *v12, *v17, *v18, *v19;
    uint64_t v2;
    uint8_t v3, v4;
    float v6, v8, v13, v14, v15, v16, v20, v21, v23, v24, v25;
    uint128_t v7, v9;
    struct s_140677920_1 *v22;
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a1)) + 88;
    *(uint64_u *)&local_a8[24] = a2;
    v2 = ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v1))->vf6();
    v3 = 1;
    if ((uint8_t)v2 != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 352)))->vf6();
    }
    v5 = ((char *)((void *)a1)) + 504;
    if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v5))->vf6() == 0) {
        v3 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 768)))->vf6();
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_14037fea0(((struct class_1465bbed0 *)(v1)));
        sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 352)));
        v6 = *(float_u *)local_b8 + *(float_u *)local_a8;
        sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 224)));
        v7 = (uint128_t)as_u32(v6 * *(float_u *)local_c8);
    } else {
        v7 = a1->f0x1af0_32;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_14037fea0(((struct class_1465bbed0 *)(v5)));
        sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 768)));
        v8 = *(float_u *)local_b8 + *(float_u *)local_a8;
        sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 640)));
        v9 = (uint128_t)as_u32(v8 * *(float_u *)local_c8);
    } else {
        v9 = a1->f0x1af4_32;
    }
    v10 = ((char *)((void *)a1)) + 1328;
    local_cc = 0;
    sub_14037fea0(((struct class_1465bbed0 *)(v10)));
    v11 = ((char *)((void *)a1)) + 1584;
    *(ptr_u *)&local_a8[16] = v11;
    sub_14037fea0(((struct class_1465bbed0 *)(v11)));
    v12 = ((char *)((void *)a1)) + 1456;
    v13 = *(float_u *)local_b8 + *(float_u *)local_a8;
    sub_14037fea0(((struct class_1465bbed0 *)(v12)));
    v14 = v13 * *(float_u *)local_c8;
    local_88 = v_shuffle32x4(v_shuffle32x4(v7, v9, 0, 4, 2, 3), v7, 0, 1, 4, 4);
    sub_1408f3960(((struct s_1408f3e50_0 *)(a1)), &local_88, ((struct s_1408f3960_2 *)(local_b8)), ((struct s_140025f40_2 *)(local_a8)), ((uint64_t)(&local_cc)), v14, 1);
    local_cc = a1->f0x1cb0_32;
    sub_14037fea0(((struct class_1465bbed0 *)(v10)));
    sub_14037fea0(((struct class_1465bbed0 *)(v11)));
    v15 = *(float_u *)local_c8 + *(float_u *)local_d4;
    sub_14037fea0(((struct class_1465bbed0 *)(v12)));
    v16 = v15 * *(float_u *)&local_d4[4];
    v17 = ((char *)((void *)a1)) + 920;
    sub_14037fea0(((struct class_1465bbed0 *)(v17)));
    v18 = ((char *)((void *)a1)) + 1176;
    sub_14037fea0(((struct class_1465bbed0 *)(v18)));
    v19 = ((char *)((void *)a1)) + 1048;
    v20 = *(float_u *)local_c8 + *(float_u *)local_d4;
    sub_14037fea0(((struct class_1465bbed0 *)(v19)));
    v21 = v20 * *(float_u *)&local_d4[4];
    v22 = ((struct s_140089a50_32 *)(*(ptr_u *)&local_a8[24]));
    local_78 = *(uint128_t *)local_b8;
    sub_1408f3830(((struct s_140008a30_3 *)(&local_78)), v22, 0.0, &local_cc, v21, v16);
    sub_14037fea0(((struct class_1465bbed0 *)(v10)));
    sub_14037fea0(((struct class_1465bbed0 *)(*(uint64_u *)&local_a8[16])));
    v23 = *(float_u *)local_c8 + *(float_u *)local_d4;
    sub_14037fea0(((struct class_1465bbed0 *)(v12)));
    v24 = f32_fma(v23, *(float_u *)&local_d4[4], a1->f0x1cb0_f32);
    sub_14037fea0(((struct class_1465bbed0 *)(v17)));
    sub_14037fea0(((struct class_1465bbed0 *)(v18)));
    v25 = *(float_u *)local_c8 + *(float_u *)local_d4;
    sub_14037fea0(((struct class_1465bbed0 *)(v19)));
    sub_1408f38c0(((struct class_1465b8c00 *)(a1)), v22, ((struct s_140005030_32 *)(local_b8)), v25 * *(float_u *)&local_d4[4], v24, 1);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 7152);
    sub_1408f4d00(((struct class_1465b8c00 *)(a1)), v22, ((struct s_140089a50_32 *)(local_b8)), local_d4, ((uint64_t)(local_c8)), 1);
    return;
}

int8_t sub_1407fdf90(struct s_1407fdf90_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0xa8_32 < 0), 0)) {
        if ((int32_t)a1->f0x88_32 <= -1) {
            return 0;
        }
        v1 = 140;
    } else {
        v1 = (uint64_t)(~a1->f0xb8_32 >> 31 << 4) | 0xac;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
    return 1;
}

void sub_1407fdfd0(struct s_1407fdfd0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v6, v9, v10;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v4 = *(uint64_u *)v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v2;
        for (;;) {
            v6 = v5 - 1;
            v7 = (uint32_t)v5;
            v8 = ((uint64_t)((uint32_t)v4 & v6) << 4) + v1;
            if (__builtin_expect(!!((uint32_t)(((((uint64_t)a2 < v8 ? v7 : 0) << 4) + (uint64_t)a2 - v8) >> 4) < (uint32_t)(((((uint64_t)v3 >= v8 ? 0 : v7) << 4) + (uint64_t)v3 - v8) >> 4)), 0)) {
                *(uint128_u *)a2 = *(uint128_u *)v3;
                v1 = a1->f0x8_64;
                v9 = a1->f0x0_32;
                v10 = v9 - 1;
                v5 = v9;
                a2 = v3;
            } else {
                v10 = v6;
            }
            v3 = (void *)(v1 + ((uint64_t)(v10 & (uint32_t)(((uint64_t)v3 - v1 + 16) >> 4)) << 4));
            v4 = *(uint64_u *)v3;
            if (v4 == 0) break;
        }
    }
    *(uint64_u *)a2 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void class_1465bf060::vf5()
{
    this->vt->vf11(this);
    if (__builtin_expect(!!(this->f0x58_64 != 0), 0)) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1407fe0d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1407fe0d0(struct class_1465bf060 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    void *v5, *v7;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x58_64;
    if (v2 == 0) {
        return;
    }
    a1->f0x30_32 = 0;
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v1 << 3;
    v5 = (void *)a1->f0x68_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(((char *)(v5)) + v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7)   == 0) break;
        VCALL(v7, 1)(v7, v2, v3 == 2);
        v6 = v6 + 8;
        if (v4 == v6) {
            return;
        }
    }
    a1->f0x30_32 = 2;
    return;
}

void class_1465c0790::vf1(struct s_1407fe150_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_1407fe150_33 *v3;
    uint8_t local_1c[4];

    this->f0x9c_8 = (this->f0x9c_8 & 0xfe) | a3;
    if (a3 != 0) {
        this->f0x80_64 = 0x3f8000003f800000;
    }
    v1 = *(ptr_u *)(this->f0x78_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)this->f0x90_64;
    }
    if (v1 != NULL) {
        v2 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(this->f0x20_64)), v1);
        v3 = (struct s_1407fe150_33 *)this->f0x20_64;
        VCALL(v3, 1)(v3, local_1c);
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), ((void *)(this->f0x78_64)), ((uint64_t)(v2)));
    }
    return;
}

void *sub_1407fe1f0(struct s_1407fe1f0_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_1407fe1f0_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_1407fbf10(a1);
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_1407fe1f0_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}

void class_1465beab0::vf9()
{
    sub_1407fe350(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1407fe350(struct class_1465beab0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_32 == 0), 1)) {
        a1->f0x30_32 = 1;
        if (a1->f0x58_64 != 0) {
            sub_1407fe3b0(a1, ((struct s_140001830_35 *)(*(uint64_u *)(a1->f0x48_64 + 16))), ((char *)((void *)a1)) + 104, 15);
            sub_1407fe3b0(a1, ((struct s_140001830_35 *)(*(uint64_u *)(a1->f0x48_64 + 24))), ((char *)((void *)a1)) + 136, 13); return;
        }
    }
    return;
}

void sub_1407fe3b0(struct class_1465beab0 *a1, struct s_1407fe3b0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1407fe3b0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x10_64;
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_1407fe410();
    }
    v2 = (struct s_1407fe3b0_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), a4, a3); return;
}

void class_1466c7160::sub_1407fe410()
{
    void *v1;
    struct s_1407fe410_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)this->sub_1420ba700();
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_1407fe410_32 *)this->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

uint64_t class_1465beab0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1407fe4d0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_1407fe4d0(struct class_1465beab0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v8;
    uint32_t v4;
    struct class_146647010 *v5;

    v1 = (void *)sub_1450a0aa0();
    v2 = sub_1450a0ab0(v1, *(uint32_u *)(a1->f0x48_64 + 32), ((char *)((void *)a1)) + 240, ((char *)((void *)a1)) + 256);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = sub_1407fe620(a1, ((struct s_140005d90_32 *)(*(uint64_u *)(a1->f0x48_64 + 16))), ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 104)), 15);
    v2 = sub_1407fe620(a1, ((struct s_140005d90_32 *)(*(uint64_u *)(a1->f0x48_64 + 24))), ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 136)), 13);
    if ((uint8_t)v3 == 0 && (uint8_t)v2 == 0) {
        return v2;
    }
    v4 = a1->f0x30_32;
    if (__builtin_expect(!!(v4 == 2), 0)) {
        v5 = (struct class_146647010 *)a1->f0x48_64;
        if ((uint8_t)sub_1407fb850(((struct s_1407fb750_32 *)(v5))) != 0) {
            v6 = ((char *)((void *)a1)) + 168;
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v6))->vf2(*(uint32_u *)(v5->f0x30_64 + 12));
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v6))->vf3(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 48) + 16));
            v7 = ((char *)((void *)a1)) + 200;
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v7))->vf2(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 48) + 12));
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v7))->vf3(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 48) + 16));
            sub_14014bd80(((struct s_14014bcc0_33 *)(v6)), 0.0f);
            sub_14014bd80(((struct s_14014bcc0_33 *)(v7)), 0.0f);
            v8 = sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 48) + 8));
        } else {
            v8 = 0;
        }
        a1->f0x110_8 = v8;
        a1->f0x111_8 = 0;
    }
    v2 = sub_1407fb870(a1, v4 == 2);
    a1->f0x30_32 = 0;
    return v2;
}

int8_t sub_1407fe620(struct class_1465beab0 *a1, struct s_1407fe620_1 *a2, struct s_1407fe620_2 *a3, uint32_t a4)
{
    void *v1, *v2;
    struct s_1407fe620_32 *v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 != NULL) {
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_1407fe690(v1);
        a3->f0x8_32 = a2->f0x8_32;
        v3 = (struct s_1407fe620_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), a4, a3, ((uint64_t)(v2)));
        return 1;
    }
    return 0;
}

void *class_1466c7160::sub_1407fe690(void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_1407fe690_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)this->sub_1420ba700();
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = this->f0x14_32;
        if (v2 != this->f0x10_32) {
            v3 = v2;
            v4 = (void *)this->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = this->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(this->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = this->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            this->f0x18_64 = (uint64_t)v4;
            this->f0x10_32 = v5;
            v3 = this->f0x14_32;
        }
        this->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(this->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(this->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_1407fe690_32 *)this->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}
