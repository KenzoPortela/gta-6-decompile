#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ada0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/script/script_14183c3e0.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f180.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1af60.h"
#include "americas/src/sub_story/game/network/network_141df0940.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/system/system_1456b6b10.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/scene/scene_145a0ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6e6c0.h"
#include "americas/src/sub_story/game/network/network_145b78120.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"
#include "americas/src/sub_story/game/system/system_145ba9a20.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea9b30.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea9bc0.h"

void sub_1423018f0(uint64_t a1, struct class_146625680 *a2, struct s_142303d10_1 *a3)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146625680 *)(a2))->ctor(a3); return;
}

void sub_142301910(struct class_146625680 *a1)
{
    if (a1 != NULL) {
        ((struct class_146625680 *)(a1))->ctor_2(); return;
    }
    return;
}

void sub_142301920(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149e24bf0))); return;
}

uint64_t sub_142301930(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146625680 *)((struct class_146625680 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

void *class_146625920::vf2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 24;
    this->f0xd8_32 = 0;
    this->f0x8_64 = (uint64_t)v1;
    this->f0x10_64 = 0;
    return v1;
}

struct class_146625680 *class_146625680::deleting_dtor(uint32_t a2)
{
    sub_145b6e740(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t sub_142301990(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146625680 *)((struct class_146625680 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_1423019a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146625680 *)((struct class_146625680 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int32_t class_1466258f0__vf1(uint64_t a1, uint64_t a2, void *a3, struct s_1423019b0_3 *a4)
{
    void *v1;
    uint32_t v2, v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    local_30 = 0x858ee7c3;
    v1 = (void *)VCALL(a3, 1)(a3, &local_30);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        VCALL(a4, 1)(a4, &local_30);
        sub_142301a60(&local_24);
        v3 = local_30;
        if (v3 != local_24) {
            sub_142301a70(&local_28);
            if (v3 != local_28) {
                sub_142301a80(&local_2c);
                if (v3 != local_2c) {
                    return 1;
                }
                VCALL(v1, 13)(v1);
            } else {
                VCALL(v1, 12)(v1);
            }
        } else {
            VCALL(v1, 11)(v1, a4->f0x10_32);
        }
        v2 = 2;
    }
    return v2;
}

void sub_142301a60(void *a1)
{
    *(uint32_u *)a1 = 0x51853324;
    return;
}

void sub_142301a70(void *a1)
{
    *(uint32_u *)a1 = 0xdbab68e8;
    return;
}

void sub_142301a80(void *a1)
{
    *(uint32_u *)a1 = 0xa8c1e95c;
    return;
}

uint64_t sub_142301a90(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146625680 *)((struct class_146625680 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t class_146625840::vf2(uint32_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_142303950(((struct s_142303950_0 *)(((char *)((void *)this)) - 8)), a2);
    if (__builtin_expect(!!((uint32_t)v1 >= this->f0xfc_32), 0)) {
        return v1;
    }
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    v4 = (uint64_t)(uint32_t)v1 * 48 + this->f0x100_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return ((fn_t)v3)(v4);
    }
    return ((fn_t)v3)(v2, v4);
}

int32_t class_146625840::vf6(uint8_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) - 8;
    v2 = this->vt->vf20(this);
    sub_145ba9920(((struct s_1423036c0_0 *)(v1)), this->f0x120_32 - (a2 != 0 ? (uint32_t)v2 >> 1 : 1), (uint32_t)(v2 + 1), 0, 0);
    return 0;
}

int32_t class_146625840::vf7()
{
    sub_145ba9920(((struct s_1423036c0_0 *)(((char *)((void *)this)) - 8)), 0, this->f0x120_32, 1, 0);
    return 0;
}

void class_146625840::vf10(uint32_t a2, uint64_t a3)
{
    sub_145ba9920(((struct s_1423036c0_0 *)(((char *)((void *)this)) - 8)), a2, a3, 1, 0);
    return;
}

void class_146625840::vf11(uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6;
    uint8_t local_40[20];

    v1 = this->f0x110_32;
    v2 = this->f0x114_32;
    v3 = v1 | v2;
    if (__builtin_expect(!!(a2 != 0 && v3 != 0), 0)) {
        v4 = this->f0x120_32;
        v5 = ((char *)((void *)this)) - 8;
        this->f0x110_32 = (uint32_t)sub_142301ee0(v1 + a2, v4);
        this->f0x114_32 = (uint32_t)sub_142301f00(v2 + a2, v4);
        sub_145ba9a20(((struct s_1423036c0_0 *)(v5)));
        v6 = this->f0x108_64;
        *(uint64_u *)&local_40[8] = v6;
        *(ptr_u *)local_40 = (void *)&g_1461afa40;
        *(uint32_u *)&local_40[16] = a2;
        sub_145a0ed00(v6, v6 >> 32, ((struct s_141b19f00_1 *)(local_40)));
    }
    return;
}

void class_146625840::vf12()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x120_32;
    v2 = ((char *)((void *)this)) - 8;
    v3 = sub_145ba9a80(((struct s_1423036c0_0 *)(v2)));
    sub_142301ed0(((struct s_1423036c0_0 *)(v2)));
    sub_145a0ec50(((struct s_1423036c0_0 *)(v2)), v1);
    sub_145ba9920(((struct s_1423036c0_0 *)(v2)), 0, (uint32_t)v3, 1, 1);
    return;
}

void class_146625840::vf13()
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = ((char *)((void *)this)) - 8;
    v2 = sub_145ba9a80(((struct s_1423036c0_0 *)(v1)));
    v3 = this->f0x120_32;
    v4 = v3 - (uint32_t)v2;
    sub_142301ed0(((struct s_1423036c0_0 *)(v1)));
    sub_145a0ec50(((struct s_1423036c0_0 *)(v1)), v3);
    sub_145ba9920(((struct s_1423036c0_0 *)(v1)), v4, (uint32_t)v2, 1, 2);
    return;
}

uint64_t class_146625840::vf14(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + a2;
    if (v1 > this->f0x110_32) {
        this->f0x110_32 = v1;
    }
    if (this->f0x114_32 > a2) {
        this->f0x114_32 = a2;
    }
    return sub_145ba9a20(((struct s_1423036c0_0 *)(((char *)((void *)this)) - 8)));
}

uint64_t sub_142301d30(struct s_142301d30_0 *a1, struct s_142301d30_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!((void *)&a1->f0x138_64 == a2), 0)) {
        return (uint64_t)&a1->f0x138_64;
    }
    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a1)) + 328;
    a1->f0x208_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x208_32;
    }
    a1->f0x138_64 = (uint64_t)v2;
    a1->f0x140_64 = v3;
    return (uint64_t)v2;
}

int32_t class_1463b60c0::vf163()
{
    return this->f0x210_32;
}

void sub_142301da0(struct s_142301da0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v12;
    uint32_t v4;
    void *v5, *v8, *v9, *v10, *v11;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    sub_144fc9930(local_50, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(*(uint64_u *)local_50);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        local_54 = a2;
        *(ptr_u *)&local_50[8] = a1;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                ((struct class_146209118 *)((struct class_146209118 *)v8))->ctor_14();
                *(ptr_u *)v8 = (void *)&g_1466259a0;
                v9 = ((char *)(v8)) + 16;
                *(ptr_u *)v9 = (void *)&g_1466259f8;
                v10 = ((char *)(v5)) + v7;
                v11 = ((char *)(v10)) + 24;
                *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)v11;
                *(uint32_u *)(((char *)(v8)) + 32) = *(uint32_u *)(((char *)(v10)) + 32);
                *(uint64_u *)v11 = 0;
                *(ptr_u *)v8 = (void *)&g_146625940;
                *(ptr_u *)v9 = (void *)&g_1461af828;
                *(uint8_t *)(((char *)(v8)) + 40) = *(uint8_t *)(((char *)(v10)) + 40);
            }
            v7 = v7 + 48;
        } while (v6 != v7);
        v1 = local_54;
        a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_50[8]));
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    v12 = a1->f0x8_64;
    sub_144fc9930(local_50, 0);
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = v1;
    return;
}

void sub_142301ed0(struct s_1423036c0_0 *a1)
{
    sub_1423036c0(a1, 1); return;
}

int32_t sub_142301ee0(int32_t a1, int32_t a2)
{
    return (a1 < a2 ? (a1 >> 31) & a2 : -a2) + a1;
}

int32_t sub_142301f00(int32_t a1, int32_t a2)
{
    return (a1 <= a2 ? (a1 >> 31) & a2 : -a2) + a1;
}

int32_t sub_142301f20(struct s_142301f20_0 *a1, void *a2)
{
    struct s_142301f20_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142301f20_33 *v3;

    v1 = (struct s_142301f20_32 *)sub_145ca0df0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 6) {
        return 0;
    }
    v3 = (struct s_142301f20_33 *)a1->f0x0_64;
    v4 = v3->f0x8_32;
    if (v4 == 6) {
        return 0;
    }
    if (v2 != v4 || v1->f0xc_32 != v3->f0xc_32 || v2 > 5) {
        return 1;
    }
    if (((uint32_t)54 >> (v2 & 0x1f)) & 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, v3, 54)   != 0) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            *(uint8_t *)a1->f0x8_64 = 0;
        }
        v5 = 1;
    } else {
        v5 = 1;
    }
    return v5;
}

void *sub_142301fa0(struct s_142301fa0_0 *a1)
{
    struct s_142301fa0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_142301fa0_32 *)a1->f0x700_64;
    if (__builtin_expect(!!((void *)&a1->f0x700_64 == v1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 32);
        v2 = NULL;
    } else {
        v3 = (struct s_142301fa0_32 *)v1->f0x0_64;
        v4 = (struct s_142301fa0_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a1 + 1808;
        v1->f0x8_64 = a1->f0x718_64;
        a1->f0x718_64 = (uint64_t)v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        a1->f0x720_64 = a1->f0x720_64 + 1;
        v2 = ((char *)((void *)v1)) + 16;
    }
    return v2;
}

void sub_142302030(struct s_142302030_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v19, v24, v26, v28, v30, v31, v32, v33;
    void *v3, *v8, *v11, *v17, *v23, *v25, *v27, *v29;
    uint128_t v5, v9;
    uint64_t v15, v16, v22;
    struct s_142302030_32 *v18;
    struct s_1423029d0_0 *v20;
    struct s_142302030_33 *v21;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[29];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x20_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v2) goto continue_14230209d;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    return;
                }
                v17 = (void *)(v15 + 32);
                v18 = ((struct s_140014c20_0 *)(*(ptr_u *)v17));
                if (v18 == NULL) {
                    return;
                }
                if ((int32_t)v18->f0x8_32 < 1) {
                    return;
                }
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
                v20 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v16 + 8)));
                *(ptr_u *)local_88 = v20;
                v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
                *(ptr_u *)&local_88[8] = v21;
                if (v20 != NULL) {
                    *(uint128_t *)local_98 = 0;
                    local_70 = *(uint64_u *)a2;
                    if ((uint32_t)sub_1423029d0(v20, &local_70, ((uint64_t)(local_98))) <= 1) {
                        *(ptr_u *)local_48 = a1;
                        *(ptr_u *)&local_48[8] = local_88;
                        v22 = *(uint64_u *)a2;
                        *(ptr_u *)local_68 = local_48;
                        *(ptr_u *)&local_68[8] = (void *)sub_142302a20;
                        *(ptr_u *)&local_68[16] = (void *)sub_142302c00;
                        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                        v23 = *(ptr_u *)&local_98[8];
                        *(uint64_u *)&local_48[16] = v22;
                        v24 = *(uint32_u *)local_98;
                        *(uint32_u *)&local_48[24] = v2;
                        *(uint8_t *)&local_48[28] = a3 & 1;
                        sub_142302c30(v24, v23, ((struct s_140007b80_0 *)(local_68)));
                    }
                    local_78 = *(uint64_u *)a2;
                    sub_142302d00(a1, &local_78);
                    v25 = *(ptr_u *)&local_98[8];
                    v26 = *(uint32_u *)&local_98[4];
                    v27 = ((char *)(v25)) + 4;
                    v28 = v26;
                    while (v28 != 0) {
                        v29 = ((char *)(v27)) - 4;
                        if (*(uint32_u *)v29 != 0 && *(uint32_u *)v27 != 0) {
                            v30 = v28 - 1;
                            *(uint64_u *)v29 = 0;
                            *(uint32_u *)&local_98[4] = v30;
                            v28 = v30;
                        }
                        v27 = ((char *)(v27)) + 12;
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_88[8]));
                }
                if (v21 == NULL) {
                    return;
                }
                v31 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v31 != 1) {
                    return;
                }
                VCALL(v21, 1)(v21);
                v32 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                if (v32 != 1) {
                    return;
                }
                VCALL(v21, 2)(v21);
                return;
            continue_14230209d:
                v33 = (v12 - 1) & v12;
                v12 = v33;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142302240(struct s_141b1af60_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint8_t local_20[8];

    v1 = a5;
    local_2c = a2;
    sub_1456b6c80(a1, ((struct s_140094bc0_1 *)(local_20)), &local_2c, a3, v1);
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    if (((v3 != 0) & (v2 != 0)) == 1) {
        *(uint32_u *)local_28 = v2;
        *(uint32_u *)&local_28[4] = v3;
        sub_141b1af60(a1, local_28, a4);
    }
    return;
}

void sub_1423022b0(struct s_1423022b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[24];
    uint8_t local_40[32];

    *(uint64_u *)a2 = 0;
    if (a1->f0x82b10_8 == 1) {
        v1 = sub_144de8620();
        if (v1 == a1->f0x8_64) {
            v2 = a5;
            *(ptr_u *)&local_58[8] = a3;
            *(ptr_u *)local_58 = a2;
            *(uint32_u *)&local_58[16] = *(uint32_u *)a4;
            *(uint32_u *)&local_58[20] = v2;
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[16] = (void *)sub_1423023a0;
            *(ptr_u *)&local_40[8] = (void *)sub_142302340;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1423023c0(a1, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return;
}

int8_t sub_142302340(struct s_142302340_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142302340_32 *v2;
    uint32_t local_14;

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        local_14 = v1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, &local_14)   == 0) {
            v2 = (struct s_142302340_32 *)a1->f0x0_64;
            return (v2->f0x4_32 != 0) & (v2->f0x0_32 != 0);
        }
    }
    sub_14038ada0(((char *)(a2)) - 24, a1->f0x8_64, ((struct s_140005030_32 *)(a1->f0x0_64)), a1->f0x14_32);
    v2 = (struct s_142302340_32 *)a1->f0x0_64;
    return (v2->f0x4_32 != 0) & (v2->f0x0_32 != 0);
}

void sub_1423023a0(struct s_1423023a0_0 *a1, struct s_1423023a0_1 *a2)
{
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_32 = a2->f0x14_32;
    }
    return;
}

void sub_1423023c0(struct s_1423023c0_0 *a1, struct s_1423023c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v16, v17, v18, v19, v20;
    void *v2;
    uint64_t v6, v10, v12, v13, v14, v15;
    struct s_1423023c0_32 *v7;
    struct s_1423023c0_33 *v8, *v11;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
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
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1423023c0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_1423023c0_33 *)v7->f0x10_64;
        if (v8 != NULL) {
            if ((int32_t)v8->f0x8_32 >= 1) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
                v10 = v7->f0x8_64;
                v11 = (struct s_1423023c0_33 *)v7->f0x10_64;
                if (v10 != 0) {
                    v12 = a2->f0x0_64;
                    v13 = a2->f0x8_64;
                    v14 = v10 + 24;
                    if (v12 == 0) {
                        v15 = ((fn_t)v13)(v14, v14, v6);
                    } else {
                        v15 = ((fn_t)v13)(v12, v14, v6);
                    }
                    if ((uint32_t)v15 == 1) {
                        if (v11 == NULL) {
                            return;
                        }
                        v16 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                        if (v16 != 1) {
                            return;
                        }
                        VCALL(v11, 1)(v11);
                        v17 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                        if (v17 != 1) {
                            return;
                        }
                        VCALL(v11, 2)(v11); return;
                    }
                }
                if (v11 != NULL) {
                    v18 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v11, 1)(v11);
                        v19 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v11, 2)(v11);
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v20 = v3;
            goto continue_b18;
        }
        v20 = v4 + 1;
        for (;;) {
            if (v20 >= v3) {
                if (__builtin_expect(!!(v20 == v3), 1)) {
                    v20 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b18:
        v6 = (uint64_t)(v20 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v20 & 0xf) * 24;
        v7 = (struct s_1423023c0_32 *)(v6 + 16);
        v4 = v20;
    } while (v6 != (uint64_t)(a1->f0x18_32 & 0xfffffff) * 400 + a1->f0x20_64);
    return;
}

int32_t sub_1423025a0(struct s_1423025a0_0 *a1, void *a2, struct s_1423025a0_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a3->f0x20_64;
    v2 = *(uint64_u *)a2;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, a1->f0x8_64)   == 0), 1)) {
        v3 = 0;
    } else {
        *(uint64_u *)a1->f0x0_64 = v2;
        v3 = 1;
    }
    return v3;
}

uint64_t sub_1423025e0(struct s_1423025e0_0 *a1, void *a2)
{
    uint64_t v1, v17, v19, v25;
    struct s_1423025e0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v22, v28, v29, v30;
    void *v5, *v10, *v13, *v20, *v26, *v27;
    uint128_t v7, v11;
    bool v18;
    struct s_1423025e0_33 *v21, *v24;
    struct s_1423025e0_34 *v23;
    uint128_t local_38;

    v1 = *(uint64_u *)a2;
    v2 = (struct s_1423025e0_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x20_64;
    } else {
        v5 = (void *)v2->f0x20_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = (uint32_t)v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == (uint32_t)v1) {
                        v4 = v15 | (v9 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b9:
    v17 = v4 & 0xf;
    v18 = v4 == -1;
    v19 = v18 ? 0 : (v18 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + v17 * 24 + 16) + 8;
    v20 = (void *)(v19 + 8);
    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)v20));
    if (v21 == NULL) {
        return v19;
    }
    if ((int32_t)v21->f0x8_32 < 1) {
        return v19;
    }
    v22 = atomic_add32((uint64_t)&v21->f0x8_32, 1);
    v23 = ((struct s_14055c090_35 *)(*(ptr_u *)v19));
    v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)v20));
    if (v23 != NULL) {
        v19 = VCALL(v23, 5)(v23, v21, v17, 0);
        if ((uint8_t)v19 != 0) {
            v25 = a1->f0x10_64;
            v26 = (void *)v23->f0x28_64;
            v27 = *(ptr_u *)a1->f0x18_64;
            v28 = v23->f0x20_32;
            local_38 = v1;
            v19 = sub_141b0f180(v28, v26, v27, &local_38, v25);
        }
    }
    if (v24 != NULL) {
        v29 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v29 == 1) {
            v19 = VCALL(v24, 1)(v24);
            v30 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v30 == 1) {
                return VCALL(v24, 2)(v24);
            }
        }
    }
    return v19;
}

int32_t sub_142302760(struct s_142302760_0 *a1, struct s_142302760_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v10, v13, v14, v15, v16, v18, v19, v22, v23, v28;
    uint64_t v4, v11, v20, v21;
    struct s_142302760_32 *v6, *v12;
    void *v17, *v25, *v26, *v27;
    uint8_t v24;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return a1->f0x14_32;
    }
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return a1->f0x14_32;
    }
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return a1->f0x14_32;
    }
    v4 = a1->f0x18_64;
    v5 = v1 - 1;
    v6 = (struct s_142302760_32 *)(v4 + (uint64_t)(v3 & v5) * 12);
    v7 = v6->f0x0_32;
    if (v7 == 0) {
        return a1->f0x14_32;
    }
    v8 = v6->f0x4_32;
    if (v8 == 0) {
        return a1->f0x14_32;
    }
    v9 = v7;
    v10 = v8;
    for (;;) {
        v11 = ((uint32_t)(((uint64_t)v6 - v4 + 12) >> 2) * 0xaaaaaaab) & v5;
        v12 = (struct s_142302760_32 *)(v4 + v11 * 12);
        v13 = v12->f0x4_32;
        v14 = v12->f0x0_32;
        if (v9 == v2 && v10 == v3) break;
        if (v14 == 0) {
            return a1->f0x14_32;
        }
        if (v13 == 0) {
            return a1->f0x14_32;
        }
        v6 = v12;
        v9 = v14;
        v10 = v13;
    }
    if (__builtin_expect(!!(((v13 != 0) & (v14 != 0)) == 1), 1)) {
        v15 = v13;
        v16 = v14;
        v17 = ((char *)((void *)v12)) + 4;
        for (;;) {
            v18 = a1->f0x10_32;
            v19 = v18 - 1;
            v20 = v15 & v19;
            v21 = v4 + v20 * 12;
            if ((uint32_t)(((uint64_t)v6 + ((uint64_t)v6 < v21 ? (uint64_t)v18 : 0) * 12 - v21) >> 2) * 0xaaaaaaab < (uint32_t)(((uint64_t)v12 + (v11 >= v20 ? 0 : (uint64_t)v18) * 12 - v21) >> 2) * 0xaaaaaaab) {
                v6->f0x4_32 = *(uint32_u *)v17;
                v6->f0x0_32 = v16;
                v6 = v12;
            }
            v11 = ((uint32_t)(((uint64_t)v12 - v4 + 12) >> 2) * 0xaaaaaaab) & v19;
            v12 = (struct s_142302760_32 *)(v4 + v11 * 12);
            v23 = v12->f0x4_32;
            v22 = v12->f0x0_32;
            if (((v22 != 0) & (v23 != 0)) == 0) break;
            v15 = v23;
            v16 = v22;
            v17 = ((char *)((void *)v12)) + 4;
        }
    }
    v6->f0x0_64 = 0;
    a1->f0x14_32 = a1->f0x14_32 - 1;
    v24 = (uint8_t)a3 & a1->f0x28_8;
    if (v24 == 1) {
        v25 = (void *)a1->f0x20_64;
        local_4c = 0x193fe7c7;
        v26 = (void *)VCALL(v25, 1)(v25, &local_4c, v24, v6);
        local_4c = 0xff2a12b0;
        v27 = (void *)VCALL(v25, 1)(v25, &local_4c);
    } else {
        v26 = NULL;
        v27 = NULL;
    }
    v28 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (v28 == 1) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v26 != NULL) {
        local_48 = a2->f0x0_64;
        VCALL(v26, 1)(v26, &local_48);
    }
    if (v27 != NULL) {
        VCALL(v27, 3)(v27);
    }
    return a1->f0x14_32;
}

int32_t sub_1423029d0(struct s_1423029d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t local_20;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        v1 = 3;
    } else {
        local_20 = *(uint64_u *)a2;
        sub_142302e20(((struct s_1400f7770_33 *)(a1)), ((struct s_140196350_32 *)(&local_20)), a3);
        v1 = 0;
    }
    return v1;
}

uint64_t sub_142302a20(struct s_142302a20_0 *a1, struct s_142302a20_1 *a2, uint64_t a3)
{
    struct s_142302a20_3 *r9;
    struct s_142302a20_32 *v1;
    uint32_t v2, v3, v8, v9, v11, v13, v14, v17, v19, v20, v21, v25, v26, v27, v28, v34, v35;
    struct s_142302a20_3 *v4;
    struct s_142302dc0_0 *v5;
    struct s_142302a20_33 *v6, *v10;
    bool v7, v23;
    uint128_t v12, v16;
    void *v15, *v18, *v24;
    uint64_t v22, v30, v31, v32, v33;
    uint8_t v29;
    uint8_t local_58;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v2 = a2->f0x0_32;
    v1 = (struct s_142302a20_32 *)a1->f0x8_64;
    v3 = a2->f0x4_32;
    v4 = (struct s_142302a20_3 *)a1->f0x0_64;
    v5 = (struct s_142302dc0_0 *)v1->f0x0_64;
    v6 = (struct s_142302a20_33 *)v1->f0x8_64;
    v7 = v6 == NULL;
    if (!v7) {
        v8 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    if (a1->f0x18_32 != v2) {
        v9 = v4->f0x18_32;
        if (v9 == 0) {
            r9 = (struct s_142302a20_3 *)(uint64_t)v9;
            v5 = NULL;
            v10 = NULL;
        } else {
            v4 = (struct s_142302a20_3 *)v4->f0x20_64;
            v11 = v9 - 1;
            v12 = (uint8_t)v2 & 0x7f;
            v13 = v2 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)((void *)v4)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != v2) goto continue_142302abd;
                        v21 = (v14 << 4) | v20;
                        v22 = (uint64_t)v4 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                        v4 = (struct s_142302a20_3 *)(v22 + 16);
                        v23 = v21 == -1;
                        r9 = v23 ? NULL : v4;
                        if (__builtin_expect(!!(v23), 0)) {
                            v5 = NULL;
                            v10 = NULL;
                            v1 = (struct s_142302a20_32 *)(uint64_t)v21;
                            goto L_b18;
                        }
                        v24 = (void *)(v22 + 32);
                        v1 = ((struct s_142302a20_32 *)(*(ptr_u *)v24));
                        if (v1 == NULL) {
                            v5 = NULL;
                            v10 = NULL;
                            goto L_b18;
                        }
                        if (*(int32_u *)&v1->f0x8_64 >= 1) {
                            v25 = atomic_add32((uint64_t)&v1->f0x8_64, 1);
                            v5 = (struct s_142302dc0_0 *)r9->f0x8_64;
                            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)v24));
                            goto L_b18;
                        }
                        v5 = NULL;
                        v10 = NULL;
                        goto L_b18;
                    continue_142302abd:
                        v26 = (v19 - 1) & v19;
                        v19 = v26;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    r9 = (struct s_142302a20_3 *)(uint64_t)v11;
                    v1 = (struct s_142302a20_32 *)(uint64_t)v14;
                    break;
                }
                v13 = v14 + 1;
            }
            v5 = NULL;
            v10 = NULL;
        }
    L_b18:
        if (v7) {
            v6 = v10;
        } else {
            v27 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v27 != 1) {
                v6 = v10;
            } else {
                v1 = (struct s_142302a20_32 *)VCALL(v6, 1)(v6, v4, a3, r9);
                v28 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v28 == 1) {
                    v1 = (struct s_142302a20_32 *)VCALL(v6, 2)(v6);
                }
                r9 = (struct s_142302a20_3 *)__clobbered_r9;
                a3 = (uint32_t)a3;
                v6 = v10;
            }
        }
    }
    if (v5 != NULL) {
        v29 = a1->f0x1c_8;
        v30 = ((uint64_t)r9 & 0xffffffffffffff00) | v29;
        if ((uint8_t)a3 == 0) {
            v31 = a1->f0x10_64;
            *(uint32_u *)local_48 = v2;
            *(uint32_u *)&local_48[4] = v3;
            *(uint64_u *)local_40 = v31;
            local_58 = 0;
            v32 = (uint64_t)local_48;
            v33 = (uint64_t)local_40;
        } else {
            *(uint32_u *)local_40 = v2;
            *(uint32_u *)&local_40[4] = v3;
            *(uint64_u *)local_48 = a1->f0x10_64;
            local_58 = v29;
            v32 = (uint64_t)local_48;
            v33 = (uint64_t)local_40;
            v30 = 0;
        }
        v1 = (struct s_142302a20_32 *)sub_142302dc0(v5, ((void *)(v32)), ((void *)(v33)), v30, local_58);
    }
    if (v6 != NULL) {
        v34 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v34 == 1) {
            v1 = (struct s_142302a20_32 *)VCALL(v6, 1)(v6);
            v35 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v35 == 1) {
                return VCALL(v6, 2)(v6);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_142302c00(struct s_142302c00_0 *a1, struct s_142302c00_1 *a2)
{
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_32 = a2->f0x14_32;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x1c_8 = a2->f0x1c_8;
    }
    return;
}

void sub_142302c30(uint32_t a1, void *a2, struct s_142302c30_2 *a3)
{
    uint64_t v1, v7, v10;
    void *v2, *v3, *v12;
    struct s_142302c30_2 *v4;
    uint32_t v5, v6, v9, v11, v13, v14;
    uint8_t v8, v15;
    uint8_t local_30[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)(a2)) + 4;
        v1 = 0;
        while (*(uint32_u *)(((char *)(v2)) - 4) == 0 || *(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = ((char *)(v2)) + 12;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    v3 = ((char *)(a2)) + (uint64_t)(uint32_t)v1 * 12;
    v4 = a3;
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)(((char *)(v3)) + 4);
    for (;;) {
        v7 = a3->f0x8_64;
        v8 = *(uint8_t *)(((char *)(a2)) + (uint64_t)(uint32_t)v1 * 12 + 8);
        v9 = ((uint64_t)v4 & 0xffffffffffffff00) | v8;
        v10 = a3->f0x0_64;
        if (v10 == 0) {
            *(uint32_u *)local_30 = v5;
            *(uint32_u *)&local_30[4] = v6;
            ((fn_t)v7)(local_30, v9, v8);
            v4 = (struct s_142302c30_2 *)__clobbered_r8;
        } else {
            *(uint32_u *)local_30 = v5;
            *(uint32_u *)&local_30[4] = v6;
            ((fn_t)v7)(v10, local_30, v8);
            v4 = (struct s_142302c30_2 *)__clobbered_r8;
        }
        for (;;) {
            v11 = (uint32_t)v1 + 1;
            if (v11 >= a1) {
                if (v11 == a1) {
                    return;
                }
                v1 = v11;
            } else {
                v12 = ((char *)(a2)) + (uint64_t)v11 * 12;
                v13 = *(uint32_u *)v12;
                v14 = *(uint32_u *)(((char *)(v12)) + 4);
                v15 = v14 != 0;
                v4 = (struct s_142302c30_2 *)(((uint64_t)v4 & 0xffffffffffffff00) | v15);
                if (((v13 != 0) & v15) != 0) break;
                v1 = v11;
            }
        }
        v1 = v11;
        v5 = v13;
        v6 = v14;
    }
}

void sub_142302d00(struct s_142302d00_0 *a1, void *a2)
{
    uint128_t xmm6;
    uint64_t v1, v3, v4;
    struct s_142302d00_32 *v2;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x63e8_64;
    v2 = (struct s_142302d00_32 *)a1->f0x63d8_64;
    *(ptr_u *)local_58 = v2;
    *(ptr_u *)&local_58[8] = ((char *)((void *)a1)) + 0x63d8;
    if (v1 == 0) {
        return;
    }
    v3 = v1 - 1;
    for (; v2 != NULL; v2 = ((struct s_14185a720_32 *)(*(uint64_u *)local_58)), v3 = v4) {
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2->f0xd8_64, (uint128_t)*(uint64_u *)a2)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            *(uint64_u *)local_58 = v2->f0x1d0_64;
        } else {
            sub_141df0940(a1, ((struct s_141df0940_1 *)(&local_48)), ((struct s_141df0940_1 *)(local_58)), 0);
            *(uint128_t *)local_58 = local_48;
        }
        v4 = v3 - 1;
        if (v3 == 0) break;
    }
    return;
}

uint64_t sub_142302dc0(struct s_142302dc0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = VCALL(a1, 5)(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a5;
        local_28 = *(uint64_u *)a3;
        local_30 = *(uint64_u *)a2;
        v1 = sub_1417f2d90(((struct s_14001a900_38 *)(a1)), &local_30, &local_28, a4, v2);
    }
    return v1;
}

void sub_142302e20(struct s_142302e20_0 *a1, struct s_142302e20_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    void *v2, *v6;
    struct s_1422f40c0_1 *v3;
    uint64_t v4, v8;
    struct s_1422f40c0_1 *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    local_38 = a2->f0x0_64;
    v3 = (struct s_1422f40c0_1 *)sub_1406435e0(v1, v2, ((struct s_140005030_32 *)(&local_38)));
    if (v3 != NULL) {
        sub_142302f10(a3, v3, 0);
        sub_1422f40c0(a1, v3);
        v4 = sub_145ea9b30(a1->f0x20_32, ((void *)(a1->f0x28_64)), a2->f0x0_32, a2->f0x4_32);
        if ((uint32_t)v4 != -1) {
            sub_14183c3e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (uint32_t)v4);
        }
    }
    v5 = a1->f0x30_32;
    v6 = (void *)a1->f0x38_64;
    local_48 = a2->f0x0_64;
    v7 = (struct s_1422f40c0_1 *)sub_1406435e0(v5, v6, ((struct s_140005030_32 *)(&local_48)));
    if (v7 != NULL) {
        sub_142302f10(a3, v7, 1);
        sub_1422f40c0(a1, v7);
        v8 = sub_145ea9b30(a1->f0x30_32, ((void *)(a1->f0x38_64)), a2->f0x0_32, a2->f0x4_32);
        if ((uint32_t)v8 != -1) {
            sub_14183c3e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), (uint32_t)v8); return;
        }
    }
    return;
}

void sub_142302f10(uint64_t a1, struct s_1423031e0_0 *a2, uint8_t a3)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142302f60;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1423031b0(a2, local_20);
    return;
}

uint64_t sub_142302f60(struct s_142302f60_0 *a1, struct s_142302f60_1 *a2)
{
    struct s_142302f60_32 *v1;
    uint8_t v2;
    int32_t v3, v4, v5, v7, v10, v11, v13, v14, v15, v16, v17, v21, v22, v24, v27, v28, v30;
    struct s_142302f60_33 *v6, *v23, *v26, *v29;
    uint64_t v8, v18, v31;
    struct s_142302f60_34 *v9;
    void *v12, *v19, *v20, *v25, *v33;
    struct s_142302f60_35 *v32;

    v1 = (struct s_142302f60_32 *)a1->f0x0_64;
    v2 = a1->f0x8_8;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    for (;;) {
        v5 = v1->f0x0_32;
        v6 = (struct s_142302f60_33 *)v1->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v7 = v5 - 1;
            v8 = v4 & v7;
            v9 = ((struct s_140005030_32 *)(((char *)((void *)v6)) + v8 * 12));
            v10 = v9->f0x0_32;
            v11 = v9->f0x4_32;
            if (__builtin_expect(!!(((v11 ^ v4) | (v10 ^ v3)) != 0), 0)) {
                if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) == 1), 1)) {
                    v12 = ((char *)((void *)v6)) + 12;
                    for (;;) {
                        v8 = ((uint32_t)(((uint64_t)v12 + v8 * 12 - (uint64_t)v6) >> 2) * 0xaaaaaaab) & v7;
                        v9 = ((struct s_140005030_32 *)(((char *)((void *)v6)) + v8 * 12));
                        v13 = v9->f0x0_32;
                        v14 = v9->f0x4_32;
                        if (((v14 ^ v4) | (v13 ^ v3)) == 0) goto L_b29;
                        if (v13 == 0) break;
                        if (v14 == 0) break;
                    }
                }
                v15 = v1->f0x4_32;
                if (v15 == v5 * 75 / 100) {
                    v16 = v5;
                    goto L_b12;
                }
                v9->f0x0_32 = v3;
                v9->f0x4_32 = v4;
                v1->f0x4_32 = v15 + 1;
                for (;;) {
                    if (v5 == (uint32_t)v8) {
                        v17 = v5;
                        v18 = v17;
                        *(uint8_t *)(((char *)((void *)v6)) + v18 * 12 + 8) = v2;
                        return v18 * 3;
                    }
                    v19 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v8 * 12;
                    if (*(uint32_u *)v19 != 0 && *(uint32_u *)(((char *)(v19)) + 4) != 0) {
                        v17 = v8;
                        v18 = v17;
                        *(uint8_t *)(((char *)((void *)v6)) + v18 * 12 + 8) = v2;
                        return v18 * 3;
                    }
                    v8 = (uint32_t)v8 + 1;
                }
            }
            for (;;) {
            L_b29:
                if (v5 == (uint32_t)v8) break;
                v20 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v8 * 12;
                if (*(uint32_u *)v20 != 0 && *(uint32_u *)(((char *)(v20)) + 4) != 0) {
                    v17 = v8;
                    v18 = v17;
                    *(uint8_t *)(((char *)((void *)v6)) + v18 * 12 + 8) = v2;
                    return v18 * 3;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v17 = v5;
            break;
        }
        v16 = 0;
    L_b12:
        v21 = v5 << 1;
        v22 = v21 < 33 ? 32 : v21;
        v23 = (struct s_142302f60_33 *)sub_144d9c140(4, ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
        v1->f0x8_64 = (uint64_t)v23;
        v1->f0x0_32 = v22;
        v24 = v22;
        do {
            v23->f0x0_64 = 0;
            v23 = ((struct s_14075c920_0 *)(((char *)((void *)v23)) + 12));
            v24 = v24 - 1;
        } while (v24 != 0);
        if (v16 != 0) {
            v25 = ((char *)((void *)v6)) + (uint64_t)v16 * 12;
            v26 = v6;
            do {
                v27 = v26->f0x0_32;
                v28 = v26->f0x4_32;
                if (((v28 != 0) & (v27 != 0)) != 1) goto continue_b23;
                v30 = v1->f0x0_32 - 1;
                v29 = (struct s_142302f60_33 *)v1->f0x8_64;
                v31 = v28 & v30;
                v32 = ((struct s_1400601e0_33 *)(((char *)((void *)v29)) + v31 * 12));
                v33 = ((char *)((void *)v29)) + 12;
                while (v32->f0x0_32 != 0 && v32->f0x4_32 != 0) {
                    v31 = ((uint32_t)(((uint64_t)v33 + v31 * 12 - (uint64_t)v29) >> 2) * 0xaaaaaaab) & v30;
                    v32 = ((struct s_1400601e0_33 *)(((char *)((void *)v29)) + v31 * 12));
                }
                v32->f0x0_32 = v27;
                v32->f0x4_32 = v26->f0x4_32;
                v32->f0x8_8 = v26->f0x8_8;
                v26->f0x0_64 = 0;
            continue_b23:
                v26 = ((struct s_14075c920_0 *)(((char *)((void *)v26)) + 12));
            } while (v26 != v25);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v18 = v17;
    *(uint8_t *)(((char *)((void *)v6)) + v18 * 12 + 8) = v2;
    return v18 * 3;
}

void sub_1423031b0(struct s_1423031e0_0 *a1, void *a2)
{
    uint64_t local_30;
    uint8_t local_28[32];

    local_30 = 0;
    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_1423031e0(a1, ((struct s_140007b80_0 *)(local_28)), ((struct s_140005030_32 *)(&local_30)));
    return;
}

void sub_1423031e0(struct s_1423031e0_0 *a1, struct s_1423031e0_1 *a2, struct s_1423031e0_2 *a3)
{
    uint32_t v1, v6, v7, v12;
    void *v2, *v4, *v10, *v14;
    uint64_t v3, v8, v9, v11;
    struct s_1423031e0_32 *v5;
    bool v13;
    uint8_t local_40[8];

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = ((char *)(v2)) + 4;
        v3 = 0;
        while (*(uint32_u *)(((char *)(v4)) - 4) == 0 || *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 12;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = ((struct s_140005030_32 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 12));
    for (;;) {
        v6 = v5->f0x0_32;
        v7 = v5->f0x4_32;
        if (v6 != a3->f0x0_32 || v7 != a3->f0x4_32) {
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            v10 = ((char *)((void *)v5)) + 8;
            if (v8 == 0) {
                *(uint32_u *)&local_40[4] = v7;
                *(uint32_u *)local_40 = v6;
                ((fn_t)v9)(local_40, v10);
            } else {
                *(uint32_u *)local_40 = v6;
                *(uint32_u *)&local_40[4] = v7;
                ((fn_t)v9)(v8, local_40, v10);
            }
        }
        if ((uint32_t)v3 == v1) {
            v11 = v1;
            v12 = v1;
            goto continue_b23;
        }
        v12 = (uint32_t)v3 + 1;
        for (;;) {
            v13 = v12 == v1;
            if (v12 >= v1) {
                if (v13) break;
            } else {
                v11 = v12;
                v14 = ((char *)(v2)) + v11 * 12;
                if (*(uint32_u *)v14 != 0 && *(uint32_u *)(((char *)(v14)) + 4) != 0) goto continue_b23;
            }
            v12 = v12 + 1;
        }
        v11 = v1;
        v12 = v1;
    continue_b23:
        v5 = ((struct s_140005030_32 *)(((char *)(v2)) + v11 * 12));
        if ((uint64_t)v5 == (uint64_t)a1->f0x10_32 * 12 + a1->f0x18_64) {
            return;
        }
        v3 = v12;
    }
}

int8_t class_1461afae0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e4720(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afae0__vf1(uint64_t a1, void *a2)
{
    sub_1422e4720(a2);
    return a2;
}

void *sub_142303350(uint64_t a1, void *a2)
{
    sub_1423033a0(a2);
    return a2;
}

void class_1461afae0::vf8(struct s_1400fcfb0_32 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afae0;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

void sub_1423033a0(void *a1)
{
    sub_1423033b0(a1); return;
}

void sub_1423033b0(void *a1)
{
    *(uint32_u *)a1 = 0xd37bfc95;
    return;
}

int8_t sub_1423033c0(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423033b0(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = sub_1422f3830(((uint64_t)(&local_14)), &local_18);
    }
    return v1;
}

int8_t class_1461afa90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e4680(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afa90__vf1(uint64_t a1, void *a2)
{
    sub_1422e4680(a2);
    return a2;
}

void class_1461afa90::vf8(struct s_140003fc0_36 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afa90;
    }
    return;
}

int8_t class_1461af5e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142303500(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af5e0__vf1(uint64_t a1, void *a2)
{
    sub_142303500(a2);
    return a2;
}

void class_1461af5e0::vf8(struct class_1461af5e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af5e0_vtbl *)((void *)&g_1461af5e0));
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}

void sub_142303500(void *a1)
{
    *(uint32_u *)a1 = 0xcce0a4e3;
    return;
}

struct class_1461af4f0 *class_1461af4f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461af4f0_vtbl *)((void *)&g_1461af4f0));
    sub_141290ab0(((struct class_1461af590 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_1461af590__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423036b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461af540__vf0(((uint64_t)((struct class_1461af540 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461af590__vf1(uint64_t a1, void *a2)
{
    sub_1423036b0(a2);
    return a2;
}

void *class_1461af590::vf2(void *a2)
{
    class_1461af540__vf1(((uint64_t)((struct class_1461af540 *)__noarg)), a2);
    return a2;
}

int8_t class_1461af540__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423036a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af540__vf1(uint64_t a1, void *a2)
{
    sub_1423036a0(a2);
    return a2;
}

struct class_1461af4f0 *sub_142303630(struct class_1461af4f0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1461af4f0_vtbl *)((void *)&g_1461af4f0));
    sub_141290ab0(((struct class_1461af590 *)(a1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

void class_1461af540::vf8(struct class_1461af540 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = this->f0x8_32;
        this->f0x8_32 = 0;
        a2->f0x8_32 = v1;
        a2->vt = ((struct class_1461af540_vtbl *)((void *)&g_1461af540));
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}

void sub_1423036a0(void *a1)
{
    *(uint32_u *)a1 = 0xac5e64e5;
    return;
}

void sub_1423036b0(void *a1)
{
    *(uint32_u *)a1 = 0x12743338;
    return;
}

void sub_1423036c0(struct s_1423036c0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    if ((a1->f0x11c_32 | a1->f0x118_32) == 0) {
        a1->f0x128_32 = 0;
        return;
    }
    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    a1->f0x104_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_142303770(((struct s_14050ee90_32 *)(a1)));
        v4 = a1->f0x110_64;
        *(uint64_u *)&local_30[8] = v4;
        *(ptr_u *)local_30 = (void *)&g_1461afb80;
        sub_145a0ed00(v4, v4 >> 32, ((struct s_141b19f00_1 *)(local_30)));
    }
    a1->f0x128_32 = 0;
    return;
}

void sub_142303770(struct s_142303770_0 *a1)
{
    if (a1->f0x110_32 == 0 || a1->f0x114_32 == 0) {
        return;
    }
    sub_142303830(sub_140787a40(), ((char *)((void *)a1)) + 40); return;
}

int8_t class_1461afb80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e4670(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afb80__vf1(uint64_t a1, void *a2)
{
    sub_1422e4670(a2);
    return a2;
}

void class_1461afb80::vf8(struct s_140003fc0_36 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afb80;
    }
    return;
}

void sub_142303830(void *a1, void *a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142303880;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145ea9bc0(((struct s_145a74e20_0 *)(((char *)(a1)) + 6728)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

int8_t sub_142303880(void *a1, void *a2)
{
    struct s_142303880_32 *v1;
    uint8_t v2;
    struct s_142303880_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_142303880_32 *)sub_140a20410(a2);
    v2 = 1;
    if (v1 != NULL) {
        v3 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        v4 = v3->f0x8_64;
        if (v4 != 0 && v1->f0xe8_64 > v4) {
            v5 = sub_1422e80a0(((char *)((void *)v3)) + 16, ((char *)((void *)v1)) + 240, v4);
            v2 = (uint8_t)v5 ^ 1;
        }
    }
    return v2;
}

int8_t class_1461afa40__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e44f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afa40__vf1(uint64_t a1, void *a2)
{
    sub_1422e44f0(a2);
    return a2;
}

void class_1461afa40::vf8(struct s_1400fcfb0_32 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afa40;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

int32_t sub_142303950(struct s_142303950_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    bool v5;

    v1 = a1->f0x128_32;
    v2 = a1->f0x118_32;
    v3 = a1->f0x11c_32;
    if (v3 <= v2) {
        if (v3 >= v2) {
            return 0xffffffff;
        }
        if (v3 > a2) {
            return v1 + a2 - v2;
        }
        v4 = a2 - v2;
        v5 = v1 <= a2;
    } else {
        v4 = a2 - v2;
        v5 = (v1 < v3 ? v1 : v3) <= a2;
    }
    return a2 < v2 ? 0xffffffff : (v5 ? 0xffffffff : v4);
}

uint64_t sub_1423039b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146625680 *)((struct class_146625680 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

void sub_1423039c0(struct s_1423039c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_1423039c0_32 *v3;
    uint64_t v4, v6, v7, v8, v9;
    void *v5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[97];
    uint8_t local_58[24];
    uint8_t local_38[24];

    v1 = a1->f0x13c_32;
    if (((v1 != 0) & (a1->f0x138_32 != 0)) != 1) {
        return;
    }
    sub_1454bfed0(&local_e4, v1);
    v2 = local_e4;
    if (v2 == 0) {
        sub_14131d9b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 312)));
        return;
    }
    v3 = (struct s_1423039c0_32 *)sub_144f61f30(v2);
    if (v3 == NULL) {
        sub_14131d9b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 312)));
        return;
    }
    if (v3->f0x344_8 == 7) {
        sub_14131d9b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 312)));
        return;
    }
    v4 = ((uint64_t)(((char *)(sub_144f61f30(local_e4))) + 836));
    if (*(uint8_t *)v4 == 4 || *(uint8_t *)v4 == 5 || *(uint8_t *)v4 == 6) {
        sub_14131d9b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 312)));
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_d8)), 2);
    v5 = (void *)sub_144f61f30(local_e4);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_c8[32] = 0;
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c8[96] = 1;
    sub_140066080(v5, 0, ((struct s_140066080_2 *)(local_c8)), 1, 0);
    v6 = sub_141540fd0(a1->f0x138_32);
    if (v6 != 0) {
        v7 = *(uint64_u *)&g_14abce178;
        local_e0 = v6;
        if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_e0 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_e0 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v6 = local_e0;
            }
        }
        *(uint64_u *)local_58 = v6;
        *(uint32_u *)&local_58[8] = a2;
        *(uint64_u *)&local_38[16] = 0x100000003;
        *(ptr_u *)local_38 = local_58;
        *(uint32_u *)&local_58[12] = 0;
        *(uint32_u *)&local_58[16] = a3;
        *(uint32_u *)&local_58[20] = 0;
        *(ptr_u *)&local_38[8] = local_d0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_38)));
        if (*(uint8_t *)&local_c8[96] == 1) {
            sub_140065fd0(((struct s_140065fd0_0 *)(local_c8)), ((void *)(__noarg)));
        }
        sub_140644920(((struct s_140005030_32 *)(local_d8)));
        return;
    }
    if (*(uint8_t *)&local_c8[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_c8)), ((void *)(__noarg)));
    }
    sub_140644920(((struct s_140005030_32 *)(local_d8)));
    sub_14131d9b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 312)));
    return;
}

void class_146625810::vf5()
{
    struct class_146625810 *self = this;
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_30[20];

    if (__builtin_expect(!!((self->f0x11c_32 | self->f0x118_32) != 0), 0)) {
        v1 = sub_145b78120(((struct s_1423036c0_0 *)(self)));
        if ((uint32_t)v1 != self->f0x118_32) {
            v2 = self->f0x128_32;
            sub_142301ed0(((struct s_1423036c0_0 *)(self)));
            sub_145a0ec50(((struct s_1423036c0_0 *)(self)), v2);
            sub_145ba9920(((struct s_1423036c0_0 *)(self)), (uint32_t)v1, ((uint32_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 20))(((char *)((void *)self)) + 8), 1, 0);
        } else {
            v3 = self->f0x110_64;
            v4 = self->f0x124_32;
            *(uint64_u *)&local_30[8] = v3;
            *(ptr_u *)local_30 = (void *)&g_1461afbd0;
            *(uint32_u *)&local_30[16] = v4;
            sub_145a0ed00(v3, v3 >> 32, ((struct s_141b19f00_1 *)(local_30)));
        }
    }
    return;
}

int8_t class_1461afbd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422e4730(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423033c0(v1);
    }
    return 1;
}

void *class_1461afbd0__vf1(uint64_t a1, void *a2)
{
    sub_1422e4730(a2);
    return a2;
}

void class_1461afbd0::vf8(struct s_1400fcfb0_32 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afbd0;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

void class_1466257e0::vf4(struct class_146625680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146625680 *)(a2))->ctor(((struct s_142303d10_1 *)(this))); return;
}

struct class_146625680 *class_146625680::ctor(struct s_142303d10_1 *a2)
{
    struct class_146625680 *self = this;
    void *v1, *v10, *v11, *v14, *v15, *v16, *v17, *v20;
    int32_t v2, v21;
    uint64_t v3, v4, v5, v7, v8, v12, v13, v18, v22, v23, v24;
    uint32_t v6, v9;
    uint128_t v19;
    uint64_t local_48;

    self->vt = ((struct class_146625680_vtbl *)((void *)&g_1466257e0));
    self->f0x10_64 = (uint64_t)&g_146625840;
    self->f0x8_64 = (uint64_t)&g_146625810;
    v1 = ((char *)((void *)self)) + 64;
    self->f0x18_64 = (uint64_t)&g_1466258f0;
    self->f0x20_64 = (uint64_t)&g_146625900;
    self->f0x28_64 = (uint64_t)&g_146625920;
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    v2 = a2->f0x100_32;
    self->f0x100_32 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v1)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 64);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)self->f0x100_32;
    }
    self->f0x30_64 = (uint64_t)v1;
    self->f0x38_64 = v3;
    *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    *(uint128_u *)&self->f0x108_32 = 0;
    v6 = a2->f0x10c_32;
    if (v6 != 0 && a2->f0x108_32 == 0) {
        sub_144fc9930(&local_48, 0);
        sub_144fd9d80(local_48);
        self->f0x110_64 = 0;
        self->f0x108_32 = 0;
        v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
        sub_144fc9930(&local_48, 0);
        v8 = sub_144d9c140(8, v7);
        sub_144fd9d80(local_48);
        self->f0x110_64 = v8;
        if (v8 == 0) {
            __trap("bp");
        }
        self->f0x108_32 = v6;
        v9 = a2->f0x10c_32;
        if (v9 != 0) {
            v10 = (void *)a2->f0x110_64;
            v11 = (void *)self->f0x110_64;
            v12 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
            v13 = 0;
            do {
                v14 = ((char *)(v11)) + v13;
                if (v14 != NULL) {
                    ((struct class_146209118 *)((struct class_146209118 *)v14))->ctor_14();
                    *(ptr_u *)v14 = (void *)&g_1466259a0;
                    v15 = ((char *)(v14)) + 16;
                    *(ptr_u *)v15 = (void *)&g_1466259f8;
                    v16 = ((char *)(v10)) + v13;
                    v17 = ((char *)(v16)) + 24;
                    *(uint64_u *)(((char *)(v14)) + 24) = *(uint64_u *)v17;
                    *(uint32_u *)(((char *)(v14)) + 32) = *(uint32_u *)(((char *)(v16)) + 32);
                    *(uint64_u *)v17 = 0;
                    *(ptr_u *)v14 = (void *)&g_146625940;
                    *(ptr_u *)v15 = (void *)&g_1461af828;
                    *(uint8_t *)(((char *)(v14)) + 40) = *(uint8_t *)(((char *)(v16)) + 40);
                }
                v13 = v13 + 48;
            } while (v12 != v13);
            do {
                VCALL(v10, 0)(v10, 0);
                v10 = ((char *)(v10)) + 48;
                v12 = v12 - 48;
            } while (v12 != 0);
        }
    }
    self->f0x108_64 = a2->f0x108_64;
    a2->f0x108_64 = 0;
    v18 = self->f0x110_64;
    sub_144fc9930(&local_48, 0);
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    sub_144fd9d80(local_48);
    self->f0x110_64 = 0;
    self->f0x110_64 = a2->f0x110_64;
    a2->f0x110_64 = 0;
    a2->f0x108_32 = 0;
    self->f0x118_32 = a2->f0x118_32;
    self->f0x11c_32 = a2->f0x11c_32;
    v19 = *(uint128_u *)(((char *)((void *)a2)) + 298);
    *(uint128_u *)(((char *)((void *)self)) + 288) = *(uint128_u *)(((char *)((void *)a2)) + 288);
    *(uint128_u *)(((char *)((void *)self)) + 298) = v19;
    self->vt = ((struct class_146625680_vtbl *)((void *)&g_146625680));
    self->f0x8_64 = (uint64_t)&g_1466256b0;
    self->f0x10_64 = (uint64_t)&g_1466256e0;
    self->f0x18_64 = (uint64_t)&g_146625790;
    self->f0x20_64 = (uint64_t)&g_1466257a0;
    self->f0x28_64 = (uint64_t)&g_1466257c0;
    sub_144036090(((char *)((void *)self)) + 320, ((struct s_140196350_32 *)(((char *)((void *)a2)) + 320)));
    v20 = ((char *)((void *)self)) + 344;
    *(v256_u *)(((char *)((void *)self)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x148_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 504) = v256(0, 0, 0, 0);
    v21 = a2->f0x218_32;
    self->f0x218_32 = v21;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = (int64_t)v21 << 2;
        v24 = 0;
        do {
            *(uint32_u *)(((char *)(v20)) + v24) = *(uint32_u *)(((char *)((void *)a2)) + v24 + 344);
            v24 = v24 + 4;
        } while (v23 != v24);
        v22 = (int32_t)self->f0x218_32;
    }
    self->f0x148_64 = (uint64_t)v20;
    self->f0x150_64 = v22;
    *(uint128_u *)(((char *)((void *)a2)) + 328) = 0;
    self->f0x220_32 = a2->f0x220_32;
    return self;
}
