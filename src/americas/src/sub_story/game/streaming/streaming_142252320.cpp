#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/task/ai_141441fe0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/task/ai_141442050.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/audio/audio_1414da730.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417fb090.h"
#include "americas/src/sub_story/game/streaming/streaming_141843f80.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141973a30.h"
#include "americas/src/sub_story/game/audio/audio_1419a1cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151c0.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe150.h"
#include "americas/src/sub_story/game/audio/audio_141fbe1b0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/audio/audio_1422517e0.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/audio/audio_142251d10.h"
#include "americas/src/sub_story/game/audio/audio_142251d90.h"
#include "americas/src/sub_story/game/audio/audio_1422d3370.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/control/control_1422dd400.h"
#include "americas/src/sub_story/game/streaming/streaming_1422dd4e0.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f070.h"
#include "americas/src/sub_story/game/animation/animation_142a52af0.h"
#include "americas/src/sub_story/game/animation/animation_142a52b50.h"
#include "americas/src/sub_story/game/animation/animation_142a53db0.h"
#include "americas/src/sub_story/game/animation/animation_142a53e10.h"
#include "americas/src/sub_story/game/animation/animation_142a53e80.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457fa640.h"
#include "americas/src/sub_story/game/audio/audio_1457fa690.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4fe10.h"
#include "americas/src/sub_story/game/peds/peds_145a74910.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

uint64_t sub_142252320(uint64_t a1, struct s_142252330_0 *a2)
{
    return sub_142252330(a2);
}

uint64_t sub_142252330(struct s_142252330_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v11, v12;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x40_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x38_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (a1->f0x42_16 != 0) {
        v11 = a1->f0x38_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x32_16 != 0) {
        v12 = a1->f0x28_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return ((struct class_146196140 *)((struct class_146196140 *)a1))->dtor();
}

int8_t class_1461964a0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422527d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461964a0__vf1(uint64_t a1, void *a2)
{
    sub_1422527d0(a2);
    return a2;
}

struct class_1461964a0 *class_1461964a0::deleting_dtor(uint32_t a2)
{
    sub_142252330(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_1461964a0::vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4)
{
    struct s_142252470_32 *v1, *v9;
    uint64_t v2, v3, v4, v5, v6, v10, v11;
    uint8_t v7;
    uint32_t v8;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_142252470_32 *)this->f0x8_64;
    if (!(v1 == NULL)) {
        VCALL(v1, 1)(v1, &local_3c);
        v2 = local_3c;
    } else {
        local_3c = 0;
        v2 = 0;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        local_38 = v2;
        v5 = ((fn_t)v4)(&local_38, 0, v2);
    } else {
        local_34 = v2;
        v5 = ((fn_t)v4)(v3, &local_34, 0);
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v6 = sub_142252550(this, ((struct s_140040120_33 *)(((char *)((void *)this)) + 40)));
    v7 = (uint8_t)sub_142252550(this, ((struct s_140040120_33 *)(((char *)((void *)this)) + 56)));
    if ((v7 | (uint8_t)v6) == 0) {
        v8 = 0;
    } else {
        v9 = (struct s_142252470_32 *)this->f0x8_64;
        v9->f0x10_8 = v6;
        v9->f0x11_8 = v7;
        v9->f0xc_8 = 0;
        v10 = a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (v10 == 0) {
            ((fn_t)v11)(v9);
        } else {
            ((fn_t)v11)(v10, v9);
        }
        sub_142252640(a2);
        v8 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1;
    }
    return v8;
}

int32_t sub_142252550(struct class_1461964a0 *a1, struct s_142252550_1 *a2)
{
    uint64_t rbx;
    struct s_142252730_1 *v1;
    uint16_t v2, v11;
    uint8_t v3, v9, v17;
    uint32_t v4, v10;
    void *v5, *v12, *v16;
    uint64_t v6, v7, v13, v14;
    struct s_142252550_32 *v8;
    struct s_142252550_33 *v15;
    uint8_t local_44[4];

    if (a1->f0x14_32 == 0) {
        v1 = (struct s_142252730_1 *)sub_144fbd310(1);
    } else {
        v1 = (struct s_142252730_1 *)sub_140a335f0(1);
    }
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x10_8;
    v4 = a1->f0x18_32;
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v2 << 3;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if ((uint8_t)sub_142252730(v8->f0x8_32, v1, v4, v3) != 0) break;
        v7 = v7 + 8;
        if (v6 == v7) {
            return 0;
        }
    }
    v9 = v8->f0xc_8;
    v10 = (rbx & 0xffffffffffffff00) | v9;
    if (v9 == 0) {
        return 0;
    }
    v11 = a2->f0x8_16;
    if (v11 == 0) {
        return v10;
    }
    v12 = (void *)a2->f0x0_64;
    v13 = (uint32_t)v11 << 3;
    v14 = 0;
    for (;;) {
        v15 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v12)) + v14)));
        if (v9 != v15->f0xc_8) break;
        v14 = v14 + 8;
        if (v13 == v14) {
            return v10;
        }
    }
    v16 = ((char *)((void *)v1)) + ((int64_t)(int32_t)v15->f0x8_32 << 2);
    v17 = *(uint8_t *)(((char *)(v16)) + 0x2a52);
    *(uint16_u *)local_44 = *(uint16_u *)(((char *)(v16)) + 0x2a50);
    *(uint8_t *)&local_44[2] = v17;
    *(uint8_t *)&local_44[3] = 0;
    sub_140e77590(((struct class_1465b4a10 *)(((char *)((void *)v1)) + 704)), ((struct s_140143bb0_42 *)(local_44)), 0);
    return v10;
}

void sub_142252640(struct s_142252640_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_142252640_32 *v4;
    int64_t v8;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142252640_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        if (v4->f0x8_8 == 1) {
            sub_1422526d0(((struct s_1422526d0_0 *)(((char *)((void *)v4)) + 8)));
            v5 = a1->f0x10_32;
        }
        v4 = (struct s_142252640_32 *)v4->f0x28_64;
        if (v4 != NULL) continue;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x8_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_142252640_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1422526d0(struct s_1422526d0_0 *a1)
{
    struct s_1422526d0_32 *v1, *v2;

    v1 = (struct s_1422526d0_32 *)a1->f0x10_64;
    if (v1->f0xbd8_32 == 0) {
        if ((uint8_t)sub_144fbd200(v1) != 0 || (v1->f0xc7_8 & 0x20) != 0) {
            v2 = (struct s_1422526d0_32 *)a1->f0x10_64;
            sub_1413daea0(v2, 0, 0);
            sub_1406ac680(((struct class_14619fa10 *)(v2)), 1); return;
        }
    }
    return;
}

uint64_t sub_142252730(int32_t a1, struct s_142252730_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;
    struct s_144db8640_0 *v5;
    uint64_t local_20;

    v1 = a1;
    if (a4 != 0) {
        v2 = ((char *)((void *)a2)) + (v1 << 2);
        sub_141b7eaf0(((struct class_1465b4a10 *)(((char *)((void *)a2)) + 704)), *(uint16_u *)(((char *)(v2)) + 0x2a50), *(uint8_t *)(((char *)(v2)) + 0x2a52), 0);
    }
    v3 = ((char *)((void *)a2)) + (v1 << 2);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_20, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_20)));
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return sub_1452d2920(v5, 0, 0.5f, v4);
    }
    return sub_140763780(v5, 0, 0.5f, v4);
}

void sub_1422527d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684aad0;
    return;
}

void sub_1422527e0(uint64_t a1, struct class_146196440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196440 *)(a2))->ctor(); return;
}

uint64_t sub_1422527f0(uint64_t a1, struct class_1461963e0 *a2)
{
    return ((struct class_1461963e0 *)(a2))->dtor();
}

uint64_t class_1461963e0::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1461963e0_vtbl *)((void *)&g_1461963e0));
    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (this->f0x32_16 != 0) {
        v6 = this->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return ((struct class_146196140 *)((struct class_146196140 *)this))->dtor();
}

int8_t class_1461963e0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422528e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461963e0__vf1(uint64_t a1, void *a2)
{
    sub_1422528e0(a2);
    return a2;
}

struct class_14659e650 *class_1461963e0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a900));
}

void sub_1422528e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a910;
    return;
}

int8_t class_146196440__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142252b90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461963e0__vf0(((uint64_t)((struct class_1461963e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196440__vf1(uint64_t a1, void *a2)
{
    sub_142252b90(a2);
    return a2;
}

void *sub_142252950(uint64_t a1, void *a2)
{
    class_1461963e0__vf1(((uint64_t)((struct class_1461963e0 *)__noarg)), a2);
    return a2;
}

struct class_146196440 *class_146196440::deleting_dtor(uint32_t a2)
{
    ((struct class_1461963e0 *)((struct class_1461963e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_146196440::vf5(struct s_140108a20_32 *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_1422529a0_32 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(this->f0x20_32 != 0), 0)) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        local_14 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_14);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_14)   == 0) {
        return 0;
    }
    v2 = this->f0x30_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x28_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0xc_8 == a2->f0x10_8) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return 0;
        }
    }
    return v6->f0x8_32;
}

int32_t class_146196440::vf8(uint64_t a2, uint64_t a3, struct s_140007b80_0 *a4)
{
    void *v1, *v11, *v17;
    uint64_t v2, v3, v4, v5, v6, v12, v13, v16, v19, v20;
    struct s_142252730_1 *v7;
    uint16_t v8;
    uint8_t v9, v14;
    uint32_t v10;
    struct s_142252a30_32 *v15;
    struct s_142252a30_34 *v18;
    struct s_142252640_0 *v21;
    uint32_t local_68;
    uint8_t local_64[28];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        *(uint32_u *)local_64 = 0;
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, local_64);
        v2 = *(uint32_u *)local_64;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        local_48 = v2;
        v5 = ((fn_t)v4)(&local_48, 0, v2);
    } else {
        local_44 = v2;
        v5 = ((fn_t)v4)(v3, &local_44, 0);
    }
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    if (this->f0x14_32 == 0) {
        v7 = (struct s_142252730_1 *)sub_144fbd310(1);
    } else {
        v7 = (struct s_142252730_1 *)sub_140a335f0(1);
    }
    v8 = this->f0x30_16;
    if (v8 == 0) {
        v6 = 0;
    } else {
        *(uint64_u *)&local_64[20] = a2;
        v9 = this->f0x10_8;
        v10 = this->f0x18_32;
        v11 = (void *)this->f0x28_64;
        *(uint64_u *)&local_64[12] = a3;
        v12 = (uint32_t)v8 << 3;
        *(ptr_u *)&local_64[4] = this;
        local_68 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            v16 = sub_142252730(v15->f0x8_32, v7, v10, v9);
            if ((uint8_t)v16 != 0) {
                v14 = v14 + v15->f0xc_8;
                local_68 = (v16 & 0xffffffffffffff00) | 1;
            }
            v13 = v13 + 8;
        } while (v12 != v13);
        if (v14 == 0) {
            v6 = local_68;
        } else {
            v6 = local_68;
            v17 = *(ptr_u *)(*(uint64_u *)&local_64[4] + 8);
            v18 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_64[12]));
            *(uint8_t *)(((char *)(v17)) + 16) = v14;
            v19 = v18->f0x0_64;
            v20 = v18->f0x8_64;
            if (v19 == 0) {
                ((fn_t)v20)(v17);
            } else {
                ((fn_t)v20)(v19, v17);
            }
            v21 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_64[20]));
            *(uint8_t *)(((char *)(v17)) + 12) = 0;
            sub_142252640(v21);
        }
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_142252b90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a938;
    return;
}

void sub_142252ba0(uint64_t a1, struct class_146196380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196380 *)(a2))->ctor(); return;
}

int8_t class_146196380__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142253730)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196380__vf1(uint64_t a1, void *a2)
{
    sub_142253730(a2);
    return a2;
}

struct class_146196380 *class_146196380::deleting_dtor(uint32_t a2)
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_146196380::vf8(struct s_141d6fdc0_0 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4)
{
    void *v1, *v7, *v10, *v23, *v25, *v29;
    uint64_t v2, v3, v4, v5, v6, v8, v12, v13, v14, v18, v19, v21, v22, v24, v27, v28, v30;
    uint32_t v9, v11, v17;
    uint8_t v15;
    struct s_142252c40_34 *v16;
    struct s_142252c40_33 *v20;
    struct s_142252c40_32 *v26;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        local_54 = 0;
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_54);
        v2 = local_54;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        local_48 = v2;
        v5 = ((fn_t)v4)(&local_48, 0, v2);
    } else {
        local_44 = v2;
        v5 = ((fn_t)v4)(v3, &local_44, 0);
    }
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        v6 = ((uint64_t)(sub_144fbd310(1)));
    } else {
        v6 = ((uint64_t)(sub_140a335f0(1)));
    }
    if (this->f0x10_8 == 1) {
        v7 = (void *)(v6 + ((int64_t)(int32_t)this->f0x20_32 << 2));
        sub_141b7eaf0(((struct class_1465b4a10 *)(v6 + 704)), *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52), 0);
    }
    if (this->f0x25_8 != 1) {
        this->vf9(a2);
        v8 = sub_1422535b0(((void *)(a2->f0x8_64)), a2->f0x10_32, local_54);
        v9 = local_54;
        v10 = (void *)a2->f0x8_64;
        v11 = a2->f0x10_32;
        v12 = (uint32_t)v8;
        v13 = sub_1422535f0(v10, v11, v9);
        v14 = sub_142253630(v10, v11, v9);
        if (!((uint8_t)v8 == 0 || this->f0x26_8 != 1)) {
            this->f0x25_16 = 1;
            v17 = (v12 & 0xffffffffffffff00) | 1;
        } else {
            v15 = this->f0x24_8;
            if ((((uint8_t)v13 ^ 1) | v15) == 0) {
                v16 = (struct s_142252c40_34 *)sub_142253530(((void *)(this->f0x8_64)));
                v17 = (v12 & 0xffffffffffffff00) | 1;
                if (v16 != NULL && v16->f0xc_8 == 1) {
                    v16->f0x8_32 = 0;
                    v18 = a3->f0x0_64;
                    v19 = a3->f0x8_64;
                    if (v18 == 0) {
                        ((fn_t)v19)(v16);
                    } else {
                        ((fn_t)v19)(v18, v16);
                    }
                }
            } else if (((uint8_t)v14 | (v15 ^ 1)) != 0 || this->f0x26_8 != 1) {
                v17 = 0;
            } else {
                v20 = (struct s_142252c40_33 *)sub_142253530(((void *)(this->f0x8_64)));
                if (v20 != NULL && v20->f0xc_8 == 1) {
                    v20->f0x8_32 = 1;
                    v21 = a3->f0x0_64;
                    v22 = a3->f0x8_64;
                    if (v21 == 0) {
                        ((fn_t)v22)(v20);
                    } else {
                        ((fn_t)v22)(v21, v20);
                    }
                }
                v23 = (void *)this->f0x8_64;
                if (v23 == NULL) {
                    local_50 = 0;
                    v24 = 0;
                } else {
                    VCALL(v23, 1)(v23, &local_50);
                    v24 = local_50;
                }
                v17 = (v12 & 0xffffffffffffff00) | 1;
                sub_142253570(((void *)(a2->f0x8_64)), a2->f0x10_32, v24, 1);
            }
        }
        this->f0x24_8 = v14;
        this->f0x26_8 = this->f0x26_8 | (uint8_t)v13;
    } else {
        v25 = (void *)this->f0x8_64;
        v26 = (struct s_142252c40_32 *)sub_142253530(v25);
        if (v26 != NULL) {
            v26->f0x8_32 = 2;
        }
        v27 = a3->f0x0_64;
        v28 = a3->f0x8_64;
        if (v27 == 0) {
            ((fn_t)v28)(v25);
        } else {
            ((fn_t)v28)(v27, v25);
        }
        v29 = (void *)this->f0x8_64;
        if (v29 == NULL) {
            local_4c = 0;
            v30 = 0;
        } else {
            VCALL(v29, 1)(v29, &local_4c);
            v30 = local_4c;
        }
        sub_142253570(((void *)(a2->f0x8_64)), a2->f0x10_32, v30, 0);
        this->f0x25_8 = 0;
        v17 = 1;
    }
    return v17;
}

int8_t class_146196380::vf9(struct s_141d6fdc0_0 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v7;
    uint8_t v5, v9;
    uint16_t v6, v12;
    uint64_t v8, v10, v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (void *)this->f0x8_64;
    if (!(v1 == NULL)) {
        VCALL(v1, 1)(v1, &local_50);
        v2 = local_50;
    } else {
        local_50 = 0;
        v2 = 0;
    }
    if ((uint8_t)sub_142252fc0(((void *)(a2->f0x8_64)), a2->f0x10_32, v2) == 0) {
        v3 = this->f0x28_32;
        if (__builtin_expect(!!((uint8_t)sub_1422d7950(v3) != 0), 0)) {
            v4 = v3;
        } else {
            sub_1417fb110(&local_4c);
            v4 = local_4c;
        }
        v5 = this->f0x10_8;
        v6 = this->f0x30_16;
        v8 = this->f0x38_64;
        v7 = this->f0x2c_32;
        v9 = this->f0x32_8;
        v10 = (int32_t)this->f0x20_32;
        *(uint32_u *)local_48 = v2;
        *(uint32_u *)&local_48[8] = v4;
        *(uint32_u *)&local_48[12] = v7;
        *(uint16_u *)&local_48[16] = v6;
        *(uint8_t *)&local_48[18] = v5 ^ 1;
        *(uint8_t *)&local_48[19] = v9;
        *(uint16_u *)&local_48[20] = 256;
        *(uint64_u *)&local_48[24] = v8;
        v11 = v10 << 2;
        v12 = *(uint16_u *)(g_14ab7a320 + v11);
        *(uint8_t *)&local_48[6] = *(uint8_t *)(g_14ab7a322 + v11);
        *(uint16_u *)&local_48[4] = v12;
        *(uint8_t *)&local_48[7] = 0;
        ((void (*)(FD_ANYARGS))sub_142252ff0)(a2, local_48, v9, v6);
    }
    return 1;
}

int8_t sub_142252fc0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142252fc0_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = ((struct s_142252fc0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_32 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_142252fc0_32 *)v1->f0x28_64;
        }
    }
    return 0;
}

void sub_142252ff0(struct s_142252ff0_0 *a1, struct s_142252ff0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9, v11, v18, v19, v25, v27, v29;
    struct s_142252ff0_32 *v3;
    int32_t v5;
    uint64_t v6, v12, v14, v20, v21;
    uint8_t v8, v26;
    void *v10, *v13, *v17;
    struct s_142252ff0_33 *v15, *v16;
    struct s_142252ff0_34 *v22;
    uint16_t v23, v24;
    struct s_142252ff0_35 *v28;
    uint8_t local_50[32];

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = a2->f0x0_32;
        v3 = ((struct s_142252ff0_32 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)(v2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142252ff0_32 *)(v3->f0x28_64))) {
            if (v2 == v3->f0x0_32) {
                return;
            }
        }
    }
    sub_1422531f0(((struct s_1422531f0_0 *)(local_50)));
    sub_1422532f0(((struct s_1422532f0_0 *)(local_50)), a2);
    v4 = a1->f0x10_32;
    if (!(v4 == 0)) {
        v7 = v4;
        v8 = a1->f0x1f_8 == 0;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x10_32 = v5;
        a1->f0x8_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x8_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        a1->f0x1f_8 = 1;
        v7 = v5;
        v8 = 0;
    }
    v9 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v9;
    if (v9 != v7 || v8 != 0) {
        v10 = (void *)a1->f0x8_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v7);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x8_64;
        if (v7 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_142252ff0_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142252ff0_33 *)v15->f0x28_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x28_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v7);
        }
        a1->f0x10_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x10_32;
        }
        a1->f0x8_64 = (uint64_t)v10;
        v7 = v18;
    }
    v19 = a2->f0x0_32;
    v20 = (uint64_t)(v19 % v7) << 3;
    v21 = *(uint64_u *)(((char *)(v10)) + v20);
    v22 = (struct s_142252ff0_34 *)sub_144f97130(48);
    if (v22 != NULL) {
        v23 = *(uint16_u *)local_50;
        v24 = *(uint16_u *)&local_50[8];
        v22->f0x0_32 = v19;
        v26 = *(uint8_t *)&local_50[10];
        v25 = *(uint32_u *)&local_50[4];
        v27 = *(uint32_u *)&local_50[12];
        v22->f0x8_16 = v23;
        v28 = ((struct s_141b2b700_33 *)(*(ptr_u *)&local_50[16]));
        v22->f0xc_32 = v25;
        v22->f0x10_16 = v24;
        v22->f0x12_8 = v26;
        v22->f0x13_8 = 0;
        v22->f0x14_32 = v27;
        v22->f0x18_64 = (uint64_t)v28;
        if (v28 != NULL) {
            v29 = atomic_add32((uint64_t)&v28->f0xd00_32, 1);
            v10 = (void *)a1->f0x8_64;
        }
        v22->f0x20_64 = *(uint64_u *)&local_50[24];
        v22->f0x28_64 = v21;
    }
    *(ptr_u *)(((char *)(v10)) + v20) = v22;
    sub_1422533f0(((struct s_1422533f0_0 *)(*(uint64_u *)&local_50[16])));
    return;
}

struct s_1422531f0_0 *sub_1422531f0(struct s_1422531f0_0 *a1)
{
    struct class_1461980a0 *v1, *v5;
    struct s_1450cb0e0_0 *v2;
    struct s_1422531f0_32 *v3;
    uint32_t v4, v6, v7;
    uint64_t local_e8;
    uint64_t local_98;

    a1->f0x0_16 = 0;
    a1->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    a1->f0x12_64 = 0;
    v1 = (struct class_1461980a0 *)sub_144f97130(3344);
    if (v1 == NULL) {
        return a1;
    }
    sub_145a74910(((struct s_145a74910_0 *)(&local_e8)));
    ((struct class_14619fa10 *)((struct class_14619fa10 *)v1))->ctor(((struct s_14050ada0_1 *)(&local_e8)));
    v2 = (struct s_1450cb0e0_0 *)local_98;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_98);
    }
    local_98 = 0;
    v3 = (struct s_1422531f0_32 *)local_e8;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 3)(v3, 1);
        }
    }
    v1->vt = ((struct class_1461980a0_vtbl *)((void *)&g_1461980a0));
    v1->f0xd00_32 = 0;
    v5 = (struct class_1461980a0 *)a1->f0x10_64;
    if (v5 == v1) {
        return a1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0xd00_32, 1);
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0xd00_32, 0xffffffff);
        if (v7 == 1) {
            v5->vt->vf0_deleting_dtor(v5, 1);
        }
    }
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

uint64_t sub_1422532f0(struct s_1422532f0_0 *a1, struct s_1422532f0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_140508db0_0 *v5;
    uint8_t local_1c[4];

    *(uint16_u *)local_1c = a2->f0x4_16;
    *(uint8_t *)&local_1c[2] = a2->f0x6_8;
    *(uint8_t *)&local_1c[3] = 0;
    sub_142253420(a1, a2->f0x0_32, ((struct s_140143bb0_42 *)(local_1c)));
    v1 = a2->f0x15_8;
    a1->f0x18_8 = v1;
    if (v1 != 1) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140509ff0)(((struct s_140509ff0_0 *)(a1->f0x10_64)), 0)));
    }
    v2 = a2->f0xc_32;
    v3 = a2->f0x10_8 == 0 ? v2 : (v2 != 0 ? v2 : 250);
    sub_1422db790(((struct s_1400ff250_0 *)(a1->f0x10_64)), a2->f0x14_8 != 0 ? (uint32_t)3000 : 1000);
    sub_14050a8b0(((struct s_1401afbd0_36 *)(a1->f0x10_64)), a2->f0x8_32, 0, v3, 0xbf800000);
    sub_140508870(((void *)(a1->f0x10_64)), 43, a2->f0x10_8);
    sub_140508870(((void *)(a1->f0x10_64)), 14, a2->f0x11_8);
    sub_140508870(((void *)(a1->f0x10_64)), 48, a2->f0x12_8);
    sub_140508870(((void *)(a1->f0x10_64)), 13, a2->f0x13_8);
    v4 = a2->f0x18_64;
    v5 = (struct s_140508db0_0 *)a1->f0x10_64;
    if (v4 == 0) {
        v4 = a2->f0x0_32;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140508db0)(v5, v4)));
}

void sub_1422533f0(struct s_1422533f0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0xd00_32, 0xffffffff);
        if (v1 == 1) {
            VCALL(a1, 0)(a1, 1); return;
        }
    }
    return;
}

void sub_142253420(struct s_142253420_0 *a1, uint32_t a2, struct s_142253420_2 *a3)
{
    struct s_142253420_32 *v1, *v2;

    a1->f0x4_32 = a2;
    a1->f0xa_8 = a3->f0x2_8;
    a1->f0x8_16 = a3->f0x0_16;
    a1->f0xb_8 = 0;
    sub_140508870(((void *)(a1->f0x10_64)), 0, 1);
    sub_140508870(((void *)(a1->f0x10_64)), 2, 1);
    sub_140508870(((void *)(a1->f0x10_64)), 4, 1);
    v1 = (struct s_142253420_32 *)a1->f0x10_64;
    v1->f0xc60_32 = v1->f0xc60_32 | 0x40000;
    sub_140508d50(((struct class_14619fa10 *)(v1)), a3->f0x0_16, a3->f0x2_8);
    v2 = (struct s_142253420_32 *)a1->f0x10_64;
    v2->f0xc60_32 = v2->f0xc60_32 | 1;
    sub_1405088f0(((struct class_14619fa10 *)(v2)), 0);
    a1->f0xc_32 = (uint32_t)sub_1454ba580(a3->f0x0_16, a3->f0x2_8);
    return;
}

struct class_1461980a0 *class_1461980a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14619fa10 *)((struct class_14619fa10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t sub_1422534f0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x658af017);
}

void *sub_142253510(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x658af017;
    return a2;
}

void *sub_142253520(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x87f50b35;
    return a2;
}

void *sub_142253530(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a26840(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142253570(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142253570_32 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_142253570_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142253570_32 *)(v1->f0x28_64))) {
        if (v1->f0x0_32 != a3) continue;
        if (v1->f0x8_8 != 1) break;
        sub_1422536d0(((struct s_1422536d0_0 *)(((char *)((void *)v1)) + 8)), a4); return;
    }
    return;
}

int32_t sub_1422535b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1422535b0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_1422535b0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_1422535b0_32 *)(v1->f0x28_64))) {
        if (v1->f0x0_32 != a3) continue;
        if (v1->f0x8_8 != 1) break;
        return sub_142253670(((struct s_142253670_0 *)(v1->f0x18_64)), v1->f0x20_8);
    }
    return 0;
}

int32_t sub_1422535f0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1422535f0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_1422535f0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_1422535f0_32 *)(v1->f0x28_64))) {
        if (v1->f0x0_32 != a3) continue;
        if (v1->f0x8_8 != 1) break;
        return sub_1418dc900(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x20_8, v1->f0x21_8);
    }
    return 0;
}

int32_t sub_142253630(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142253630_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_142253630_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142253630_32 *)(v1->f0x28_64))) {
        if (v1->f0x0_32 != a3) continue;
        if (v1->f0x8_8 != 1) break;
        return sub_142252150(((struct s_142252150_0 *)(((char *)((void *)v1)) + 8)));
    }
    return 0;
}

int32_t sub_142253670(struct s_142253670_0 *a1, uint8_t a2)
{
    struct s_142253670_32 *v1;

    if ((a2 & 1) == 0) {
        if (a1->f0xc28_32 != 2) {
            return sub_145268520(a1->f0xc19_8);
        }
    } else {
        v1 = (struct s_142253670_32 *)a1->f0xc40_64;
        if (v1 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xd4472091)   != 0), 0)) {
                return sub_1422d74f0(((struct s_1422d74f0_0 *)(a1->f0xc40_64)));
            }
        }
    }
    return 0;
}

void sub_1422536d0(struct s_1422536d0_0 *a1, uint8_t a2)
{
    struct s_1422536d0_32 *v1;

    v1 = (struct s_1422536d0_32 *)a1->f0x10_64;
    if (v1->f0xbd8_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144fbd200(v1) != 0 || (v1->f0xc7_8 & 0x20) != 0) {
        if (a2 != 0) {
            sub_1406ac680(((struct class_14619fa10 *)(a1->f0x10_64)), 1); return;
        }
        a1->f0x1_8 = 1;
    }
    return;
}

void sub_142253730(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a800;
    return;
}

struct class_14659e650 *class_146196320__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a688));
}

void sub_142253750(uint64_t a1, struct class_146196320 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196320 *)(a2))->ctor(); return;
}

uint64_t sub_142253760(uint64_t a1, struct class_1461963e0 *a2)
{
    return sub_142253770(a2);
}

uint64_t sub_142253770(struct class_1461963e0 *a1)
{
    return ((struct class_1461963e0 *)(a1))->dtor();
}

int8_t class_146196320__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142253a70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461963e0__vf0(((uint64_t)((struct class_1461963e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196320__vf1(uint64_t a1, void *a2)
{
    sub_142253a70(a2);
    return a2;
}

struct class_146196320 *class_146196320::deleting_dtor(uint32_t a2)
{
    sub_142253770(((struct class_1461963e0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_146196320::vf5(struct s_140086830_43 *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_142253810_32 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(this->f0x20_32 != 0), 0)) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        local_14 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_14);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_14)   == 0) {
        return 0;
    }
    v2 = this->f0x30_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x28_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0xc_8 == a2->f0x8_8) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return 0;
        }
    }
    return v6->f0x8_32;
}

int8_t class_146196320::vf8(uint64_t a2, uint64_t a3, struct s_140007b80_0 *a4)
{
    struct s_1422538a0_32 *v1, *v20;
    uint64_t v2, v3, v4, v5, v10, v11, v13, v19, v22, v23, v24;
    struct s_1422538a0_33 *v6;
    uint16_t v7;
    uint8_t v8;
    void *v9, *v14, *v15;
    struct s_1422538a0_34 *v12;
    uint32_t v16, v17;
    struct s_144db8640_0 *v18;
    struct s_1422538a0_35 *v21;
    uint8_t local_89;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint32_t local_5c;

    v1 = (struct s_1422538a0_32 *)this->f0x8_64;
    *(uint64_u *)&local_78[16] = a3;
    if (!(v1 == NULL)) {
        VCALL(v1, 1)(v1, &local_7c);
        v2 = local_7c;
    } else {
        local_7c = 0;
        v2 = 0;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (v3 == 0) {
        local_88 = 0;
        local_5c = v2;
        v5 = ((fn_t)v4)(&local_5c, 0, v2);
    } else {
        local_88 = 0;
        *(uint32_u *)local_78 = v2;
        v5 = ((fn_t)v4)(v3, local_78, 0);
    }
    if ((uint8_t)v5 == 0) {
        return (uint8_t)local_88 & 1;
    }
    if (this->f0x14_32 == 0) {
        v6 = (struct s_1422538a0_33 *)sub_144fbd310(1);
    } else {
        v6 = (struct s_1422538a0_33 *)sub_140a335f0(1);
    }
    v7 = this->f0x30_16;
    if (v7 == 0) {
        local_88 = 0;
    } else {
        v8 = this->f0x10_8;
        v9 = (void *)this->f0x28_64;
        v10 = (uint32_t)v7 << 3;
        local_88 = 0;
        local_89 = v8;
        *(ptr_u *)&local_78[8] = ((char *)((void *)v6)) + 704;
        v11 = 0;
        do {
            v12 = ((struct s_14006e3c0_1 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            v13 = (int32_t)v12->f0x8_32;
            if (local_89 != 0) {
                v14 = ((char *)((void *)v6)) + (v13 << 2);
                sub_141b7eaf0(((struct class_1465b4a10 *)(*(uint64_u *)&local_78[8])), *(uint16_u *)(((char *)(v14)) + 0x2a50), *(uint8_t *)(((char *)(v14)) + 0x2a52), 0);
            }
            v15 = ((char *)((void *)v6)) + (v13 << 2);
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_78, *(uint16_u *)(((char *)(v15)) + 0x2a50), *(uint8_t *)(((char *)(v15)) + 0x2a52));
            v16 = this->f0x18_32;
            v17 = *(uint32_u *)&g_14a9b3f50;
            v18 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78)));
            if (v16 == 0) {
                v19 = sub_1452d2920(v18, 0, 0.5f, v17);
            } else {
                v19 = sub_140763780(v18, 0, 0.5f, v17);
            }
            if ((uint8_t)v19 == 0) goto continue_b22;
            v20 = (struct s_1422538a0_32 *)this->f0x8_64;
            v21 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[16]));
            v20->f0x8_8 = v12->f0xc_8;
            v22 = v21->f0x0_64;
            v23 = v21->f0x8_64;
            if (v22 == 0) {
                v24 = ((fn_t)v23)(v20);
            } else {
                v24 = ((fn_t)v23)(v22, v20);
            }
            local_88 = (v24 & 0xffffffffffffff00) | 1;
        continue_b22:
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    return (uint8_t)local_88 & 1;
}

void sub_142253a70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a698;
    return;
}

struct class_14659e650 *class_1461962c0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a660));
}

struct class_1461962c0 *sub_142253a90(void)
{
    struct class_1461962c0 *v1;

    v1 = (struct class_1461962c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461962c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142253ac0(uint64_t a1, struct class_1461962c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461962c0 *)(a2))->ctor(); return;
}

uint64_t sub_142253ad0(uint64_t a1, struct s_142253ae0_0 *a2)
{
    return sub_142253ae0(a2);
}

uint64_t sub_142253ae0(struct s_142253ae0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a1->f0x32_16 != 0) {
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return ((struct class_146196140 *)((struct class_146196140 *)a1))->dtor();
}

struct class_1461962c0 *class_1461962c0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461962c0_vtbl *)((void *)&g_1461962c0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}

int8_t class_1461962c0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142253d60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461962c0__vf1(uint64_t a1, void *a2)
{
    sub_142253d60(a2);
    return a2;
}

struct class_1461962c0 *class_1461962c0::deleting_dtor(uint32_t a2)
{
    sub_142253ae0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1461962c0::vf5(void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_142253c10_32 *v5;
    uint8_t local_34[4];

    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140095400_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5)   != 0) goto continue_b5;
        VCALL(a2, 1)(a2, local_34);
        if ((uint8_t)sub_142253d30(((void *)(v5->f0x8_64)), local_34) != 0) {
            v6 = VCALL(v5, 5)(v5, a2);
            return v6;
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}

int32_t class_1461962c0::vf8(uint64_t a2, void *a3, void *a4)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = this->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x28_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                *(v256_u *)local_68 = *(v256_u *)a4;
                *(v256_u *)local_88 = *(v256_u *)a3;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, a2, local_88, local_68));
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142253d30(void *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        VCALL(a1, 1)(a1, &local_14);
        v2 = local_14;
        v1 = v2 == *(uint32_u *)a2;
    }
    return v1;
}

void sub_142253d60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a670;
    return;
}

struct class_14659e650 *sub_142253d70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a568));
}

void sub_142253d80(uint64_t a1, struct class_146196260 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146196260 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_146196260__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142253e30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461961a0__vf0(((uint64_t)((struct class_1461961a0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196260__vf1(uint64_t a1, void *a2)
{
    sub_142253e30(a2);
    return a2;
}

int8_t class_146196260::vf11(void *a2, struct s_140007b80_0 *a3)
{
    struct s_142253df0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_142253df0_32 *)this->f0x8_64;
    v1->f0x10_64 = *(uint64_u *)a2;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(v1);
    } else {
        ((fn_t)v3)(v2, v1);
    }
    v4 = v1->f0xc_8;
    v1->f0xc_8 = 0;
    return v4;
}

void sub_142253e30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a578;
    return;
}

struct class_14659e650 *class_146196200__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a548));
}

struct class_146196200 *sub_142253e50(void)
{
    struct class_146196200 *v1;

    v1 = (struct class_146196200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146196200 *)(v1))->ctor();
    }
    return v1;
}

void sub_142253e80(uint64_t a1, struct class_146196200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196200 *)(a2))->ctor(); return;
}

struct class_146196200 *class_146196200::ctor()
{
    ((struct class_1461961a0 *)((struct class_1461961a0 *)this))->ctor();
    this->vt = ((struct class_146196200_vtbl *)((void *)&g_146196200));
    return this;
}

int8_t class_146196200__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142253f60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461961a0__vf0(((uint64_t)((struct class_1461961a0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196200__vf1(uint64_t a1, void *a2)
{
    sub_142253f60(a2);
    return a2;
}

int8_t class_146196200::vf11(void *a2, struct s_140007b80_0 *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    v1 = (void *)this->f0x8_64;
    local_18 = *(uint64_u *)a2;
    VCALL(v1, 10)(v1, &local_18);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(v1);
    } else {
        ((fn_t)v3)(v2, v1);
    }
    return 1;
}

void sub_142253f60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684a558;
    return;
}

void sub_142253f70(uint64_t a1, struct class_146196030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196030 *)(a2))->ctor(); return;
}

struct class_146195f80 *class_146195f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

uint64_t class_146195f80::vf1()
{
    return this->vt->vf21(this);
}

void class_146195f80::vf2()
{
    uint16_t v1, v6, v12;
    void *v2, *v3, *v7, *v8, *v13, *v14;
    uint64_t v4, v5, v9, v10, v15, v16;
    struct s_142255510_1 *v11;
    struct s_142255510_1 *v17;

    ((struct class_146195e20 *)((struct class_146195e20 *)this))->vf2();
    this->vt->vf9(this);
    sub_1422545b0(this->f0xd9_8, this->f0xda_8);
    v1 = this->f0x68_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = ((char *)((void *)this)) + 112;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        do {
            sub_142255430(((struct s_1418ba620_0 *)(v3)), *(uint32_u *)(((char *)(v2)) + v5));
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = this->f0xc0_16;
    if (v6 != 0) {
        v7 = (void *)this->f0xb8_64;
        v8 = ((char *)((void *)this)) + 112;
        v9 = (uint32_t)v6 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v7)) + v10)));
            if (v11 != NULL) {
                sub_142255510(((struct s_142255510_0 *)(v8)), v11);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = this->f0xd0_16;
    if (v12 == 0) {
        sub_1422558c0(((void *)(this->f0x88_64)), this->f0x90_16, ((char *)((void *)this)) + 24); return;
    }
    v13 = (void *)this->f0xc8_64;
    v14 = ((char *)((void *)this)) + 112;
    v15 = (uint32_t)v12 << 3;
    v16 = 0;
    do {
        v17 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v13)) + v16)));
        if (v17 != NULL) {
            sub_142255510(((struct s_142255510_0 *)(v14)), v17);
        }
        v16 = v16 + 8;
    } while (v15 != v16);
    sub_1422558c0(((void *)(this->f0x88_64)), this->f0x90_16, ((char *)((void *)this)) + 24); return;
}

void class_146195f80::vf3()
{
    uint16_t v1, v6, v12;
    void *v2, *v3, *v7, *v8, *v13, *v14;
    uint64_t v4, v5, v9, v10, v15, v16;
    struct s_1422550f0_1 *v11;
    struct s_1422550f0_1 *v17;

    ((struct class_146195e20 *)((struct class_146195e20 *)this))->vf3();
    this->vt->vf10(this);
    v1 = this->f0x68_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = ((char *)((void *)this)) + 112;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        do {
            sub_142255030(((struct s_1418ba620_0 *)(v3)), *(uint32_u *)(((char *)(v2)) + v5));
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = this->f0xc0_16;
    if (v6 != 0) {
        v7 = (void *)this->f0xb8_64;
        v8 = ((char *)((void *)this)) + 112;
        v9 = (uint32_t)v6 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v7)) + v10)));
            if (v11 != NULL) {
                sub_1422550f0(((struct s_1422550f0_0 *)(v8)), v11);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = this->f0xd0_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)this->f0xc8_64;
    v14 = ((char *)((void *)this)) + 112;
    v15 = (uint32_t)v12 << 3;
    v16 = 0;
    do {
        v17 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v13)) + v16)));
        if (v17 != NULL) {
            sub_1422550f0(((struct s_1422550f0_0 *)(v14)), v17);
        }
        v16 = v16 + 8;
    } while (v15 != v16);
    return;
}

uint64_t class_146195e20::vf5(uint32_t a2, void *a3, uint8_t a4)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_142254c60(((struct s_14003afa0_32 *)(((char *)((void *)this)) + 24)), a2, ((struct s_140007b80_0 *)(local_28)), a4);
}

uint64_t class_146195e20::vf6(void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    *(v256_u *)local_48 = *(v256_u *)a2;
    v1 = this->vt->vf20(this, local_48, local_28);
    if ((uint8_t)v1 == 0) {
        this->f0x3c_32 = 0;
    }
    return v1;
}

int32_t class_146195e20::vf8()
{
    return this->f0x3c_32;
}

int32_t class_146195f80::vf9()
{
    uint64_t v1;
    uint32_t v2;
    struct s_1422dd400_0 *v3;

    v1 = sub_142254be0(this, this->f0x58_32);
    if (this->f0xdc_8 == 0) {
        v2 = (uint32_t)this->f0xd8_8 ^ 1;
        sub_144ec8b40();
        v3 = (struct s_1422dd400_0 *)sub_1406faeb0();
        if (__builtin_expect(!!(this->f0xe0_32 != -1), 0)) {
            sub_1422dd4e0(v3, ((char *)((void *)this)) + 224);
        }
        v1 = sub_1422dd400(v3, v2);
        this->f0xe0_32 = v1;
    }
    return v1;
}

int32_t class_146195f80::vf10()
{
    uint64_t v1;

    v1 = sub_142254bb0(this);
    if (this->f0xdc_8 == 0) {
        sub_144ec8b40();
        return sub_1422dd4e0(((struct s_1422dd400_0 *)(sub_1406faeb0())), ((char *)((void *)this)) + 224);
    }
    return v1;
}

struct class_146198060 *class_146195e20::vf11(void *a2)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    uint16_t v4;
    uint64_t v6;
    struct class_146198060 *v7;
    uint8_t local_44[4];
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)a2;
    v2 = this->f0x8_32;
    local_3c = v1;
    this->vt->vf14(this, local_44, &local_3c);
    v3 = *(uint8_t *)&local_44[2];
    v4 = *(uint16_u *)local_44;
    if (((v3 != 0) & (v4 != 0)) != 0) {
        v5 = 0;
    } else {
        local_40 = *(uint32_u *)a2;
        v5 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf16)(this, &local_40);
    }
    v6 = sub_142254ad0(this, *(uint32_u *)a2);
    v7 = (struct class_146198060 *)sub_144f97130(224);
    if (v7 == NULL) {
        return v7;
    }
    *(uint32_u *)local_44 = v1;
    ((struct class_14630d820 *)((struct class_14630d820 *)v7))->ctor(local_44);
    v7->vt = ((struct class_146198060_vtbl *)((void *)&g_146198060));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v7->f0x18_16 = 0;
    }
    v7->f0x1a_8 = 0;
    v7->f0xbc_32 = v2;
    v7->f0xc0_8 = v6;
    v7->f0xc8_64 = 0;
    v7->f0xd0_16 = v4;
    v7->f0xd2_8 = v3;
    v7->f0xd3_8 = 0;
    v7->f0xd4_32 = v5;
    v7->f0xd8_32 = 0x7fffffff;
    v7->f0xdc_16 = 1;
    return v7;
}

int32_t class_146195e20::vf12(struct s_140225460_33 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    a2->f0xbc_32 = v1;
    return v1;
}

uint64_t class_146195f80::vf14(uint64_t a2, void *a3)
{
    uint32_t local_c;

    local_c = *(uint32_u *)a3;
    sub_142254a00(((void *)(this->f0x88_64)), this->f0x90_16, a2, &local_c);
    return a2;
}

struct s_140d1b0b0_1 *class_146195f80::vf15(struct s_140d1b0b0_1 *a2, void *a3)
{
    sub_1422548d0(((struct s_140067900_33 *)(((char *)((void *)this)) + 112)), a2, a3);
    return a2;
}

int32_t class_146195f80::vf16(void *a2)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)a2;
    return sub_142254830(((void *)(this->f0x88_64)), this->f0x90_16, &local_4);
}

uint64_t class_146195e20::vf17(void *a2)
{
    uint8_t local_14[4];

    VCALL(a2, 1)(a2, local_14);
    return this->vt->vf16(this, local_14);
}

uint64_t class_146195f80::vf18()
{
    return sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), this->f0xdb_8);
}

uint64_t class_146195f80__vf19(void)
{
    return sub_142233970(((struct s_140539020_0 *)(&g_14ab778d0)), 100);
}

int32_t class_146195f80::vf20(void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_1422545b0(this->f0xd9_8, this->f0xda_8);
    v1 = ((char *)((void *)this)) + 24;
    sub_142254600(((struct s_14003afa0_32 *)(v1)));
    *(v256_u *)local_48 = *(v256_u *)a3;
    *(v256_u *)local_68 = *(v256_u *)a2;
    v2 = sub_142254680(((void *)(this->f0x88_64)), this->f0x90_16, ((uint64_t)(v1)), local_68, ((uint64_t)(local_48)));
    if ((uint32_t)v2 != 0) {
        if (this->f0x3c_32 != 1) {
            this->f0x3c_32 = 1;
        }
    }
    return v2;
}

void sub_1422545b0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        v1 = 3973;
    } else {
        if ((a2 & 1) == 0) {
            return;
        }
        v1 = 3975;
    }
    v2 = *(ptr_u *)&g_149e25800;
    v3 = ((char *)(v2)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    *(uint8_t *)(((char *)(v2)) + v1) = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_142254600(struct s_142254600_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_142254600_32 *v4;
    int64_t v8;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142254600_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_1422547d0(((struct s_142252150_0 *)(((char *)((void *)v4)) + 8)));
        v4 = (struct s_142254600_32 *)v4->f0x28_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x10_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x8_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_142254600_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

int32_t sub_142254680(void *a1, uint16_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    struct s_142254720_0 *v4;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a5;
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1413d55f0_0 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if (v4 == NULL) goto continue_b4;
        *(v256_u *)local_68 = *(v256_u *)v1;
        *(v256_u *)local_88 = *(v256_u *)a4;
        if ((uint32_t)sub_142254720(v4, a3, local_88, local_68) != 0) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}

int32_t sub_142254720(struct s_142254720_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    a1->f0x10_8 = 0;
    v1 = a1->f0x4_32;
    v2 = 0;
    for (;;) {
        v1 = (uint32_t)v1;
        local_8c = v2;
        v3 = v1 << 4;
        do {
            if ((int32_t)v1 >= 1 && a1->f0x10_8 == 0) goto continue_142254762;
            return local_8c;
        continue_142254762:
            v4 = (void *)a1->f0x8_64;
            v5 = *(ptr_u *)(((char *)(v4)) + v3 - 16);
            *(v256_u *)local_68 = *(v256_u *)a4;
            *(v256_u *)local_88 = *(v256_u *)a3;
            v6 = VCALL(v5, 8)(v5, a2, local_88, local_68);
            v3 = v3 - 16;
            v1 = v1 - 1;
        } while ((uint8_t)v6 == 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + v3) + 17) == 0) {
            return 1;
        }
        v2 = 1;
    }
}

void sub_1422547d0(struct s_1422547d0_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x1_8 == 1) {
        sub_1406ac680(((struct class_14619fa10 *)(a1->f0x10_64)), 1);
        a1->f0x1_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142252150(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c_32;
        if (!(v2 == 0)) {
            if (__builtin_expect(!!(v2 != 1), 1)) {
                v1 = v2;
                a1->f0x19_8 = v1 == 1;
                return;
            }
            v1 = 2;
        } else {
            v1 = 1;
        }
    }
    a1->f0x1c_32 = v1;
    a1->f0x19_8 = v1 == 1;
    return;
}

int32_t sub_142254830(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_142254830_32 *v3;
    int32_t v4;
    uint64_t v6;
    struct s_142254830_33 *v7, *v8;
    uint32_t local_3c;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)(a1)) + ((uint64_t)a2 << 3);
        v1 = 0;
        do {
            v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
            if (v3 == NULL) goto continue_b10;
            v4 = v3->f0x4_32;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v3->f0x8_64;
            v6 = (int64_t)v4 << 4;
            do {
                v7 = ((struct s_140095400_0 *)(*(ptr_u *)v5));
                if (v7 == NULL) goto continue_b7;
                local_3c = *(uint32_u *)a3;
                if ((uint8_t)sub_142253d30(((void *)(v7->f0x8_64)), &local_3c) != 0) {
                    v8 = ((struct s_140095400_0 *)(*(ptr_u *)v5));
                    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8);
                    goto continue_b10;
                }
            continue_b7:
                v5 = ((char *)(v5)) + 16;
                v6 = v6 - 16;
            } while (v6 != 0);
        continue_b10:
            a1 = ((char *)(a1)) + 8;
        } while (a1 != v2);
    }
    return v1;
}

void sub_1422548d0(struct s_1422548d0_0 *a1, struct s_1422548d0_1 *a2, void *a3)
{
    uint16_t v1, v5, v13, v15;
    void *v2, *v3, *v8, *v10, *v14;
    uint8_t v4, v12;
    struct s_1422548d0_32 *v6;
    int32_t v7;
    uint64_t v9, v11;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[3];

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        local_50 = (uint64_t)a2;
        local_58 = (uint64_t)a1;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((struct s_1400095e0_32 *)(*(ptr_u *)v2));
            if (v6 == NULL) goto continue_b10;
            v7 = v6->f0x4_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x8_64;
            v9 = (int64_t)v7 << 4;
            do {
                v10 = *(ptr_u *)v8;
                if (v10 == NULL) goto continue_b7;
                v11 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, a3)   << 2;
                v12 = *(uint8_t *)(g_14ab7a322 + v11);
                v4 = v12;
                v13 = *(uint16_u *)(g_14ab7a320 + v11);
                if (__builtin_expect(!!(((v13 != 0) & (v12 != 0)) == 1), 1)) {
                    v14 = *(ptr_u *)v8;
                    VCALL(v14, 6)(v14);
                    v5 = v13;
                    goto continue_b10;
                }
                v5 = v13;
            continue_b7:
                v8 = ((char *)(v8)) + 16;
                v9 = v9 - 16;
            } while (v9 != 0);
        continue_b10:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
        a2 = (struct s_1422548d0_1 *)local_50;
        a1 = (struct s_1422548d0_0 *)local_58;
        a2->f0x2_8 = v4;
        a2->f0x0_16 = v5;
        a2->f0x3_8 = 0;
        if (__builtin_expect(!!(((v4 != 0) & (v5 != 0)) != 0), 0)) {
            return;
        }
    }
    VCALL(a3, 1)(a3, local_48);
    sub_142254a00(((void *)(a1->f0x18_64)), a1->f0x20_16, ((uint64_t)(local_44)), local_48);
    a2->f0x2_8 = *(uint8_t *)&local_44[2];
    v15 = *(uint16_u *)local_44;
    a2->f0x0_16 = v15;
    a2->f0x3_8 = 0;
    return;
}

void sub_142254a00(void *a1, uint16_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v6;
    struct s_142254a00_32 *v4;
    int32_t v5;
    uint64_t v7, v10;
    struct s_142254a00_33 *v8, *v9;
    struct s_142254a00_34 *v11;
    uint8_t local_4c[12];

    *(uint64_u *)&local_4c[4] = a3;
    if (a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = ((char *)(a1)) + ((uint64_t)a2 << 3);
        v1 = 0;
        v2 = 0;
        do {
            v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
            if (v4 == NULL) goto continue_b10;
            v5 = v4->f0x4_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x8_64;
            v7 = (int64_t)v5 << 4;
            do {
                v8 = ((struct s_140095400_0 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b7;
                *(uint32_u *)local_4c = *(uint32_u *)a4;
                if ((uint8_t)sub_142253d30(((void *)(v8->f0x8_64)), local_4c) != 0) {
                    v9 = ((struct s_140095400_0 *)(*(ptr_u *)v6));
                    v10 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   << 2;
                    v1 = *(uint8_t *)(g_14ab7a322 + v10);
                    v2 = *(uint16_u *)(g_14ab7a320 + v10);
                    goto continue_b10;
                }
            continue_b7:
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        continue_b10:
            a1 = ((char *)(a1)) + 8;
        } while (a1 != v3);
    }
    v11 = ((struct s_140d1b0b0_1 *)(*(ptr_u *)&local_4c[4]));
    v11->f0x2_8 = v1;
    v11->f0x0_16 = v2;
    v11->f0x3_8 = 0;
    return;
}

int32_t sub_142254ad0(struct class_146195e20 *a1, uint32_t a2)
{
    if ((int32_t)a1->f0x30_32 < 1) {
        return 0;
    }
    return sub_142252fc0(((void *)(a1->f0x20_64)), a1->f0x28_32, a2);
}

uint64_t sub_142254af0(uint64_t a1, void *a2)
{
    return *(uint32_u *)a2 == 0xcc79c11d ? a1 : 0;
}

struct class_14659e650 *class_14630d820__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146972dc8));
}

int8_t class_146198060__vf3(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142254ba0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630d820__vf3(((uint64_t)((struct class_14630d820 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146198060__vf4(uint64_t a1, void *a2)
{
    sub_142254ba0(a2);
    return a2;
}

void *class_146198060::vf5(void *a2)
{
    class_14630d820__vf4(((uint64_t)((struct class_14630d820 *)__noarg)), a2);
    return a2;
}

int32_t sub_142254b90(void)
{
    return 224;
}

void sub_142254ba0(void *a1)
{
    *(uint32_u *)a1 = 0xf6c691c4;
    return;
}

int32_t sub_142254bb0(struct class_146195f80 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a1->f0x38_32;
    v1 = sub_1406ccf10(((struct s_1400bdeb0_32 *)(&local_c)));
    if ((uint8_t)v1 != 0) {
        a1->f0x38_32 = 0;
    }
    return v1;
}

int16_t sub_142254be0(struct class_146195f80 *a1, uint32_t a2)
{
    uint8_t v1, v3;
    uint16_t v2, v4;
    uint16_t local_22;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x38_8;
    if (v1 != 0) {
        v2 = a1->f0x3a_16;
        v3 = a1->f0x39_8;
        *(uint8_t *)local_1c = v1;
        *(uint8_t *)&local_1c[1] = v3;
        *(uint16_u *)&local_1c[2] = v2;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_1c, v3, (uint8_t)v2);
    }
    local_22 = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_20)), 2, a2, 0, ((uint64_t)(&local_22)));
    a1->f0x38_8 = *(uint8_t *)local_20;
    a1->f0x39_8 = *(uint8_t *)&local_20[1];
    v4 = *(uint16_u *)&local_20[2];
    a1->f0x3a_16 = v4;
    return v4;
}

uint64_t sub_142254c60(struct s_142254c60_0 *a1, uint32_t a2, struct s_142254c60_2 *a3, uint8_t a4)
{
    int32_t v1, v10, v11, v14, v15;
    void *v2, *v12, *v16;
    uint64_t v3, v6, v7, v8, v9;
    struct s_142254c60_32 *v4;
    uint32_t v5;
    int64_t v13, v17;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142254c60_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    if (a4 == 0) {
        for (;;) {
            v5 = v4->f0xc_32;
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                local_40 = v5;
                v8 = ((fn_t)v7)(&local_40, 0);
            } else {
                local_3c = v5;
                v8 = ((fn_t)v7)(v6, &local_3c, 0);
            }
            v9 = sub_142254d90(((struct s_142254d90_0 *)(((char *)((void *)v4)) + 8)), a2, (uint8_t)v8, 0);
            v4 = (struct s_142254c60_32 *)v4->f0x28_64;
            if (v4 != NULL) goto continue_b24;
            v10 = a1->f0x10_32;
            v11 = v3 + 1;
            if (v11 >= v10) {
                v9 = (uint32_t)v10;
                goto continue_b24;
            }
            v12 = (void *)a1->f0x8_64;
            v13 = (int64_t)v11 + 1;
            for (;;) {
                v4 = ((struct s_142254c60_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                if (v4 != NULL) break;
                if (v13 < v10) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v3 = v13 - 1;
            v9 = v10;
        continue_b24:
            if (v4 == NULL) {
                return v9;
            }
        }
    }
    do {
        v9 = sub_142254d90(((struct s_142254d90_0 *)(((char *)((void *)v4)) + 8)), a2, 0, 1);
        v4 = (struct s_142254c60_32 *)v4->f0x28_64;
        if (v4 != NULL) continue;
        v14 = a1->f0x10_32;
        v15 = v3 + 1;
        if (v15 >= v14) {
            v9 = (uint32_t)v14;
            continue;
        }
        v16 = (void *)a1->f0x8_64;
        v17 = (int64_t)v15 + 1;
        for (;;) {
            v4 = ((struct s_142254c60_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3) - 8)));
            if (v4 != NULL) break;
            if (v17 < v14) {
                v17 = v17 + 1;
            } else {
                break;
            }
        }
        v3 = v17 - 1;
        v9 = v14;
    } while (v4 != NULL);
    return v9;
}

uint64_t sub_142254d90(struct s_142254d90_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_142254f20_0 *v1;
    int8_t v2, v6, v7, v8, v12;
    uint64_t v3, v4, v11;
    uint32_t v5, v9, v10;
    uint8_t local_44[4];
    uint8_t local_40[3];
    uint32_t local_3c;

    sub_144ec8b40();
    v1 = (struct s_142254f20_0 *)sub_1418ba5f0();
    if (__builtin_expect(!!(a1->f0x0_8 == (uint8_t)a3), 0)) {
        v2 = a3;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x10_64 + 3024);
        }
        return sub_142254f20(v1, a1->f0x4_32, v3);
    }
    v4 = sub_142254ed0(v1, a2, a1->f0x4_32);
    if ((uint8_t)v4 == 0) {
        sub_141b151c0(&local_3c);
        v5 = a1->f0x4_32;
        v4 = v5;
        v6 = v5 != local_3c;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x0_8;
    v2 = v7;
    v8 = (uint8_t)a3 ^ 1;
    if ((v8 & v7) != 1) {
        if (__builtin_expect(!!((v6 | v8 | v7) != 0), 0)) {
            if (v2 == 0) {
                v3 = 0;
            } else {
                v3 = *(uint64_u *)(a1->f0x10_64 + 3024);
            }
            return sub_142254f20(v1, a1->f0x4_32, v3);
        }
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14050a080(((struct s_1401afbd0_36 *)(a1->f0x10_64)));
    } else {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(((struct s_1401afbd0_36 *)(a1->f0x10_64)));
        if (a4 != 0) {
            v9 = *(uint32_u *)(a1->f0x10_64 + 64);
            v10 = v9;
            while (v10 != 0) {
                sub_1452e2fd0(((struct s_1401afbd0_36 *)(a1->f0x10_64)), ((struct s_140d1b0b0_1 *)(local_40)), 0);
                v11 = ((uint64_t)(sub_144fbd310(0)));
                v12 = *(uint8_t *)&local_40[2];
                *(uint16_u *)local_44 = *(uint16_u *)local_40;
                *(uint8_t *)&local_44[2] = v12;
                *(uint8_t *)&local_44[3] = 0;
                sub_1441ccae0(((struct class_1465b4a10 *)(v11 + 704)), ((struct s_140143bb0_42 *)(local_44)), &g_14a9b3f54, 0);
                v10 = v10 - 1;
            }
        }
    }
    a1->f0x0_8 = a3;
    v2 = a3;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)(a1->f0x10_64 + 3024);
    }
    return sub_142254f20(v1, a1->f0x4_32, v3);
}

int8_t sub_142254ed0(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(uint32_u *)local_38 = a3;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142254fd0;
    *(ptr_u *)&local_28[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14059da80(a1, a2, local_28);
    return local_39;
}

uint64_t sub_142254f20(struct s_142254f20_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_40[17];
    uint8_t local_28[32];

    *(uint32_u *)local_40 = a2;
    *(uint64_u *)&local_40[8] = a3;
    *(uint8_t *)&local_40[16] = 1;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_142254f80;
    *(ptr_u *)&local_28[16] = (void *)sub_142254fb0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = sub_140cabb30(a1, local_28);
    v2 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
    v3 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    return v1;
}

void sub_142254f80(struct s_142254f80_0 *a1, struct s_142254f80_1 *a2)
{
    if (a2 != NULL) {
        if (a2->f0xc_32 == a1->f0x0_32) {
            a2->f0xc8_64 = a1->f0x8_64;
            a2->f0xc0_8 = a1->f0x10_8;
        }
    }
    return;
}

void sub_142254fb0(struct s_142254fb0_0 *a1, struct s_142254fb0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_8 = a2->f0x10_8;
    }
    return;
}

void sub_142254fd0(struct s_142254fd0_0 *a1, struct s_142254fd0_1 *a2)
{
    void *v1;

    if (a2 != NULL && a2->f0x10_8 == 1) {
        if (a2->f0xc_32 == a1->f0x0_32) {
            v1 = (void *)a1->f0x8_64;
            *(uint8_t *)v1 = *(uint8_t *)v1 | a2->f0xdc_8;
        }
    }
    return;
}

void sub_142254ff0(struct s_142254ff0_0 *a1, struct s_142254ff0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x8_64 = a2->f0x8_64;
    }
    return;
}

void class_146195e20::vf3()
{
    if (this->f0x41_8 != 1) {
        return;
    }
    this->vt->vf19(this); return;
}

void sub_142255030(struct s_142255030_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v9, v10;
    struct s_1422553a0_1 *v7;
    int32_t v8, v11;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v2;
    v4 = 0;
    v5 = (uint32_t)v1 << 2;
    for (;;) {
        if (*(uint32_u *)v3 == a2) break;
        if (v5 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 + 1;
        v5 = v5 - 4;
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 2) == 0) {
        return;
    }
    v7 = (struct s_1422553a0_1 *)sub_14159b6c0(((struct s_140005d90_32 *)(sub_142255380())), a2);
    if (v7 != NULL) {
        sub_1422553a0(((struct s_1422550f0_0 *)(a1)), v7);
        v8 = (uint32_t)a1->f0x30_16 - 1;
        if (v8 <= (int32_t)(((uint32_t)v6 >> 2) & 0xffff)) {
            v9 = (uint32_t)v8;
        } else {
            do {
                v10 = a1->f0x28_64 + (v4 << 2);
                *(uint32_u *)v10 = *(uint32_u *)(v10 + 4);
                v4 = v4 + 1;
                v11 = (uint32_t)a1->f0x30_16 - 1;
            } while (v11 > (int32_t)v4);
            v9 = (uint32_t)v11;
        }
        a1->f0x30_16 = v9;
        a1->f0x40_32 = (uint32_t)sub_1418ba7a0(((void *)(a1->f0x28_64)), v9);
    }
    return;
}

void sub_1422550f0(struct s_1422550f0_0 *a1, struct s_1422550f0_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20;
    struct s_1422550f0_32 *v4;
    struct s_1422550f0_33 *v5;
    int32_t v6, v10, v11;
    void *v7, *v8, *v9, *v12, *v15, *v17, *v21;
    int16_t v14;
    uint64_t v16, v18, v19;
    struct s_1422550f0_34 *v22, *v23;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2);
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_1422550f0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v3) << 3))));
    for (;;) {
        if (v4 == NULL) break;
        if (v2 != v4->f0x0_32) goto continue_14225513f;
        v5 = (struct s_1422550f0_33 *)v4->f0x8_64;
        if (v5 == NULL) break;
        v6 = (uint32_t)sub_142255280(v5, a2);
        if (v6 == -1) break;
        v7 = (void *)v5->f0x8_64;
        v8 = ((char *)(v7)) + ((int64_t)v6 << 4);
        v9 = ((char *)(v8)) + 8;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 > 1) break;
        v11 = v5->f0x4_32;
        v12 = ((char *)(v8)) + 16;
        v13 = (uint32_t)v11 ^ 1;
        memmove(v8, v12, ((uint64_t)(((char *)(v7)) + ((int64_t)v11 << 4) - (uint64_t)v12)));
        v5->f0x4_32 = v5->f0x4_32 - 1;
        v5->f0x10_8 = 1;
        if ((v6 | v13) != 0) break;
        v14 = a1->f0x20_16;
        v15 = (void *)a1->f0x18_64;
        if (v14 == 0) {
            v16 = 0xffffffffffffffff;
        } else {
            v17 = v15;
            v18 = (uint32_t)v14 << 3;
            while (*(uint64_u *)v17 != (uint64_t)v5) {
                if (v18 == 8) {
                    v16 = 0xffffffffffffffff;
                    goto L_b17;
                }
                v17 = ((char *)(v17)) + 8;
                v18 = v18 - 8;
            }
            v16 = (int32_t)(uint32_t)(((uint64_t)v17 - (uint64_t)v15) >> 3);
        }
    L_b17:
        sub_14147b9e0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 24)), ((char *)(v15)) + (v16 << 3));
        v5->f0x4_32 = 0;
        v19 = v5->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        v20 = a1->f0x8_32;
        if (v20 == 0) break;
        v21 = (void *)(a1->f0x0_64 + ((uint64_t)(v2 % v20) << 3));
        v22 = ((struct s_1422550f0_34 *)(*(ptr_u *)v21));
        if (v22 == NULL) break;
        if (v2 != v22->f0x0_32) {
            for (;;) {
                v23 = (struct s_1422550f0_34 *)v22->f0x10_64;
                if (v23 == NULL) {
                    return;
                }
                if (v2 != v23->f0x0_32) {
                    v22 = v23;
                } else {
                    break;
                }
            }
            v21 = ((char *)((void *)v22)) + 16;
            v22 = v23;
        }
        *(uint64_u *)v21 = v22->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 24);
        a1->f0x10_32 = a1->f0x10_32 - 1;
        break;
    continue_14225513f:
        v4 = (struct s_1422550f0_32 *)v4->f0x10_64;
    }
    return;
}

int32_t sub_142255280(struct s_142255280_0 *a1, struct s_1422552e0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (int64_t)v1 << 4;
    for (;;) {
        if ((uint8_t)sub_1422552e0(((struct s_1422552e0_0 *)(*(uint64_u *)v2)), a2) != 0) break;
        if (v3 == 16) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    return (uint32_t)(((uint64_t)v2 - a1->f0x8_64) >> 4);
}

int8_t sub_1422552e0(struct s_1422552e0_0 *a1, struct s_1422552e0_1 *a2)
{
    struct s_1422552e0_32 *v1;
    struct s_1422552e0_33 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_34[4];
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1422552e0_32 *)a1->f0x8_64;
    v2 = (struct s_1422552e0_33 *)a2->f0x8_64;
    v3 = (v2 == NULL) | (v1 == NULL);
    if (v3 != 0) {
        return 0;
    }
    v4 = VCALL(a1, 6)(a1, v3);
    if (__builtin_expect(!!((uint32_t)v4 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)), 1)) {
        VCALL(v1, 1)(v1, &local_2c);
        VCALL(v2, 1)(v2, &local_30);
        if (local_2c == local_30) {
            sub_142a4f070(local_34);
            v5 = VCALL(v1, 0)(v1, local_34);
            if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
                return 1;
            }
            v6 = v1->f0x8_32;
            return v6 == v2->f0x8_32;
        }
    }
    return 0;
}

uint64_t sub_142255380(void)
{
    sub_144ec8b40();
    return sub_1422d3370();
}

void sub_1422553a0(struct s_1422550f0_0 *a1, struct s_1422553a0_1 *a2)
{
    struct s_14159b6c0_0 *v1;
    uint64_t v2, v5, v6;
    uint16_t v3;
    void *v4;
    struct s_1422550f0_1 *v7;

    if (a2->f0x8_32 != 0) {
        v1 = (struct s_14159b6c0_0 *)sub_142255380();
        v2 = ((uint64_t)(sub_14159b6c0(v1, a2->f0x8_32)));
        if (v2 != 0) {
            sub_1422553a0(a1, ((struct s_140358480_38 *)(v2)));
        }
    }
    v3 = a2->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 != NULL) {
            sub_1422550f0(a1, v7);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

void class_146195e20::vf2()
{
    if (this->f0x40_8 != 1) {
        return;
    }
    this->vt->vf18(this); return;
}

void sub_142255430(struct s_142255430_0 *a1, uint32_t a2)
{
    struct s_142255b00_1 *v1;
    int16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    v1 = (struct s_142255b00_1 *)sub_14159b6c0(((struct s_140005d90_32 *)(sub_142255380())), a2);
    if (v1 == NULL) {
        return;
    }
    sub_142255b00(((struct s_142255510_0 *)(a1)), v1);
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (v2 != a1->f0x32_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v6 + 16);
        memcpy(v5, v3, v6);
        if (v5 != NULL) {
            *(uint32_u *)(((char *)(v5)) + v6) = 0;
        }
        v7 = ((char *)(v5)) + v6;
        *(uint64_u *)(((char *)(v7)) + 4) = 0;
        *(uint32_u *)(((char *)(v7)) + 12) = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x32_16 = v2 + 4;
        a1->f0x28_64 = (uint64_t)v5;
        v4 = a1->f0x30_16;
    }
    a1->f0x30_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = a2;
    a1->f0x40_32 = (uint32_t)sub_1418ba7a0(((void *)(a1->f0x28_64)), a1->f0x30_16);
    return;
}

void sub_142255510(struct s_142255510_0 *a1, struct s_142255510_1 *a2)
{
    uint32_t v1, v2, v3, v9, v11, v13, v20, v25;
    bool v4;
    struct s_142255510_32 *v5;
    struct s_142255510_33 *v6;
    int32_t v7, v24, v27, v36, v41, v42, v43;
    uint64_t v8, v14, v16, v22, v28, v29, v33, v35, v38, v39, v44, v48, v49;
    uint8_t v10;
    void *v12, *v15, *v19, *v21, *v26, *v30, *v32, *v34, *v37, *v40, *v45, *v46, *v47;
    struct s_142255510_34 *v17, *v18;
    struct s_142255510_35 *v23;
    uint16_t v31;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2);
    }
    v3 = a1->f0x8_32;
    v4 = v3 == 0;
    if (!v4) {
        v5 = ((struct s_142255510_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v3) << 3))));
        for (;;) {
            if (v5 == NULL) break;
            if (v2 == v5->f0x0_32) {
                v6 = (struct s_142255510_33 *)v5->f0x8_64;
                if (v6 != NULL) goto L_b30;
                break;
            }
            v5 = (struct s_142255510_32 *)v5->f0x10_64;
        }
    }
    v6 = (struct s_142255510_33 *)sub_144f97130(24);
    if (v6 != NULL) {
        v6->f0x10_8 = 0;
        *(uint128_u *)v6 = 0;
    }
    if (!(v4)) {
        v9 = v3;
        v10 = a1->f0x17_8 == 0;
    } else {
        v7 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v7;
        a1->f0x0_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v8 << 3)) = 0;
                v8 = v8 + 1;
            } while ((uint32_t)v7 != v8);
        }
        a1->f0x17_8 = 1;
        v9 = v7;
        v10 = 0;
    }
    v11 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v11;
    if (v11 != v9 || v10 != 0) {
        v12 = (void *)a1->f0x0_64;
    } else {
        v13 = (uint32_t)sub_1400f6200(v9);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = (void *)a1->f0x0_64;
        if (v9 != 0) {
            v16 = 0;
            do {
                v17 = ((struct s_142255510_34 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_142255510_34 *)v17->f0x10_64;
                    v19 = ((char *)(v12)) + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                    v17->f0x10_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v9);
        }
        a1->f0x8_32 = v13;
        if (v15 == NULL) {
            v20 = v13;
        } else {
            sub_144d9c130(((uint64_t)(v15)));
            v20 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v12;
        v9 = v20;
    }
    v21 = ((char *)(v12)) + ((uint64_t)(v2 % v9) << 3);
    v22 = *(uint64_u *)v21;
    v23 = (struct s_142255510_35 *)sub_144f97130(24);
    if (v23 != NULL) {
        v23->f0x0_32 = v2;
        v23->f0x8_64 = (uint64_t)v6;
        v23->f0x10_64 = v22;
    }
    *(ptr_u *)v21 = v23;
L_b30:
    v24 = (uint32_t)sub_142255280(v6, a2);
    if (v24 == -1) {
        v25 = v6->f0x4_32;
        if (v25 == 0) {
            if (v6->f0x0_32 == 0) {
                v26 = (void *)sub_144d9c140(8, 16);
                v27 = v6->f0x4_32;
                if (v27 != 0) {
                    memcpy(v26, ((void *)(v6->f0x8_64)), (int64_t)v27 << 4);
                }
                v28 = v6->f0x8_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v6->f0x8_64 = (uint64_t)v26;
                v6->f0x0_32 = 1;
                v29 = v6->f0x4_32;
            } else {
                v29 = 0;
                v26 = (void *)v6->f0x8_64;
            }
            v6->f0x4_32 = v29 + 1;
            v30 = ((char *)(v26)) + ((int64_t)(int32_t)v29 << 4);
            *(ptr_u *)v30 = a2;
            *(uint32_u *)(((char *)(v30)) + 8) = 1;
            v6->f0x10_8 = 1;
            v31 = a1->f0x20_16;
            v32 = (void *)a1->f0x18_64;
            if (v31 != a1->f0x22_16) {
                v33 = v31;
                v34 = v32;
            } else {
                v35 = (uint64_t)v31 << 3;
                v34 = (void *)sub_144d9c140(8, v35 + 128);
                memcpy(v34, v32, v35);
                if (v32 != NULL) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                a1->f0x22_16 = v31 + 16;
                a1->f0x18_64 = (uint64_t)v34;
                v33 = a1->f0x20_16;
            }
            a1->f0x20_16 = v33 + 1;
            *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v33 << 3)) = v6;
        } else {
            if ((uint8_t)sub_142255930(v25, ((void *)(v6->f0x8_64)), a2) == 0) {
                return;
            }
            v36 = v6->f0x4_32;
            v37 = (void *)v6->f0x8_64;
            v38 = (uint64_t)v37 + ((int64_t)v36 << 4) - 16;
            if ((uint32_t)v36 != v6->f0x0_32) {
                v39 = v36;
                v40 = v37;
            } else {
                v41 = v36 / 2;
                v42 = ((uint32_t)(v36 + 1) > 2 ? v41 : 1) + v36;
                v40 = (void *)sub_144d9c140(8, (int64_t)v42 << 4);
                v43 = v6->f0x4_32;
                if (v43 != 0) {
                    memcpy(v40, ((void *)(v6->f0x8_64)), (int64_t)v43 << 4);
                }
                v44 = v6->f0x8_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v6->f0x8_64 = (uint64_t)v40;
                v6->f0x0_32 = v42;
                v39 = (int32_t)v6->f0x4_32;
            }
            v45 = ((char *)(v40)) + (v39 << 4);
            v46 = ((char *)(v45)) - 16;
            v47 = ((char *)(v40)) + ((int64_t)(int32_t)(uint32_t)((v38 - (uint64_t)v37) >> 4) << 4);
            *(uint128_u *)v45 = *(uint128_u *)v46;
            v48 = (uint64_t)v46 - (uint64_t)v47;
            memmove(((char *)(v45)) - v48, v47, v48);
            v6->f0x4_32 = v6->f0x4_32 + 1;
            *(ptr_u *)v47 = a2;
            *(uint32_u *)(((char *)(v47)) + 8) = 1;
            v6->f0x10_8 = 1;
        }
    } else {
        v49 = v6->f0x8_64 + ((int64_t)v24 << 4) + 8;
        *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
    }
    return;
}

void sub_1422558c0(void *a1, uint16_t a2, void *a3)
{
    void *v1, *v4, *v7;
    struct s_1422558c0_32 *v2;
    int32_t v3;
    uint64_t v5, v6;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    do {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
        if (v2 == NULL) goto continue_b8;
        v3 = v2->f0x4_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x8_64;
        v5 = (int64_t)v3 << 4;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 != NULL) {
                VCALL(v7, 9)(v7, a3);
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    continue_b8:
        a1 = ((char *)(a1)) + 8;
    } while (a1 != v1);
    return;
}

int32_t sub_142255930(int32_t a1, void *a2, void *a3)
{
    return sub_142255940((uint32_t)a1, a2, a3);
}

int32_t sub_142255940(int32_t a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    struct s_142255940_32 *v4;
    struct s_142255940_33 *v5;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return v1;
    }
    v2 = (int64_t)a1 << 4;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14087fda0_41 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        if (v4->f0x11_8 == 0) break;
        v3 = v3 + 16;
        if (__builtin_expect(!!(v2 == v3), 0)) {
            return v1;
        }
    }
    VCALL(a3, 1)(a3, &local_44);
    sub_142253730(&local_2c);
    if (__builtin_expect(!!(local_44 != local_2c), 0)) {
        VCALL(a3, 1)(a3, &local_44);
        sub_1422521d0(&local_34);
        if (local_44 == local_34) {
            return 0;
        }
        VCALL(a3, 1)(a3, &local_38);
        sub_142251d10(&local_3c);
        if (local_38 != local_3c) {
            VCALL(v4, 1)(v4, &local_44);
            sub_1422528e0(&local_40);
            if (local_44 != local_40) {
                return v1;
            }
            v5 = (struct s_142255940_33 *)sub_142255a80(v4);
            if (v5 == NULL) {
                return v1;
            }
            v6 = VCALL(a3, 6)(a3);
            v7 = sub_142255ac0(((void *)(v5->f0x28_64)), v5->f0x30_16, (uint32_t)v6);
            return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
        v1 = 0;
    } else {
        VCALL(v4, 1)(v4, &local_44);
        sub_142253730(&local_30);
        v1 = ((uint64_t)&local_44 & 0xffffffffffffff00) | (uint8_t)(local_44 != local_30);
    }
    return v1;
}

void *sub_142255a80(void *a1)
{
    uint8_t local_14[4];

    sub_1422528e0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}

uint64_t sub_142255ac0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_142255ac0_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a1)) + v3)));
            if (v4 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (v4->f0x8_32 == a3));
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142255b00(struct s_142255510_0 *a1, struct s_142255b00_1 *a2)
{
    struct s_14159b6c0_0 *v1;
    uint64_t v2, v5, v6;
    uint16_t v3;
    void *v4;
    struct s_142255510_1 *v7;

    if (a2->f0x8_32 != 0) {
        v1 = (struct s_14159b6c0_0 *)sub_142255380();
        v2 = ((uint64_t)(sub_14159b6c0(v1, a2->f0x8_32)));
        if (v2 != 0) {
            sub_142255b00(a1, ((struct s_140358480_38 *)(v2)));
        }
    }
    v3 = a2->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1422550f0_1 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 != NULL) {
            sub_142255510(a1, v7);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

void class_146195f80::dtor()
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v11, v12, v13;

    this->vt = ((struct class_146195f80_vtbl *)((void *)&g_146195f80));
    v1 = this->f0xd0_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xc8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0xc0_16;
    if (v6 != 0) {
        v7 = (void *)this->f0xb8_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 4)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (this->f0xd2_16 != 0) {
        v11 = this->f0xc8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0xc2_16 != 0) {
        v12 = this->f0xb8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_142255c60(((struct s_1418ba660_0 *)(((char *)((void *)this)) + 112)));
    if (this->f0x6a_16 != 0) {
        v13 = this->f0x60_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_146195e20 *)((struct class_146195e20 *)this))->dtor(); return;
}

void sub_142255c60(struct s_142255c60_0 *a1)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v5;
    struct s_142255c60_32 *v6, *v7;

    sub_1418ba660(a1);
    if (a1->f0x32_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_142255c60_32 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b11;
            do {
                v7 = (struct s_142255c60_32 *)v6->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x8_32;
        continue_b11:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_146198058 *class_146198058::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142255d00_32 *v4, *v5;

    this->vt = ((struct class_146198058_vtbl *)((void *)&g_146198058));
    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142255d00_32 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142255d00_32 *)v4->f0x28_64;
                sub_1422533f0(((struct s_1422533f0_0 *)(v4->f0x18_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x10_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct s_142255da0_1 *class_146195e20__vf14(uint64_t a1, struct s_142255da0_1 *a2, void *a3)
{
    bool v1;
    uint8_t v2;
    uint32_t local_1c;

    sub_1422514f0(&local_1c);
    v1 = *(uint32_u *)a3 != local_1c;
    v2 = v1 ? 0 : (uint32_t)*(uint8_t *)&g_14ab7ac92;
    a2->f0x2_8 = v2;
    a2->f0x0_16 = v1 ? 0 : *(uint16_u *)&g_14ab7ac90;
    a2->f0x3_8 = 0;
    return a2;
}

uint64_t class_146195e20::vf15(uint64_t a2, void *a3)
{
    uint8_t local_1c[4];

    VCALL(a3, 1)(a3, local_1c);
    this->vt->vf14(this, a2, local_1c);
    return a2;
}

struct class_14659e650 *class_146195f80__vf13(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684a218));
}

struct class_146195f80 *sub_142255e40(void)
{
    struct class_146195f80 *v1;

    v1 = (struct class_146195f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        ((struct class_146195f80 *)(v1))->ctor();
    }
    return v1;
}

void sub_142255e70(uint64_t a1, struct class_146195f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146195f80 *)(a2))->ctor(); return;
}

void sub_142255e80(uint64_t a1, struct s_142255e80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

void sub_142255ea0(uint64_t a1, struct s_142255eb0_0 *a2)
{
    sub_142255eb0(a2); return;
}

void sub_142255eb0(struct s_142255eb0_0 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_142255f20(uint64_t a1, struct class_146195ed0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146195ed0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146195ed0 *class_146195ed0::deleting_dtor(uint32_t a2)
{
    ((struct class_146195f80 *)((struct class_146195f80 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void class_146195ed0::vf2()
{
    if (this->f0xf1_8 == 0) {
        this->vt->vf21(this);
        this->f0xf1_8 = 1;
    }
    ((struct class_146195f80 *)((struct class_146195f80 *)this))->vf2(); return;
}

int32_t class_146195ed0::vf20(void *a2, void *a3)
{
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a3;
    *(v256_u *)local_58 = *(v256_u *)a2;
    this->f0x4c_32 = (uint32_t)this->sub_142256650(((struct s_140007b80_0 *)(local_58)), ((struct s_140007b80_0 *)(local_38)));
    *(v256_u *)local_78 = *(v256_u *)a3;
    *(v256_u *)local_98 = *(v256_u *)a2;
    return ((struct class_146195f80 *)((struct class_146195f80 *)this))->vf20(local_98, local_78);
}

void class_146195ed0::vf21()
{
    struct class_146318780 *v1;
    struct class_146317f80 *v2;
    struct class_146317e90 *v3;
    struct class_146317f30 *v4;
    struct class_146318020 *v5;
    struct class_1463180c0 *v6;
    struct class_146318480 *v7;
    struct class_1463182a0 *v8;
    struct class_146318200 *v9;

    v1 = (struct class_146318780 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = ((struct class_146318780_vtbl *)((void *)&g_146318780));
    }
    sub_142256260(this, ((struct class_146318780 *)(v1))->sub_142256200());
    v2 = (struct class_146317f80 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->vt = ((struct class_146317f80_vtbl *)((void *)&g_146317f80));
    }
    sub_142256360(this, sub_142256320(v2, 519));
    v3 = (struct class_146317e90 *)sub_144f97130(16);
    if (v3 != NULL) {
        *(uint128_t *)v3 = 0;
        v3->vt = ((struct class_146317e90_vtbl *)((void *)&g_146317e90));
    }
    sub_142256360(this, sub_142256320(v3, 517));
    v4 = (struct class_146317f30 *)sub_144f97130(16);
    if (v4 != NULL) {
        *(uint128_t *)v4 = 0;
        v4->vt = ((struct class_146317f30_vtbl *)((void *)&g_146317f30));
    }
    sub_142256360(this, sub_142256320(v4, 519));
    v5 = (struct class_146318020 *)sub_144f97130(8);
    if (v5 != NULL) {
        v5->vt = ((struct class_146318020_vtbl *)((void *)&g_146318020));
    }
    sub_142256360(this, sub_142256320(v5, 523));
    v6 = (struct class_1463180c0 *)sub_144f97130(8);
    if (v6 != NULL) {
        v6->vt = ((struct class_1463180c0_vtbl *)((void *)&g_1463180c0));
    }
    sub_142256360(this, sub_142256320(v6, 524));
    v7 = (struct class_146318480 *)sub_144f97130(8);
    if (v7 != NULL) {
        v7->vt = ((struct class_146318480_vtbl *)((void *)&g_146318480));
    }
    sub_142256360(this, sub_142256320(v7, 525));
    v8 = (struct class_1463182a0 *)sub_144f97130(8);
    if (v8 != NULL) {
        v8->vt = ((struct class_1463182a0_vtbl *)((void *)&g_1463182a0));
    }
    sub_142256360(this, sub_142256320(v8, 394));
    v9 = (struct class_146318200 *)sub_144f97130(8);
    if (v9 != NULL) {
        v9->vt = ((struct class_146318200_vtbl *)((void *)&g_146318200));
    }
    sub_142256360(this, ((struct class_146318200 *)(v9))->sub_142256420()); return;
}

uint64_t class_146318780::sub_142256200()
{
    struct class_146196320 *v1;

    if (this == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct class_146196320 *)sub_144f97130(56);
        if (v1 != NULL) {
            ((struct class_146196320 *)(v1))->ctor_2(this);
        }
        sub_142256560(v1, 521, 255);
        sub_142256560(v1, 522, 1);
    }
    return (uint64_t)v1;
}

void sub_142256260(struct class_146195ed0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xd0_16;
    v2 = (void *)a1->f0xc8_64;
    if (v1 != a1->f0xd2_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xd2_16 = v1 + 16;
        a1->f0xc8_64 = (uint64_t)v4;
        v3 = a1->f0xd0_16;
    }
    a1->f0xd0_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

uint64_t sub_142256320(void *a1, uint32_t a2)
{
    struct class_146196500 *v1;

    if (a1 != NULL) {
        v1 = (struct class_146196500 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146196500 *)(v1))->ctor_2(((uint64_t)(a1)), a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_142256360(struct class_146195ed0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xc0_16;
    v2 = (void *)a1->f0xb8_64;
    if (v1 != a1->f0xc2_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xc2_16 = v1 + 16;
        a1->f0xb8_64 = (uint64_t)v4;
        v3 = a1->f0xc0_16;
    }
    a1->f0xc0_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

uint64_t class_146318200::sub_142256420()
{
    struct class_1461965c0 *v1;

    if (this != NULL) {
        v1 = (struct class_1461965c0 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_1461965c0 *)(v1))->ctor_2(this);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1461965c0 *class_1461965c0::ctor_2(struct class_146318200 *a2)
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_1461965c0_vtbl *)((void *)&g_1461965c0));
    this->f0x20_32 = 518;
    return this;
}

struct class_146196140 *class_146196140::ctor_2(uint64_t a2)
{
    this->vt = ((struct class_146196140_vtbl *)((void *)&g_146196140));
    this->f0x8_64 = a2;
    this->f0x10_16 = 257;
    this->f0x14_64 = 0x100000000;
    return this;
}

struct class_14659e650 *class_1463180c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469696f0));
}

struct class_14659e650 *class_146318020__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469696b0));
}

struct class_14659e650 *class_146317f30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969650));
}

struct class_146196500 *class_146196500::ctor_2(uint64_t a2, uint32_t a3)
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor_2(a2);
    this->vt = ((struct class_146196500_vtbl *)((void *)&g_146196500));
    this->f0x20_32 = a3;
    this->f0x24_16 = 0;
    this->f0x18_32 = 1;
    return this;
}

struct class_14659e650 *class_146317f80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969670));
}

struct class_146196320 *class_146196320::ctor_2(struct class_146318780 *a2)
{
    ((struct class_1461963e0 *)((struct class_1461963e0 *)this))->ctor_2(a2);
    this->vt = ((struct class_146196320_vtbl *)((void *)&g_146196320));
    return this;
}

void sub_142256560(struct class_146196320 *a1, uint32_t a2, uint8_t a3)
{
    struct class_146196680 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct class_146196680 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_146196680_vtbl *)((void *)&g_146196680));
        v1->f0x8_32 = a2;
        v1->f0xc_8 = a3;
    }
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (v2 != a1->f0x32_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x32_16 = v2 + 16;
        a1->f0x28_64 = (uint64_t)v5;
        v4 = a1->f0x30_16;
    }
    a1->f0x30_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    return;
}

struct class_1461963e0 *class_1461963e0::ctor_2(struct class_146318780 *a2)
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_1461963e0_vtbl *)((void *)&g_1461963e0));
    this->f0x20_32 = 0x7f725989;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}

int8_t class_146195ed0::sub_142256650(struct s_140007b80_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_142256650_32 *v1;
    uint64_t v2, v3, v5, v11, v12, v13, v14, v16, v24, v25, v26, v27, v29, v39, v40;
    uint32_t v4, v7, v15, v17, v28, v30;
    uint8_t v6, v21, v23;
    uint128_t v8, v9, v18, v19, v20, v31, v32;
    float v10, v22, v35, v36, v37, v38;
    bool v33, v34;
    uint8_t local_88[36];
    uint8_t local_60[8];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_142256650_32 *)sub_144fbd310(1);
    sub_142a53db0(&local_4c);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    v4 = local_4c;
    if (v2 == 0) {
        *(uint32_u *)local_60 = v4;
        v5 = ((fn_t)v3)(local_60, 0, v4);
    } else {
        *(uint32_u *)local_88 = v4;
        v5 = ((fn_t)v3)(v2, local_88, 0);
    }
    if ((uint8_t)v5 == 0) {
        v6 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x3120_16, v1->f0x3122_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v7);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x311c_16, v1->f0x311e_8);
        v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v7);
        if (as_f32((uint32_t)v8) > 0.0f || as_f32((uint32_t)v9) > 0.0f) {
            v10 = as_f32((uint32_t)v8) - as_f32((uint32_t)v9);
            *(ptr_u *)local_88 = (void *)&g_1461980d0;
            *(uint32_u *)&local_88[8] = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
            *(uint64_u *)&local_88[12] = 0x3f0000003f000000;
            *(uint16_u *)&local_88[20] = 1;
            v11 = a2->f0x0_64;
            v12 = a2->f0x8_64;
            if (v11 == 0) {
                ((fn_t)v12)(local_88, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            } else {
                ((fn_t)v12)(v11, local_88, u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
    sub_142a53e10(&local_50);
    v13 = a3->f0x0_64;
    v14 = a3->f0x8_64;
    v15 = local_50;
    if (v13 == 0) {
        *(uint32_u *)local_60 = v15;
        v16 = ((fn_t)v14)(local_60, 0, v15);
    } else {
        *(uint32_u *)local_88 = v15;
        v16 = ((fn_t)v14)(v13, local_88, 0);
    }
    if ((uint8_t)v16 != 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x3160_16, v1->f0x3162_8);
        v17 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))), 0, v17,   &v18);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_60, v1->f0x315c_16, v1->f0x315e_8);
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_60))), 0, v17,   &v19);
        v20 = v_fcmp_une32x4(v18, 0);
        v21 = (uint8_t)(v20 | v_fcmp_une32x4(v19, 0)) & 1;
        if (v21 == 0) {
            this->f0xe8_32 = 0;
        } else {
            v22 = this->f0xe8_f32 + *(float_u *)&g_14ab73144;
            this->f0xe8_f32 = v22;
            v23 = this->f0xf0_8;
            *(ptr_u *)local_88 = (void *)&g_146198120;
            *(uint32_u *)&local_88[8] = v19;
            *(uint32_u *)&local_88[12] = v18;
            *(uint64_u *)&local_88[16] = 0;
            *(float_u *)&local_88[24] = v22;
            *(uint8_t *)&local_88[28] = v23 ^ 1;
            v24 = a2->f0x0_64;
            v25 = a2->f0x8_64;
            if (v24 == 0) {
                ((fn_t)v25)(local_88, v22, v20);
            } else {
                ((fn_t)v25)(v24, local_88, v20);
            }
            v6 = 1;
        }
        this->f0xf0_8 = v21;
    }
    sub_142a54000(&local_54);
    v26 = a3->f0x0_64;
    v27 = a3->f0x8_64;
    v28 = local_54;
    if (v26 == 0) {
        *(uint32_u *)local_60 = v28;
        v29 = ((fn_t)v27)(local_60, 0, v28);
    } else {
        *(uint32_u *)local_88 = v28;
        v29 = ((fn_t)v27)(v26, local_88, 0);
    }
    if ((uint8_t)v29 == 0) {
        return v6;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x30ec_16, v1->f0x30ee_8);
    v30 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))), 0, v30,   &v31);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_60, v1->f0x30f0_16, v1->f0x30f2_8);
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_60))), 0, v30,   &v32);
    v33 = f32_unordered(as_f32((uint32_t)v31), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v31), 0.0f) && !v33) {
        v34 = f32_unordered(as_f32((uint32_t)v32), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v32), 0.0f) && !v34) {
            this->f0xec_32 = 0;
            return v6;
        }
    }
    v35 = *(float_u *)&g_14ab73144;
    v36 = v35 + this->f0xec_f32;
    v37 = v35 * as_f32((uint32_t)v32);
    v38 = v35 * as_f32((uint32_t)v31);
    this->f0xec_f32 = v36;
    *(ptr_u *)local_88 = (void *)&g_146198170;
    *(float_u *)&local_88[8] = v37;
    *(float_u *)&local_88[12] = v38;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = v32;
    *(uint32_u *)&local_88[28] = v31;
    *(float_u *)&local_88[32] = v36;
    v39 = a2->f0x0_64;
    v40 = a2->f0x8_64;
    if (v39 == 0) {
        ((fn_t)v40)(local_88, v38, v36, v37);
    } else {
        ((fn_t)v40)(v39, local_88, v36, v37);
    }
    return 1;
}
