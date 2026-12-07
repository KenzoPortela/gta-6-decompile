#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/camera/camera_140188170.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140466240.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c41c60.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_142dbe160.h"
#include "americas/src/sub_story/game/stats/stats_143166650.h"
#include "americas/src/sub_story/game/animation/animation_1431b82a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b82c0.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/script/script_1448877a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14534b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14534b5c0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f40.h"

uint64_t class_146705a30::vf16()
{
    void *v1, *v3, *v5;
    struct s_1402424b0_0 *v2;
    struct s_140629c60_0 *v4;
    struct s_140629aa0_33 *v6;
    struct s_140629aa0_34 *v7;
    struct s_142966f10_0 *v8;
    uint64_t local_20;

    if (__builtin_expect(!!(*(uint64_u *)(this->f0x8_64 + 208) != 0), 0)) {
        sub_140629be0(this);
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1402424b0_0 *)local_20;
        if (v2 != NULL) {
            sub_1402424b0(v2, 0);
        }
    }
    v3 = (void *)this->f0x190_64;
    if (v3 != NULL) {
        sub_140629bd0(v3);
    }
    v4 = (struct s_140629c60_0 *)this->f0x168_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140629c60(v4);
    }
    v5 = (void *)this->f0x158_64;
    if (v5 != NULL) {
        sub_140b9dc30(v5);
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        v6 = (struct s_140629aa0_33 *)local_20;
        if (v6 != NULL) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 4), 0)) {
                sub_14062a3f0(this, ((struct s_14062a410_0 *)(v6)));
            }
        }
    }
    if (__builtin_expect(!!((int8_t)this->f0x152_8 >= 0), 1)) {
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf16();
    }
    v7 = (struct s_140629aa0_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v7 != NULL) {
        v8 = (struct s_142966f10_0 *)sub_144f20ff0(v7->f0x9c_32);
        if (v8 != NULL) {
            sub_142966f10(v8);
        }
    }
    this->f0x152_8 = this->f0x152_8 & 0x7f;
    return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf16();
}

void sub_140629bd0(void *a1)
{
    sub_14062a1b0(((struct s_140249010_0 *)(((char *)(a1)) + 32))); return;
}

void sub_140629be0(struct class_146705a30 *a1)
{
    sub_140246300(a1, 0); return;
}

uint64_t class_146712b10::vf16()
{
    uint32_t v1;
    uint64_t local_18;

    sub_144dd6d80(((struct s_140014c60_0 *)(((char *)((void *)this)) + 320)));
    sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)));
    v1 = this->f0x150_32;
    if (__builtin_expect(!!((v1 >> 19) & 1), 0)) {
        this->f0x150_32 = v1 & 0xfff7ffff;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        return sub_141191450(((struct s_141191450_0 *)(local_18)), this);
    }
    return v1;
}

void sub_140629c60(struct s_140629c60_0 *a1)
{
    struct s_1431b82c0_0 *v1;
    struct s_140629c60_32 *v2;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 88)));
        sub_140629cf0(((struct class_146536e00 *)(a1))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492d7b08)));
    sub_143c40540(((struct s_140241810_32 *)(a1->f0x50_64)));
    v1 = (struct s_1431b82c0_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_1431b82a0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7ae0));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x50_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492d7b08)));
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)a1)) + 88)));
    sub_140629cf0(((struct class_146536e00 *)(a1))); return;
}

void sub_140629cf0(struct s_140629cf0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = v1 | 2;
    } else {
        v2 = v1;
    }
    a1->f0x48_32 = v2 & 0xfffffffb;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_140629d10(struct s_140629d10_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x2d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2d8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    do {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) {
            memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
            a1->f0x2d4_32 = a1->f0x2d4_32 - 1;
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}

void class_146685a80::vf49()
{
    uint32_t v1;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf49();
    this->vt->vf86(this);
    this->f0x420_8 = this->f0x420_8 & 0xfd;
    sub_140629dd0(this);
    v1 = this->f0x420_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        this->f0x420_32 = v1 & 0xfffffff7;
        this->f0x118_64 = 0;
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1104)));
    this->f0x420_8 = this->f0x420_8 & 0x7f;
    this->sub_140629e60(); return;
}

void sub_140629dd0(struct s_140629dd0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x424_32 != 0), 0)) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1060)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 1060))); return;
    }
    return;
}

uint64_t class_146685a80::vf86()
{
    uint32_t v1;
    struct s_140629e00_32 *v2, *v4;
    void *v3;

    v1 = this->f0x414_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_141276940(v1);
        this->f0x414_32 = 0xffffffff;
    }
    v2 = (struct s_140629e00_32 *)this->f0x120_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        v2 = (struct s_140629e00_32 *)VCALL(v3, 5)(v3);
        if ((uint32_t)(uint64_t)v2 == 4) {
            v4 = (struct s_140629e00_32 *)this->f0x120_64;
            if (v4->f0x30_32 != -1) {
                return sub_143166650(v4);
            }
        }
    }
    return (uint64_t)v2;
}

void class_146685a80::sub_140629e60()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x448_64;
    v2 = this->f0x444_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)this->f0x448_64;
    }
    this->f0x444_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x448_64 = 0;
    this->f0x440_32 = 0;
    return;
}

int8_t class_1466854c0::vf49()
{
    uint32_t v1, v3;
    struct s_140629ed0_32 *v2;
    struct s_1458f7f40_0 *v4;
    void *v5;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf49();
    if (__builtin_expect(!!(this->f0x450_8 == 1), 0)) {
        sub_1448877a0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1096)));
    }
    v1 = this->f0x438_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (struct s_140629ed0_32 *)sub_144eae890(this->f0x110_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = v1;
        } else {
            v4 = (struct s_1458f7f40_0 *)sub_1451cada0(v2->f0x9c_32);
            if (v4 != NULL) {
                sub_1458f7f40(v4);
                v3 = this->f0x438_32;
            } else {
                v3 = v1;
            }
        }
        this->f0x438_32 = v3 & 0xffffffbf;
    }
    sub_140629f90(((struct s_140629f90_0 *)(((char *)((void *)this)) + 1392)));
    this->vt->vf86(this);
    sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 1224)));
    v5 = (void *)this->f0x4e0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 2)(v5);
        this->f0x4e0_64 = 0;
    }
    return this->sub_1407d05b0();
}

void sub_140629f90(struct s_140629f90_0 *a1)
{
    sub_140c41c60(a1);
    a1->f0x0_32 = 0;
    return;
}

void class_1466854c0::vf86()
{
    uint32_t v1;

    v1 = this->f0x440_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1400771a0(v1);
        this->f0x440_32 = 0xffffffff;
    }
    return;
}

void class_146685d60::vf49()
{
    struct s_140629fe0_32 *v1, *v2;
    void *v3, *v4;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf63)(this)   != 0) {
        this->vt->vf65(this);
    } else if (*(uint32_u *)(this->f0x48_64 + 1084) == 10) {
        this->vt->vf65(this);
    }
    v1 = (struct s_140629fe0_32 *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        v2 = (struct s_140629fe0_32 *)this->f0x120_64;
        if (v2 != NULL) {
            v2->f0x20_8 = v2->f0x20_8 & 0xfe;
        }
    }
    this->f0x144_32 = 0;
    v3 = ((char *)((void *)this)) + 336;
    v4 = (void *)this->f0x148_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v3 == v4)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x148_64 = (uint64_t)v3;
    this->f0x140_32 = 4;
    return;
}

uint64_t class_1466851e0::vf65()
{
    return sub_14062a0e0(((struct s_14023dde0_0 *)(this)));
}

int8_t class_1466851e0::vf63()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf63();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else if (this->f0x310_8 == 1) {
        v2 = this->f0x108_32 != 5;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_146685d60::vf63()
{
    return this->f0x108_32 == 1;
}

uint64_t sub_14062a0e0(struct s_14062a0e0_0 *a1)
{
    uint64_t v1;
    struct s_14062a0e0_32 *v2;
    struct s_14062a0e0_33 *v3;

    v1 = sub_144dd0bd0(a1->f0x110_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_14062a0e0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14062a0e0_33 *)v2->f0x8_64;
        if (v3 != NULL && (v3->f0x158_8 & 1) != 0) {
            VCALL(a1, 78)(a1, -1.0f, 0);
        }
    }
    v1 = sub_140ce9e40(a1, 0, 0, 0, 0);
    return v1;
}

uint64_t sub_14062a150(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 12)(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return VCALL(a1, 18)(a1);
}

void class_1463cdd50::vf18()
{
    uint64_t v1;

    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x28_64 = 0;
    }
    return;
}

void sub_14062a1b0(struct s_14062a1b0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(a1->f0xbc_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(uint64_u *)(a1->f0xc0_64 + (v1 << 3));
            sub_145823680(v2);
            v1 = v1 + 1;
            if (v1 >= a1->f0xbc_32) break;
        }
    }
    a1->f0xbc_32 = 0;
    v3 = a1->f0xc0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xc0_64 = 0;
    a1->f0xb8_32 = 0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 8)));
    sub_14062a270(((struct class_146712db0 *)(((char *)((void *)a1)) + 56)));
    sub_14062a290(((struct class_146712db0 *)(((char *)((void *)a1)) + 96)));
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)a1)) + 136))); return;
}

void sub_14062a270(struct s_14534b5c0_0 *a1)
{
    sub_140003c80(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24)));
    sub_14534b5c0(a1); return;
}

void sub_14062a290(struct s_14534b5c0_0 *a1)
{
    sub_14062a2b0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24)));
    sub_14534b5c0(a1); return;
}

void sub_14062a2b0(struct s_14062a2b0_0 *a1)
{
    struct s_14013ff40_0 *v1;
    struct s_14062a2b0_32 *v2;
    int8_t v3;
    uint32_t local_24;

    v1 = (struct s_14013ff40_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        v3 = a1->f0x9_8;
        sub_14013ff40(v1, &local_24);
        sub_14062a9e0(((void *)(v2->f0x50_64)), v2->f0x58_32, local_24, (uint32_t)v3);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = a1->f0x8_32 | 0xffff;
    }
    return;
}

uint64_t class_146703e10::vf16()
{
    uint64_t v1;
    void *v2, *v5;
    int32_t v3, v4;
    struct s_14062a410_0 *v6;
    uint64_t local_20;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf16();
    if (this->f0x204_32 != 0) {
        v1 = 0;
        do {
            sub_140629cf0(((struct class_146536e00 *)(*(uint64_u *)(this->f0x208_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < this->f0x204_32);
    }
    if ((int32_t)this->f0x278_32 >= 1) {
        v2 = ((char *)((void *)this)) + 576;
        v3 = 0;
        do {
            v4 = v3 + 1;
            sub_140188170(((struct s_140188170_0 *)(((char *)(v2)) + (int64_t)((int32_t)(this->f0x274_32 + v4) % 2) * 24)));
            v3 = v4;
        } while (v3 < (int32_t)this->f0x278_32);
    }
    this->f0x278_32 = 0;
    this->f0x270_64 = 0;
    this->sub_14062a4c0(0);
    v5 = ((char *)((void *)this)) + 80;
    this->f0x1d4_32 = 0;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 2) == 0) {
        v6 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v5)), &local_20);
        v6 = (struct s_14062a410_0 *)local_20;
    }
    return ((uint64_t)(sub_14062a3f0(this, v6)));
}

struct s_14062a410_0 *sub_14062a3f0(void *a1, struct s_14062a410_0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct s_14062a410_0 *)(sub_14062a410(a2, ((uint64_t)(a1)))));
}

uint64_t sub_14062a410(struct s_14062a410_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x148_64;
    v2 = a1->f0x144_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint64_u *)v3 == a2) break;
            v6 = v6 + 8;
            if (__builtin_expect(!!(v4 == v6), 1)) {
                return (uint64_t)v1;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            for (;;) {
                v8 = *(uint64_u *)(((char *)(v1)) + v7);
                if (v8 != a2) {
                    *(uint64_u *)v3 = v8;
                    v3 = ((char *)(v3)) + 8;
                }
                v7 = v7 + 8;
                if (v4 == v7) break;
            }
        }
    }
    v9 = (uint64_t)v2 << 3;
    v10 = ((char *)(v1)) + v9;
    if (__builtin_expect(!!(v3 == v10), 1)) {
        return (uint64_t)v1;
    }
    v1 = (void *)memmove(v3, v10, v9 + a1->f0x148_64 - (uint64_t)v10);
    a1->f0x144_32 = a1->f0x144_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    return (uint64_t)v1;
}

void class_146703e10::sub_14062a4c0(uint64_t a2)
{
    uint32_t v1, v2;
    struct s_14062a4c0_32 *v3;
    struct s_14062a4c0_33 *v4;

    if (__builtin_expect(!!(this->f0x2b0_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 688);
        a2 = (uint32_t)a2;
    }
    v1 = this->f0x1d4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) == 0), 1)) {
        return;
    }
    if (((uint8_t)v1 & 0x40) == 0) {
        v2 = v1;
        this->f0x1d4_32 = v2 & 0xffffff5f;
        return;
    }
    if ((uint8_t)a2 == 0) {
        v3 = (struct s_14062a4c0_32 *)sub_14503fa20(this);
        if (v3 != NULL) {
            v4 = (struct s_14062a4c0_33 *)sub_1455c2b30(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_142dbe160(((struct s_1400668b0_32 *)(v4)));
                v4->f0x14_8 = v4->f0x14_8 | 0x20;
            }
        }
    }
    v2 = this->f0x1d4_32 & 0xffffffbf;
    this->f0x1d4_32 = v2 & 0xffffff5f;
    return;
}

void sub_14062a550(struct s_14062a550_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v32, v33, v34,
        v35, v36, v37, v42, v43, v47, v48, v55, v56, v61, v63, v65;
    bool v3, v62, v67, v71;
    uint64_t v7, v9, v25, v31, v38, v44, v45, v46, v49, v50, v52, v57, v60;
    void *v8, *v15, *v18, *v26, *v27, *v28, *v30, *v39, *v40, *v53, *v58, *v59;
    uint128_t v12, v16, v41, v54;
    uint8_t v29;
    struct s_14062a550_32 *v51;
    uint64_t v64, v66, v68, v69, v70;
    uint8_t local_90[8];
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x3210_32;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = v4 << 4;
                v6 = v5;
            } else {
                v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v8 = ((char *)((void *)a1)) + 16;
                v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v10 = (v9 >> 33) ^ v9;
                v11 = v4 - 1;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v8)) + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != a2) goto continue_14062a6db;
                            v21 = v20 | (v14 << 4);
                            if (__builtin_expect(!!(v21 == -1), 0)) {
                                v5 = v4 << 4;
                                v6 = v5;
                                goto L_b33;
                            }
                            v22 = v4 << 4;
                            if (__builtin_expect(!!(v21 == v22), 0)) {
                                v6 = v21;
                                v5 = v21;
                                goto L_b33;
                            }
                            v6 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                                    v5 = v22;
                                    goto L_b33;
                                }
                                v23 = v6 + 1;
                                if (v22 == v23) {
                                    v5 = v22;
                                    v6 = v5;
                                    goto L_b33;
                                }
                                v6 = v23;
                            }
                        continue_14062a6db:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = v4 << 4;
                v6 = v5;
            }
        L_b33:
            v25 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
            if (__builtin_expect(!!(v25 == (uint64_t)(v4 & 0xfffffff) * 400), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return;
            }
            v26 = ((char *)((void *)a1)) + 16;
            v27 = ((char *)(v26)) + (v25 + 16);
            v28 = ((char *)(v27)) + 16;
            v29 = *(uint8_t *)v28;
            *(uint8_t *)v28 = v29 - 1;
            if (__builtin_expect(!!(v29 != 1), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return;
            }
            v30 = ((char *)(v27)) + 8;
            v31 = *(uint64_u *)v30;
            *(ptr_u *)local_60 = local_80;
            *(ptr_u *)&local_60[8] = (void *)sub_142d98df0;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)local_80 = v31;
            sub_140242550(local_60);
            *(uint64_u *)v30 = 0;
            while (v5 != v6) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                    v5 = v6;
                    goto L_b41;
                }
                v32 = v6 + 1;
                v6 = v32;
            }
        L_b41:
            v33 = a1->f0x0_32;
            v34 = v5 >> 4;
            v35 = v34;
            v36 = v5 & 0xf;
            v37 = v33 - 1;
            for (;;) {
                v38 = v34;
                v39 = ((char *)(v26)) + v38 * 400;
                v40 = ((char *)(v39)) + 16;
                v41 = *(uint128_t *)v39;
                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                v43 = v42 == 0 ? 16 : ctz32(v42);
                if (__builtin_expect(!!(v34 != v35), 0)) {
                    local_84 = v37;
                    if (v43 == 0) break;
                    *(ptr_u *)&local_80[8] = v40;
                    *(uint64_u *)&local_80[24] = v43;
                    v44 = 0;
                    for (;;) {
                        v45 = *(uint64_u *)*(uint64_u *)&local_80[8];
                        v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 >> 33;
                        *(uint64_u *)local_90 = v46;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 * 0xc4ceb9fe1a85ec53;
                        *(uint64_u *)local_90 = *(uint64_u *)local_90 ^ v46;
                        v47 = (((uint32_t)(*(uint64_u *)local_90 >> 33) ^ *(uint32_u *)local_90) >> 7) & local_84;
                        *(uint64_u *)local_90 = v47;
                        *(uint32_u *)&local_80[20] = v35 - v47 + (v35 < v47 ? v33 : 0);
                        v48 = *(uint32_u *)local_90;
                        if (*(uint32_u *)&local_80[20] <= (v34 < v48 ? v33 : 0) + (v34 - v48)) break;
                        *(uint64_u *)&local_80[8] = *(uint64_u *)&local_80[8] + 24;
                        v44 = v44 + 1;
                        if (*(uint64_u *)&local_80[24] == v44) {
                            v49 = v43;
                            v37 = local_84;
                            goto L_b47;
                        }
                    }
                    v50 = v36;
                    v51 = ((struct s_140001830_35 *)(*(ptr_u *)&local_80[8]));
                    v37 = local_84;
                    v52 = (uint64_t)v35 * 400 + (uint64_t)v26;
                    *(uint8_t *)(v50 + v52) = *(uint8_t *)(((char *)(v39)) + v44);
                    v53 = (void *)(v52 + v50 * 24);
                    *(uint64_u *)(((char *)(v53)) + 32) = v51->f0x10_64;
                    *(uint128_u *)(((char *)(v53)) + 16) = *(uint128_u *)v51;
                    v54 = *(uint128_t *)v39;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    v49 = v55 == 0 ? 16 : ctz32(v55);
                } else {
                    v49 = v43;
                    v44 = v36;
                }
                v56 = v49 - 1;
                if (v56 != (uint32_t)v44) {
                    v57 = (uint32_t)v44;
                    *(uint8_t *)(((char *)(v39)) + v57) = *(uint8_t *)(((char *)(v39)) + v56);
                    v58 = ((char *)(v40)) + (uint64_t)v56 * 24;
                    v59 = ((char *)(v40)) + v57 * 24;
                    *(uint64_u *)(((char *)(v59)) + 16) = *(uint64_u *)(((char *)(v58)) + 16);
                    *(uint128_u *)v59 = *(uint128_u *)v58;
                    v35 = v38;
                    v36 = v56;
                } else {
                    v35 = v38;
                    v36 = v44;
                }
            L_b47:
                if ((uint32_t)v49 != 16) break;
                v34 = (v34 + 1) & v37;
            }
            *(uint8_t *)(((char *)(v26)) + (uint64_t)v35 * 400 + v36) = 128;
            a1->f0x4_32 = a1->f0x4_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
            return;
        }
        v60 = v1;
        v61 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 0x10000);
        v62 = v1 == v61;
        if (__builtin_expect(!!(v1 != v61), 1)) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
        v64 = a1->f0x3220_64;
        v65 = v63;
        while (v65 != 0) {
            if (__builtin_expect(!!(v64 < 4294967296), 0)) {
                pause();
                v64 = a1->f0x3220_64;
            } else {
                v66 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                v67 = v64 == v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) {
                    v1 = v60;
                    goto continue_b2;
                }
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = a1->f0x3220_64;
        do {
            *(uint64_u *)local_80 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3220, 1, local_80) != 0) {
                    v1 = v60;
                    goto continue_b2;
                }
            }
            v70 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
            v71 = v69 == v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_80 != (uint64_t)v69);
        v1 = v60;
    }
}

void sub_14062a9e0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;
    struct s_14062a9e0_32 *v2;
    struct s_14062a9e0_33 *v3;
    void *v4;
    uint16_t v5;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a3 | 0x200000000;
    v2 = ((struct s_14062a9e0_32 *)(*(ptr_u *)(((char *)(a1)) + ((v1 % a2) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v1 != v2->f0x0_64) goto continue_14062aa0a;
        v3 = (struct s_14062a9e0_33 *)v2->f0x8_64;
        if (v3 == NULL) break;
        v3->f0x10_8 = v3->f0x10_8 | 0x20;
        v4 = ((char *)((void *)v3)) + ((int64_t)a4 << 1);
        v5 = atomic_add16((uint64_t)v4, 0xffff);
        break;
    continue_14062aa0a:
        v2 = (struct s_14062a9e0_32 *)v2->f0x10_64;
    }
    return;
}
