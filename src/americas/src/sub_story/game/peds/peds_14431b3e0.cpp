#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431b3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/camera/camera_1420012e0.h"
#include "americas/src/sub_story/game/camera/camera_142001340.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/physics/physics_142c25130.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c89b30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7040.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/peds/peds_144312200.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/network/network_14431b3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/control/control_1455c96d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4990.h"

uint64_t class_1465d35d0::vf1(void *a2)
{
    struct s_14431b3e0_32 *v1;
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
            ((struct class_1465c5990 *)((struct class_1465c5990 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d35d0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xadc588e2);
}

void *class_1465d35d0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xadc588e2;
    return a2;
}

struct class_1465c5990 *class_1465c5990::ctor(struct class_1465d35d0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5990_vtbl *)((void *)&g_1465c5990));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->f0x3c_32 = 0xbf800000;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 64)));
    return this;
}

int8_t class_1465c5990__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3096aeff) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5990__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3096aeff;
    return a2;
}

struct class_1465c5990 *class_1465c5990::vf3(uint32_t a2)
{
    struct s_14431b550_32 *v1;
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

uint64_t class_1465c5990::vf6()
{
    struct s_1413f1060_0 *v1, *v2;
    struct s_14431b620_33 *v3;
    struct s_14431b620_34 *v4;
    uint32_t v5, v7, v8, v13;
    struct s_14431b620_35 *v6;
    void *v9, *v10, *v14;
    struct s_14431b620_32 *v11;
    struct s_14431b620_36 *v12;
    uint64_t v15, v16;
    struct s_14431b620_37 *v17;

    v1 = (struct s_1413f1060_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1413f1060(v1, 0, 0, 0);
        if (__builtin_expect(!!(this->f0x30_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1413f1060_0 *)this->f0x30_64;
            if (v2 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 48);
            }
            this->f0x30_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (__builtin_expect(!!(this->f0x38_8 != 1), 1)) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v3 = (struct s_14431b620_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v3 == NULL) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v4 = (struct s_14431b620_34 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v5 = v4->f0x3fc_32;
    if (v5 == 0x1ffff) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    if (((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v10)) + 156)))) != (uint64_t)v3) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    sub_144312510(((struct s_1400016d0_33 *)(v10)), v3);
    v11 = (struct s_14431b620_32 *)this->f0x10_64;
    if (v11 == NULL) {
        return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
    }
    v12 = (struct s_14431b620_36 *)v11->f0x20_64;
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b17;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v17 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x9515e90a)   != 0) {
                v17->f0x20_8 = v17->f0x20_8 | 0x40;
                return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
            }
        continue_b16:
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b17:
        v12 = (struct s_14431b620_36 *)v12->f0x28_64;
    } while (v12 != NULL);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)))));
}

struct s_1400535c0_34 *class_1465c5990::vf8()
{
    struct s_14431b7b0_16 *v1;

    v1 = (struct s_14431b7b0_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x3096aeff)   != 0) {
            sub_14431b800(((struct class_1465c5990 *)(v1)));
        }
    }
    return v1;
}

void class_1465c5990::vf12()
{
    sub_14431b800(this); return;
}

void sub_14431b800(struct s_14431b800_0 *a1)
{
    struct s_14431b9a0_0 *v1;
    void *v2, *v5;
    struct s_14431b800_32 *v3;
    uint32_t v4;
    uint64_t v6, v8, v9;
    uint128_t v7;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[32];

    v1 = (struct s_14431b9a0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_b8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14431b9a0(v1, ((struct s_14431b9a0_1 *)(local_b8))) == 0), 0)) {
        v2 = *(ptr_u *)&local_b8[8];
    } else {
        v3 = (struct s_14431b800_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v4 = *(uint32_u *)&local_b8[4];
        v2 = *(ptr_u *)&local_b8[8];
        if (v4 != 0) {
            v5 = ((char *)((void *)a1)) + 64;
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + (v6 << 2)) == 0xa2900ae2) {
                    a1->f0x38_8 = 1;
                    *(ptr_u *)local_78 = (void *)sub_14431bab0;
                    *(uint32_u *)&local_78[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_78, 16);
                    *(ptr_u *)&local_a8[24] = (void *)sub_1403b5120;
                    v7 = *(uint128_u *)local_a8;
                    v8 = *(uint64_u *)&local_a8[24];
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
                    *(uint64_u *)&local_68[24] = v8;
                    *(uint128_u *)local_68 = v7;
                    sub_140a53010(((struct s_14020d810_34 *)(v3->f0x50_64)), ((struct s_1401bd0b0_0 *)(v5)), 0xa2900ae2, local_68, 1);
                    *(uint64_u *)&local_a8[8] = 0;
                    *(uint64_u *)local_a8 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_14431bad0)), 0, &local_a8[8])));
                    v9 = *(uint64_u *)local_a8;
                    *(uint64_u *)&local_88[8] = *(uint64_u *)&local_a8[8];
                    *(uint64_u *)local_88 = v9;
                    sub_140bdcb10(((void *)(a1->f0x10_64)), local_88);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
            *(uint32_u *)&local_b8[4] = 0;
            sub_144d9c130(((uint64_t)(v2)));
            return;
        }
    }
    *(uint32_u *)&local_b8[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

int8_t sub_14431b9a0(struct s_14431b9a0_0 *a1, struct s_14431b9a0_1 *a2)
{
    uint64_t v1, v5, v9;
    struct s_14431b9a0_32 *v2, *v3, *v6;
    uint32_t v4, v7, v8;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (*(uint8_t *)&g_149aa29c1 != 1) {
        return a2->f0x4_32 != 0;
    }
    v2 = (struct s_14431b9a0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 == NULL) {
        return a2->f0x4_32 != 0;
    }
    v3 = ((struct s_142c3e400_36 *)(*(ptr_u *)sub_142da4c20(v2, 1)));
    if (v3 == NULL || v3->f0x10_32 != 3) {
        return a2->f0x4_32 != 0;
    }
    if ((uint8_t)sub_142dae140(v2, 1) == 0) {
        return a2->f0x4_32 != 0;
    }
    v4 = a2->f0x4_32;
    if (v4 != a2->f0x0_32) {
        v5 = v4;
        v6 = (struct s_14431b9a0_32 *)a2->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (struct s_14431b9a0_32 *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a2->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 2);
        }
        v9 = a2->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v6;
        a2->f0x0_32 = v7;
        v5 = a2->f0x4_32;
    }
    a2->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v5 << 2)) = 0xa2900ae2;
    }
    return a2->f0x4_32 != 0;
}

uint64_t sub_14431bab0(struct s_14431bd20_0 *a1)
{
    sub_14431bd20(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)))));
}

int32_t sub_14431bad0(struct s_14431bad0_0 *a1)
{
    struct s_14431bdf0_0 *v1;
    struct s_144313760_0 *v2;
    struct s_14431bad0_32 *v3, *v5;
    float v4, v15, v23, v25, v26, v28;
    struct s_14431bad0_33 *v6;
    struct s_14431bad0_34 *v7;
    struct s_14431bad0_35 *v8;
    int32_t v9, v10;
    uint8_t v11, v12, v17, v19;
    uint64_t v13, v14, v16, v18;
    int64_t v20, v21;
    uint128_t v22, v24, v27;
    uint8_t local_98[44];

    v1 = (struct s_14431bdf0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        return sub_14431bdf0(v1);
    }
    v2 = (struct s_144313760_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = (struct s_14431bad0_32 *)sub_144313760(v2);
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x3c_f32;
    if (!(0.0f > v4)) {
        v5 = v3;
    } else {
        v6 = (struct s_14431bad0_33 *)v3->f0x8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            v5 = (struct s_14431bad0_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x140_64)), v7->f0x148_16, 0xce2ce874);
            if (v5 != NULL) {
                v5 = (struct s_14431bad0_32 *)VCALL(v5, 8)(v5, v2);
                if (v5 == NULL) {
                    v4 = a1->f0x3c_f32;
                } else {
                    *(uint64_u *)local_98 = v6->f0x40_64;
                    *(uint64_u *)&local_98[8] = 0xffffffff;
                    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_98[40] = 0x550a14cf;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_98)));
                    v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
                    v9 = *(uint32_u *)&local_98[8];
                    v10 = v8->f0x1c_32 & 0x7fffffff;
                    v11 = v9 >= *(int32_u *)&local_98[16];
                    v12 = v9 < v10;
                    if ((v11 & v12) == 0) {
                        v13 = (__clobbered_rdx & 0xffffffffffffff00) | v11;
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | v12;
                        v15 = 1.0f;
                    } else {
                        v16 = v8->f0x20_64;
                        v17 = v16 == 1;
                        v14 = (__clobbered_r9 & 0xffffffffffffff00) | v17;
                        v18 = (uint64_t)&v8->f0x20_64 + v16;
                        v19 = (v18 == 0) | v17;
                        if (!(v19 == 0)) {
                            v13 = (v16 & 0xffffffffffffff00) | v19;
                            v15 = 1.0f;
                        } else {
                            v20 = (int32_t)(v9 + *(uint32_u *)&local_98[12]);
                            v21 = v20 / (uint32_t)v10;
                            if ((int32_t)v21 != v21) __trap("de");
                            v13 = (uint32_t)(v20 % (uint32_t)v10);
                            v15 = *(float_u *)(v18 + v13 * 80 + 72);
                        }
                    }
                    v22 = VCALL(v5, 4)(v5, v13, (uint32_t)v10, v14);
                    v23 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6));
                    v24 = insert128(v22, as_u32(as_f32((uint32_t)v22) / v23), 0, 32);
                    v25 = *(float_u *)&g_149aa28f8;
                    v26 = v15 - as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v23) & v24));
                    v5 = (struct s_14431bad0_32 *)VCALL(v6, 4)(v6, v24,   &v27);
                    v28 = v26 + as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v27)) & as_u32(v25 / as_f32((uint32_t)v27)));
                    v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
                    a1->f0x3c_f32 = v4;
                }
            }
        }
    }
    if (!(v4 >= 0.0f)) {
        v3 = v5;
    } else if (!(v3->f0x10_f32 >= v4)) {
        v3 = v5;
    } else {
        sub_14431bd20(a1);
        v3 = (struct s_14431bad0_32 *)sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)));
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

void sub_14431bd20(struct s_14431bd20_0 *a1)
{
    struct s_14431bd20_32 *v1;
    struct s_14431c210_1 *v2;
    struct s_14431bd20_33 *v3;
    struct s_14431bd20_34 *v4;
    struct s_1454d6430_1 *v5;
    void *v6;

    if (a1->f0x30_64 != 0) {
        return;
    }
    v1 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
    v2 = (struct s_14431c210_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x140_64)), v1->f0x148_16, 0xce2ce874);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14431bd20_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v3 != NULL) {
        v4 = (struct s_14431bd20_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1454d6430_1 *)((void * (*)(FD_ANYARGS))sub_14431c210)(v3, v2, 0xce2ce874);
            if (v5 != NULL) {
                v6 = (void *)v4->f0x658_64;
                VCALL(v6, 8)(v6, v5, 1);
                VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
                sub_1454d6430(((char *)((void *)a1)) + 48, v5); return;
            }
        }
    }
    return;
}

int32_t sub_14431bdf0(struct s_14431bdf0_0 *a1)
{
    uint64_t rdi;
    struct s_14431bdf0_32 *v1;
    uint32_t v2, v7, v9, v10, v21, v32, v33, v34, v35;
    struct s_14431bdf0_33 *v3;
    struct s_14431bdf0_34 *v4;
    struct s_14431bdf0_35 *v5;
    uint64_t v6, v17, v18, v19, v26, v27, v28;
    struct s_14431bdf0_36 *v8;
    uint128_t v11;
    struct s_14431bdf0_37 *v12;
    int32_t v13, v14, v15, v16, v22, v23, v24, v25, v36, v37;
    void *v20, *v29;
    struct s_14431bdf0_38 *v30;
    struct s_14431bdf0_39 *v31;
    uint8_t local_c0[44];
    uint8_t local_90[8];
    uint8_t local_88[64];

    v1 = (struct s_14431bdf0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x50_64 == 0) {
        return v2;
    }
    v3 = (struct s_14431bdf0_33 *)a1->f0x10_64;
    v4 = (struct s_14431bdf0_34 *)a1->f0x4c0_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v3 == NULL)) != 0), 0)) {
        return v2;
    }
    v5 = (struct s_14431bdf0_35 *)sub_14520f7a0(v3->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x3fc_32;
        if (v7 == 0x1ffff) {
            v6 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
    }
    v11 = sub_1452cb6a0(a1);
    *(uint64_u *)local_c0 = v4->f0x40_64;
    *(uint64_u *)&local_c0[8] = 0xffffffff;
    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c0[24] = 0;
    *(uint32_u *)&local_c0[32] = 0;
    *(uint32_u *)&local_c0[36] = v11;
    *(uint32_u *)&local_c0[40] = 0x39958261;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c0)));
    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
    v13 = *(uint32_u *)&local_c0[8];
    v14 = v12->f0x1c_32 & 0x7fffffff;
    v2 = ((uint64_t)local_c0 & 0xffffffffffffff00) | 1;
    if (((v13 >= v14) | (v13 < *(int32_u *)&local_c0[16])) != 0) {
        return v2;
    }
    if (v6 == 0) {
        v15 = v13;
        v16 = v14;
        do {
            v17 = v12->f0x20_64;
            if (v17 == 1 || v17 == 0xffffffffffffffe0 - (uint64_t)v12) {
                return v2;
            }
            v18 = v17 + (uint64_t)&v12->f0x20_64;
            v19 = (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_c0[12]) % v16) * 80;
            sub_14549f490(((struct s_14549f490_0 *)(local_c0)));
            v20 = (void *)(v19 + v18);
            if (*(uint32_u *)(((char *)(v20)) + 64) == 0x39958261) {
                if ((uint8_t)sub_1420012e0(((struct s_1400525e0_35 *)(v20))) != 0) {
                    sub_1431a7040(((struct s_1400525e0_35 *)(v20)), local_88);
                    v21 = *(uint32_u *)local_88;
                    *(uint64_u *)local_88 = 0x3f800000;
                    *(uint64_u *)&local_88[8] = 0;
                    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_88[24] = 0;
                    *(uint64_u *)&local_88[32] = 0;
                    *(uint64_u *)&local_88[40] = 0x3f800000;
                    *(uint128_t *)&local_88[48] = 0;
                    v2 = ((uint64_t)local_88 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144312200(v3, local_88, v21) != -1);
                    return v2;
                }
                sub_142001340(((struct s_1400525e0_35 *)(v20)));
            }
            v22 = *(uint32_u *)&local_c0[8];
            if (v22 < *(int32_u *)&local_c0[16]) {
                return v2;
            }
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v23 = v12->f0x1c_32 & 0x7fffffff;
            v15 = v22;
            v16 = v23;
        } while (v15 < v16);
    } else {
        v24 = v13;
        v25 = v14;
        do {
            v26 = v12->f0x20_64;
            if (v26 == 1 || v26 == 0xffffffffffffffe0 - (uint64_t)v12) {
                return v2;
            }
            v27 = v26 + (uint64_t)&v12->f0x20_64;
            v28 = (uint64_t)(uint32_t)((int32_t)(v24 + *(uint32_u *)&local_c0[12]) % v25) * 80;
            sub_14549f490(((struct s_14549f490_0 *)(local_c0)));
            v29 = (void *)(v28 + v27);
            if (*(uint32_u *)(((char *)(v29)) + 64) == 0x39958261) {
                if ((uint8_t)sub_1420012e0(((struct s_1400525e0_35 *)(v29))) == 0) {
                    if ((uint8_t)sub_142001340(((struct s_1400525e0_35 *)(v29))) != 0) {
                        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v32 = (uint32_t)(((uint64_t)v3 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                        v33 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                        v34 = (uint32_t)((v6 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v35 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000;
                        *(ptr_u *)local_88 = local_90;
                        *(ptr_u *)&local_88[8] = (void *)sub_14431c160;
                        *(uint32_u *)local_90 = v33;
                        *(uint32_u *)&local_90[4] = v35 | v34;
                        *(ptr_u *)&local_88[16] = (void *)sub_14236c450;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                        if (__builtin_expect(!!(*(uint8_t *)&g_149aa2904 != 1), 1)) {
                            return 0;
                        }
                        sub_1413f1060(a1, 0, 0, 0);
                        return 0;
                    }
                }
            }
            v36 = *(uint32_u *)&local_c0[8];
            if (v36 < *(int32_u *)&local_c0[16]) {
                return v2;
            }
            v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v37 = v12->f0x1c_32 & 0x7fffffff;
            v24 = v36;
            v25 = v37;
        } while (v24 < v25);
    }
    return v2;
}

void sub_14431c160(struct s_14431c160_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_144312510_1 *v2;
    struct s_14431c160_32 *v3;
    struct s_14431c160_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144312510_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (((v10 == NULL) | (v2 == NULL)) == 0) {
                sub_144312510(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), v2); return;
            }
        }
    }
    return;
}

void *sub_14431c210(void *a1, struct s_14431c210_1 *a2)
{
    void *v1, *v20, *v21;
    struct s_14431c210_32 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v11, v18, v24, v25;
    struct s_14431c210_33 *v7;
    struct s_1455c96d0_0 *v8;
    struct s_14431c210_34 *v12;
    uint64_t v13, v14, v15, v16, v19;
    bool v17;
    struct s_14431c210_35 *v22;
    struct s_14431c210_36 *v23;
    uint8_t local_4a8[447];
    uint8_t local_2a8[224];

    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->ctor();
    sub_142c89b30(a2, ((struct s_1402dca20_2 *)(local_2a8)), a1, 1.0f);
    if (*(uint32_u *)&local_2a8[212] == 0) {
        v1 = NULL;
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
        return v1;
    }
    v2 = ((struct s_140026270_2 *)(*(ptr_u *)&local_2a8[216]));
    v3 = v2->f0x0_32;
    v4 = v2->f0x8_32;
    if (((v4 == 0) | (v3 == 0)) != 0) {
        v1 = NULL;
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
        return v1;
    }
    ((struct class_1466cc990 *)((struct class_1466cc990 *)local_4a8))->ctor();
    v5 = *(uint32_u *)&g_149aa28f0;
    v6 = *(uint32_u *)&g_149aa28f4;
    *(uint32_u *)&local_4a8[112] = v3;
    *(uint32_u *)&local_4a8[116] = v4;
    *(uint32_u *)&local_4a8[220] = v5;
    *(uint32_u *)&local_4a8[252] = v6;
    if (a2->f0x48_32 != 0) {
        if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(((char *)((void *)a2)) + 72) != 0) {
            *(uint8_t *)&local_4a8[445] = *(uint8_t *)&local_4a8[445] | 0x80;
            *(uint32_u *)&local_4a8[400] = a2->f0x48_32;
            goto L_b24;
        }
    }
    v7 = (struct s_14431c210_33 *)VCALL(a2, 8)(a2, a1);
    if (v7 != NULL) {
        v8 = (struct s_1455c96d0_0 *)v7->f0x40_64;
        if ((int32_t)sub_1455c96d0(v8, 0x951aa8e2) <= 0) {
            if ((int32_t)sub_1455c96d0(v8, 0xe0c02e41) <= 0) {
                if ((int32_t)sub_1455c96d0(v8, 0x72c16ffb) <= 0) {
                    if ((int32_t)sub_1455c96d0(v8, 0x430a5618) <= 0) {
                        if ((int32_t)sub_1455c96d0(v8, 0x7848bcf4) <= 0) {
                            if ((int32_t)sub_1455c96d0(v8, 0xed67e3f8) <= 0) {
                                if ((int32_t)sub_1455c96d0(v8, 0x6343a938) <= 0) {
                                    if ((int32_t)sub_1455c96d0(v8, 0x7242ca60) <= 0) {
                                        if ((int32_t)sub_1455c96d0(v8, 0x8534f417) <= 0) {
                                            if ((int32_t)sub_1455c96d0(v8, 0xb194edd6) <= 0) {
                                                if ((int32_t)sub_1455c96d0(v8, 0xc2868f9) <= 0) {
                                                    if ((int32_t)sub_1455c96d0(v8, 0xa13cca5f) <= 0) {
                                                        if ((int32_t)sub_1455c96d0(v8, 0x61dda5f0) < 1) goto L_14431c2da;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint8_t *)&local_4a8[446] = *(uint8_t *)&local_4a8[446] | 1;
        goto L_b24;
    }
L_14431c2da:
    v9 = a2->f0x44_32;
    if (v9 != 0) {
        v10 = v9;
    } else {
        *(uint32_u *)&local_4a8[400] = *(uint32_u *)&g_149aa28c0;
        v10 = *(uint32_u *)&g_149aa28bc;
        goto L_b25;
    L_b24:
        v11 = a2->f0x44_32;
        if (v11 == 0) goto L_b27;
        v10 = v11;
    }
L_b25:
    if (*(uint32_u *)&local_4a8[192] != v10) {
        *(uint32_u *)&local_4a8[192] = v10;
    }
L_b27:
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_4a8[428] = *(uint8_t *)&local_4a8[428] | 1;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v1 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v1);
            }
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v1))->ctor_5(((struct class_1466cc990 *)(local_4a8)), 0);
            v21 = ((char *)(v1)) + 197;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 8;
            *(ptr_u *)local_4a8 = (void *)&g_1466cc990;
            *(ptr_u *)&local_4a8[48] = (void *)&g_1466cc998;
            v22 = ((struct s_14431c210_35 *)(*(ptr_u *)&local_4a8[168]));
            if (v22 == NULL) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            v23 = (struct s_14431c210_36 *)v22->f0x18_64;
            v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v23 == NULL) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
            if (v25 != 1) {
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
                return v1;
            }
            VCALL(v23, 0)(v23, 1);
            ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2a8))->dtor();
            return v1;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void class_1465c5990::ctor_2()
{
    void *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465c5990_vtbl *)((void *)&g_1465c5990));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(v1)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(v1)));
    v2 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
