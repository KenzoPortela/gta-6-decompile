#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/peds/peds_140433710.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/game/network/network_140d64420.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_1413363b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6c00.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/network/network_144039cb0.h"
#include "americas/src/sub_story/game/network/network_144039d80.h"
#include "americas/src/sub_story/game/network/network_144039fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445830d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583150.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/peds/peds_1451a2fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ae0.h"
#include "americas/src/sub_story/game/audio/audio_145590ed0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb91b0.h"
#include "americas/src/sub_story/game/network/network_145f00dd0.h"
#include "americas/src/sub_story/game/network/network_145f00fe0.h"
#include "americas/src/sub_story/game/network/network_145f01240.h"
#include "americas/src/sub_story/game/network/network_145f01630.h"

struct class_14658da40 *class_14658da40::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_14403a350(this);
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int8_t class_14658da10::vf4()
{
    uint8_t v1;

    v1 = (uint8_t)this->vf3() ^ 1;
    return v1;
}

void sub_14403a350(struct s_14403a350_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_28;

    sub_144586e50(((struct class_1466323c0 *)(a1)));
    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_140183930(((struct s_140004ce0_1 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    a1->f0x98_64 = 0;
    ((struct class_1466323c0 *)((struct class_1466323c0 *)a1))->ctor();
    return;
}

struct class_146187b70 *class_146187b70::deleting_dtor_4(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_1445d5750(((struct s_140706c40_0 *)(((char *)((void *)this)) + 32)));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x8_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_146597df0 *sub_14403a460(struct class_146597df0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;
    void *v2, *v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;

    a1->vt = ((struct class_146597df0_vtbl *)((void *)&g_146597df0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1->f0x68_64);
    v2 = (void *)a1->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    a1->vt = ((struct class_146597df0_vtbl *)((void *)&g_146597e18));
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, a1->f0x30_64);
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, a1);
    }
    return a1;
}

void sub_14403a4f0(struct s_14403a4f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (a1->f0x10_64 >= a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a3 + 7) & 0xfffffffffffffff8;
    v3 = (v2 << 3) + (v2 << 4);
    if (v1 == 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 68;
        v5 = v4->vt->vf14__purecall(v4, a2, v3, &local_14);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v6->vt->vf11__purecall(v6, v1, v3);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}

struct class_146597e18 *class_146597e18::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146597e18_vtbl *)((void *)&g_146597e18));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x30_64);
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

uint64_t sub_14403a5b0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    return ((uint64_t)(sub_145bb91b0(a2, a3, a4, ((void *)(a5)), a1, a6)));
}

uint64_t sub_14403a5e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14656a460 *)((struct class_14656a460 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t sub_14403a5f0(struct s_14403a5f0_0 *a1)
{
    void *v1;

    sub_14403a630(((struct s_14403a630_0 *)(((char *)((void *)a1)) - 8)), 2);
    v1 = ((char *)((void *)a1)) + 96;
    sub_144585320(((struct s_144585320_0 *)(v1)));
    return sub_145b12cd0(((struct s_144585320_0 *)(v1)), ((void *)(a1->f0x8_64)), a1->f0x38_64);
}

void sub_14403a630(struct s_14403a630_0 *a1, uint32_t a2)
{
    void *v1;

    sub_144585210(((struct s_144585210_0 *)(((char *)((void *)a1)) + 192)));
    sub_14403a680(((struct s_14403a680_0 *)(((char *)((void *)a1)) + 344)), a2);
    sub_14403a680(((struct s_14403a680_0 *)(((char *)((void *)a1)) + 416)), a2);
    v1 = ((char *)((void *)a1)) + 504;
    a1->f0x200_64 = (uint64_t)v1;
    a1->f0x208_64 = (uint64_t)v1;
    return;
}

void sub_14403a680(struct s_14403a680_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_14403a680_33 *v4;
    struct s_14403a680_32 *v6;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 32;
    if (a2 == 0) {
        v3 = 0;
        for (;;) {
            v4 = ((struct s_141d4b1b0_32 *)(*(ptr_u *)(a1->f0x8_64 + (v3 << 3))));
            if (v4 != NULL) {
                sub_1445d5830(((struct s_140706c40_0 *)(v2)), v4->f0x50_64 << 24, (v4->f0x20_64 + 15) >> 4);
                a1->f0x40_64 = a1->f0x40_64 - v4->f0x20_64;
                *(uint64_u *)(a1->f0x8_64 + (v4->f0x50_64 << 3)) = 0;
                VCALL(v4, 0)(v4, 1);
                v1 = a1->f0x10_64;
            }
            v3 = v3 + 1;
            if (v3 >= v1) {
                return;
            }
        }
    }
    v5 = 0;
    do {
        v6 = ((struct s_14403a680_32 *)(*(ptr_u *)(a1->f0x8_64 + (v5 << 3))));
        if (v6 != NULL && v6->f0x1c_32 == a2) {
            sub_1445d5830(((struct s_140706c40_0 *)(v2)), v6->f0x50_64 << 24, (v6->f0x20_64 + 15) >> 4);
            a1->f0x40_64 = a1->f0x40_64 - v6->f0x20_64;
            *(uint64_u *)(a1->f0x8_64 + (v6->f0x50_64 << 3)) = 0;
            VCALL(v6, 0)(v6, 1);
            v1 = a1->f0x10_64;
        }
        v5 = v5 + 1;
    } while (v5 < v1);
    return;
}

struct class_14656a460 *class_14656a460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14656a460::dtor()
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14656a460_vtbl *)((void *)&g_14656a460));
    this->f0x8_64 = (uint64_t)&g_14656a500;
    sub_14403a840(this);
    this->f0x1a0_64 = (uint64_t)&g_146187b70;
    sub_1445d5750(((struct s_140706c40_0 *)(((char *)((void *)this)) + 448)));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x1a8_64);
    this->f0x158_64 = (uint64_t)&g_146187b70;
    sub_1445d5750(((struct s_140706c40_0 *)(((char *)((void *)this)) + 376)));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0x160_64);
    ((struct class_146631e10 *)((struct class_146631e10 *)this))->ctor(); return;
}

void sub_14403a840(struct s_14403a840_0 *a1)
{
    void *v1;

    sub_14403a630(((struct s_14403a630_0 *)(a1)), 0);
    sub_140745cf0(a1);
    v1 = (void *)a1->f0x220_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x220_64 = 0;
    }
    sub_144585320(((struct s_144585320_0 *)(((char *)((void *)a1)) + 104))); return;
}

uint64_t class_14656a460::vf15(struct s_14403a890_1 *a2)
{
    uint64_t v1, v2, v3;

    *(v256_u *)&a2->f0x40_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x0_64 = this->f0xd8_64;
    a2->f0x8_64 = this->f0xf0_64;
    a2->f0x10_64 = this->f0x108_64;
    a2->f0x18_64 = this->f0x120_64;
    a2->f0x20_64 = this->f0x138_64;
    a2->f0x28_64 = this->f0x150_64;
    v1 = this->f0x198_64;
    v2 = this->f0x1e0_64;
    a2->f0x40_64 = v1 - (sub_1445d5890(((struct s_1445d58c0_0 *)(this->f0x188_64))) << 4);
    v3 = sub_1445d5890(((struct s_1445d58c0_0 *)(this->f0x1d0_64))) << 4;
    a2->f0x48_64 = v2 - v3;
    a2->f0x50_64 = v1;
    a2->f0x58_64 = v2;
    return v3;
}

int32_t sub_14403a950(struct s_14403a950_0 *a1)
{
    return a1->f0xa0_32;
}

int32_t sub_14403a960(struct class_14656a460 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint64_t v3, v4;
    struct s_14403a960_32 *v8;
    struct s_14403a960_33 *v9;
    struct s_14403a960_34 *v10;

    v1 = ((char *)((void *)a1)) + 376;
    v2 = ((char *)((void *)a1)) + 448;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((char *)(a2)) + v3 * 24;
        v6 = ((char *)(v5)) - 8;
        v7 = ((char *)(v5)) + 8;
        v8 = ((struct s_14403a960_32 *)(*(ptr_u *)v7));
        if (v6 == v8) goto continue_b14;
        do {
            if (__builtin_expect(!!(v8->f0x60_64 == (uint64_t)a3 || v8->f0x68_64 == (uint64_t)a3), 0)) {
                if (a1->vt->vf8__purecall(a1, v8, 0, 0)   == 0) {
                    v9 = (struct s_14403a960_33 *)v8->f0x60_64;
                    if (v9 == a3) {
                        sub_1453b2ae0(((struct s_140706c40_0 *)(v1)), (v8->f0x70_64 >> 4) | (v9->f0x50_64 << 24), (v8->f0x78_64 + 15) >> 4);
                        v8->f0x60_64 = 0;
                    }
                    v10 = (struct s_14403a960_34 *)v8->f0x68_64;
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    if (v10 == a3) {
                        sub_1453b2ae0(((struct s_140706c40_0 *)(v2)), (v8->f0x80_64 >> 4) | (v10->f0x50_64 << 24), (v8->f0x88_64 + 15) >> 4);
                        v8->f0x68_64 = 0;
                    }
                }
                v8 = ((struct s_14403a960_32 *)(*(ptr_u *)v7));
            } else {
                v8 = (struct s_14403a960_32 *)v8->f0x10_64;
            }
        } while (v6 != v8);
    continue_b14:
        v3 = v3 + 1;
    } while (v3 != 6);
    return (v4 & 0xffffffffffffff00) | (~(uint8_t)v4 & 1);
}

uint64_t sub_14403aa90(struct s_14403aa90_0 *a1, struct s_14403aa90_1 *a2, uint8_t a3)
{
    uint64_t v1;

    sub_1445d5830(((struct s_140706c40_0 *)(((char *)((void *)a1)) + 32)), a2->f0x50_64 << 24, (a2->f0x20_64 + 15) >> 4);
    a1->f0x40_64 = a1->f0x40_64 - a2->f0x20_64;
    v1 = a2->f0x50_64;
    *(uint64_u *)(a1->f0x8_64 + (v1 << 3)) = 0;
    if (a3 == 0) {
        return v1;
    }
    return VCALL(a2, 0)(a2, 1);
}

uint64_t sub_14403ab00(void *a1, uint64_t a2)
{
    return ((uint64_t)(((struct class_146568df0 *)((struct class_146568df0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_146568df0 *class_146568df0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146568df0::dtor()
{
    struct class_146568df0 *self = this;
    struct class_14658db60 *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;

    self->vt = ((struct class_146568df0_vtbl *)((void *)&g_146568df0));
    self->f0x10_64 = (uint64_t)&g_146569170;
    self->vf8();
    ((struct class_146568d90 *)((struct class_146568d90 *)((uint64_t)self + 0xa030)))->dtor();
    ((struct class_146568d70 *)((struct class_146568d70 *)((uint64_t)self + 0xa000)))->dtor();
    ((struct class_146568d90 *)((struct class_146568d90 *)((uint64_t)self + 0x9fa0)))->dtor();
    ((struct class_146568d70 *)((struct class_146568d70 *)((uint64_t)self + 0x9f80)))->dtor();
    self->f0x9e98_64 = (uint64_t)&g_14658ff80;
    v1 = (struct class_14658db60 *)self->f0x9e90_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    sub_14403a350(((struct class_14658da40 *)(((char *)((void *)self)) + 0x9de0)));
    ((struct class_14656a460 *)((struct class_14656a460 *)((uint64_t)self + 0x9bb8)))->dtor();
    self->vt = ((struct class_146568df0_vtbl *)((void *)&g_146590010));
    self->f0x10_64 = (uint64_t)&g_146590390;
    self->f0x11d0_64 = (uint64_t)&g_14656b7d0;
    v2 = self->f0x1238_64;
    if (v2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v2);
    }
    ((struct class_1465903d0 *)((struct class_1465903d0 *)&self->f0x11d0_64))->dtor();
    ((struct class_1466315c0 *)((struct class_1466315c0 *)self))->ctor(); return;
}

int8_t class_146568df0::vf8()
{
    struct s_14403ac30_32 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14403ac30_33 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14403ac30_34 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14403ac30_35 *v7;
    struct s_14503e5c0_0 *v8;
    struct s_14403ac30_36 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14403ac30_37 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct class_14658db60 *v15, *v16;
    struct s_14403ac30_38 *v17;
    uint64_t v18, v19, v21;
    void *v20;
    struct class_14663bde0 *v22;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return 1;
    }
    v1 = (struct s_14403ac30_32 *)this->f0x9b70_64;
    if (v1 != NULL) {
        v2 = (struct s_14503e5c0_0 *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        v1->f0x10_64 = 0;
    }
    this->f0x9b70_64 = 0;
    v3 = (struct s_14403ac30_33 *)this->f0x9b88_64;
    if (v3 != NULL) {
        v4 = (struct s_14503e5c0_0 *)v3->f0x10_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        v3->f0x10_64 = 0;
    }
    this->f0x9b88_64 = 0;
    v5 = (struct s_14403ac30_34 *)this->f0x9b78_64;
    if (v5 != NULL) {
        v6 = (struct s_14503e5c0_0 *)v5->f0x10_64;
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        v5->f0x10_64 = 0;
    }
    this->f0x9b78_64 = 0;
    v7 = (struct s_14403ac30_35 *)this->f0x9b90_64;
    if (v7 != NULL) {
        v8 = (struct s_14503e5c0_0 *)v7->f0x10_64;
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        v7->f0x10_64 = 0;
    }
    this->f0x9b90_64 = 0;
    v9 = (struct s_14403ac30_36 *)this->f0x9b80_64;
    if (v9 != NULL) {
        v10 = (struct s_14503e5c0_0 *)v9->f0x10_64;
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        v9->f0x10_64 = 0;
    }
    this->f0x9b80_64 = 0;
    v11 = (struct s_14403ac30_37 *)this->f0x9b98_64;
    if (v11 != NULL) {
        v12 = (struct s_14503e5c0_0 *)v11->f0x10_64;
        if (v12 != NULL) {
            sub_14503e5c0(v12);
        }
        v11->f0x10_64 = 0;
    }
    this->f0x9b98_64 = 0;
    v13 = (struct s_14503e5c0_0 *)this->f0x9ba0_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    ((struct class_1466315c0 *)((struct class_1466315c0 *)this))->vf8();
    this->f0x9f08_64 = 0;
    sub_14403b090(this);
    sub_14403b0d0(this);
    sub_14403b200(this);
    v14 = (struct s_14503e5c0_0 *)this->f0x260_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    this->f0x260_64 = 0;
    ((struct class_14658da40 *)((struct class_14658da40 *)((uint64_t)this + 0x9de0)))->vf1(0);
    v15 = (struct class_14658db60 *)this->f0x9e90_64;
    if (v15 != NULL) {
        ((struct class_14658db60 *)(v15))->vf11();
        v16 = (struct class_14658db60 *)this->f0x9e90_64;
        if (v16 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v16)));
        }
    }
    this->f0x9e90_64 = 0;
    v17 = (struct s_14403ac30_38 *)this->f0x1230_64;
    if (v17 != NULL) {
        v18 = v17->f0x8_64;
        v19 = v18 + 1;
        v20 = ((char *)((void *)v17)) + 16;
        v21 = v19 + (v18 == -1);
        do {
            if (*(uint64_u *)v20 != -2) {
                *(uint64_u *)v20 = 0xfffffffffffffffe;
            }
            v20 = ((char *)(v20)) + 56;
            v21 = v21 - 1;
        } while (v21 != 0);
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22->vt->vf12__purecall(v22, v17, v19);
        this->f0x1230_64 = 0;
    }
    sub_14403a840(((struct class_14656a460 *)(((char *)((void *)this)) + 0x9bb8)));
    this->f0x9bb0_64 = 0;
    return 1;
}

void class_1465903d0::dtor()
{
    struct class_1465903d0 *self = this;
    struct s_14403ae60_32 *v1;
    uint64_t v2, v3, v5, v12;
    void *v4, *v11, *v18, *v19, *v21;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct s_14403ae60_33 *v8, *v9, *v16;
    uint32_t v10, v13;
    struct s_14503e5c0_0 *v14;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;

    self->vt = ((struct class_1465903d0_vtbl *)((void *)&g_1465903d0));
    v1 = (struct s_14403ae60_32 *)self->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 56;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        self->f0x60_64 = 0;
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, self->f0x40_64);
    v8 = (struct s_14403ae60_33 *)self->f0x28_64;
    if (v8 != NULL) {
        v9 = NULL;
        for (;;) {
            v10 = v8->f0x8_32;
            if (v10 != 0) {
                v11 = ((char *)((void *)v8)) + 48;
                v12 = 0;
                v13 = v10;
                do {
                    v14 = ((struct class_146568df0 *)(*(ptr_u *)v11));
                    if (v14 != NULL) {
                        sub_14503e5c0(v14);
                        v13 = v8->f0x8_32;
                    }
                    v12 = v12 + 1;
                    v11 = ((char *)(v11)) + 40;
                } while (v12 < v13);
            }
            if (v9 != NULL) {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v9);
            }
            v16 = (struct s_14403ae60_33 *)v8->f0x0_64;
            if (v16 != NULL) {
                v9 = v8;
                v8 = v16;
            } else {
                break;
            }
        }
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v8);
    }
    *(uint128_u *)&self->f0x28_64 = 0;
    v18 = (void *)self->f0x18_64;
    if (v18 == NULL) {
        *(uint128_u *)&self->f0x18_64 = 0;
        return;
    }
    v19 = NULL;
    for (;;) {
        if (v19 != NULL) {
            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v20->vt->vf12__purecall(v20, v19);
        }
        v21 = *(ptr_u *)v18;
        if (v21 != NULL) {
            v19 = v18;
            v18 = v21;
        } else {
            break;
        }
    }
    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v22->vt->vf12__purecall(v22, v18);
    *(uint128_u *)&self->f0x18_64 = 0;
    return;
}

struct class_1465903d0 *class_1465903d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1465903d0::vf6()
{
    struct s_14403afe0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    v1 = (struct s_14403afe0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    v4 = ((char *)((void *)v1)) + 16;
    v5 = v3 + (v2 == -1);
    do {
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v4 = ((char *)(v4)) + 56;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1, v3);
    this->f0x60_64 = 0;
    return;
}

struct class_14656b7d0 *class_14656b7d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14656b7d0_vtbl *)((void *)&g_14656b7d0));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_1465903d0 *)((struct class_1465903d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void sub_14403b090(struct class_146568df0 *a1)
{
    uint64_t v1, v2;
    uint16_t v3;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 1) + 0x9f12;
        v3 = *(uint16_u *)v2;
        if (__builtin_expect(!!(v3 != 511), 0)) {
            sub_1456ff980(v3);
            *(uint16_u *)v2 = 511;
        }
        v1 = v1 + 1;
    } while (v1 != 41);
    return;
}

void sub_14403b0d0(struct class_146568df0 *a1)
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x9f64_16;
    if (v1 != 511) {
        sub_142475780(v1);
        a1->f0x9f64_16 = 511;
    }
    v2 = a1->f0x9f66_16;
    if (v2 != 511) {
        sub_142475780(v2);
        a1->f0x9f66_16 = 511;
    }
    v3 = a1->f0x9f68_16;
    if (v3 != 511) {
        sub_142475780(v3);
        a1->f0x9f68_16 = 511;
    }
    v4 = a1->f0x9f6a_16;
    if (v4 != 511) {
        sub_142475780(v4);
        a1->f0x9f6a_16 = 511;
    }
    v5 = a1->f0x9f6c_16;
    if (v5 != 511) {
        sub_142475780(v5);
        a1->f0x9f6c_16 = 511;
    }
    v6 = a1->f0x9f6e_16;
    if (v6 != 511) {
        sub_142475780(v6);
        a1->f0x9f6e_16 = 511;
    }
    v7 = a1->f0x9f70_16;
    if (v7 != 511) {
        sub_142475780(v7);
        a1->f0x9f70_16 = 511;
    }
    v8 = a1->f0x9f72_16;
    if (v8 != 511) {
        sub_142475780(v8);
        a1->f0x9f72_16 = 511;
    }
    v9 = a1->f0x9f74_16;
    if (v9 != 511) {
        sub_142475780(v9);
        a1->f0x9f74_16 = 511;
    }
    v10 = a1->f0x9f76_16;
    if (v10 != 511) {
        sub_142475780(v10);
        a1->f0x9f76_16 = 511;
    }
    return;
}

void sub_14403b200(struct class_146568df0 *a1)
{
    if (a1->f0x9f64_16 != 511) {
        sub_142475570(a1->f0x9f78_8);
        a1->f0x9f78_8 = 255;
    }
    if (a1->f0x9f66_16 != 511) {
        sub_142475570(a1->f0x9f79_8);
        a1->f0x9f79_8 = 255;
    }
    if (a1->f0x9f68_16 != 511) {
        sub_142475570(a1->f0x9f7a_8);
        a1->f0x9f7a_8 = 255;
    }
    return;
}

void class_14658db60::vf11()
{
    struct s_14403b270_32 *v1;
    void *v2, *v3, *v4;

    v1 = (struct s_14403b270_32 *)this->f0x78_64;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    v2 = ((char *)((void *)this)) + 160;
    for (;;) {
        v3 = (void *)this->f0xb8_64;
        if (v3 == v2) break;
        VCALL(v3, 9)(v3);
    }
    v4 = ((char *)((void *)v1)) + 56;
    sub_140433710(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 464)), 1);
    sub_1404333e0(((struct class_14663bd90 *)(v4))); return;
}

int32_t class_146568df0::vf1(struct s_14403b2d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    void *v2, *v7;
    struct s_14538d840_0 *v4;
    struct s_14403b2d0_32 *v5;
    struct class_146197d60 *v6;
    struct s_14403b2d0_33 *v8;
    struct s_14403b2d0_34 *v9;
    struct class_146197d60 *v10;
    uint64_t local_30;

    v1 = sub_14538a1f0(((struct class_1466315c0 *)(this)), 1);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2->f0x45_8 != 1) {
        return 0;
    }
    v2 = (void *)this->f0x260_64;
    v3 = VCALL(a2, 4)(a2, 1);
    v4 = (struct s_14538d840_0 *)VCALL(v2, 5)(v2, &local_30, 4, (uint32_t)v3, a2, a2->f0x38_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14403b2d0_32 *)sub_1413a80b0(a2->f0x45_8, a2->f0x60_64, 0);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_146197d60 *)v5->f0x18_64;
    }
    if (a3 == 0) {
        sub_14538d840(v4, v6, 0, 0);
        return 0;
    }
    v7 = (void *)this->f0x260_64;
    local_30 = a2->f0x38_64;
    v8 = (struct s_14403b2d0_33 *)VCALL(v7, 7)(v7, &local_30, 0);
    if (v8 == NULL) {
        sub_14538d840(v4, v6, 0, 0);
        return 0;
    }
    v9 = (struct s_14403b2d0_34 *)VCALL(v8, 3)(v8);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_146197d60 *)v9->f0x48_64;
    }
    sub_14538d840(v4, v6, v8, v10);
    VCALL(v8, 2)(v8);
    return 0;
}

uint64_t class_146568df0::vf9()
{
    return this->vt->vf3(this, 0, 0);
}

int32_t class_146568df0::vf10()
{
    return sub_141d4b3c0(this);
}

uint64_t class_146590010::vf18(struct s_14007c4d0_32 *a2, void *a3, uint8_t a4)
{
    struct class_146590010 *self = this;
    void *v1, *v4, *v12, *v15;
    uint64_t v2, v3, v9, v11, v13;
    uint32_t v5, v14;
    int32_t v6, v7, v10;
    float v8;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 5, "HAL::ClearSolidRectangle");
    ((struct class_1466315c0 *)(self))->sub_14538c380(0);
    local_98 = self->f0x20c_64;
    if (a4 == 0) {
        v2 = 16;
        v3 = 0;
    } else {
        v2 = 1;
        v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    sub_1406fe770(((struct class_1466315c0 *)(self)), v2, 0, v3);
    v4 = (void *)self->vt->vf23(self);
    local_8c = *(uint32_u *)a3;
    VCALL(v4, 7)(v4, local_58, &local_8c);
    v5 = *(uint32_u *)local_58;
    *(uint32_u *)a3 = v5;
    local_88 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v5 >> 16), (uint8_t)(v5 >> 8), 8, 8), (uint8_t)v5, 16, 8), (uint8_t)(v5 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    v8 = (float)(int32_t)(a2->f0xc_32 - v6);
    *(float_u *)local_58 = (float)(int32_t)(a2->f0x8_32 - v7);
    *(uint64_u *)&local_58[4] = 0;
    *(float_u *)&local_58[12] = (float)v7;
    *(uint32_u *)&local_58[16] = 0;
    *(float_u *)&local_58[20] = v8;
    *(uint32_u *)&local_58[24] = 0;
    *(float_u *)&local_58[28] = (float)v6;
    sub_1451825c0(local_78, local_58, ((struct s_1451825c0_2 *)(self->f0x258_64 + 480)));
    v9 = self->f0x9b90_64;
    local_9c = 0x800000;
    v10 = self->f0x1228_32;
    if (v10 < 0) {
        v11 = 0x800008;
    } else {
        v12 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v10 << 3));
        if (v12 == NULL) {
            v11 = 0x800008;
        } else {
            VCALL(v12, 1)(v12, 2, 0, 1, &local_9c,   &v13);
            v14 = local_9c;
            v11 = (uint8_t)v13 != 0 ? v14 : v14 + 8;
        }
    }
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v11, v9);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = 1;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    v15 = ((char *)((void *)self)) + 9584;
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v15)), 22, local_78, 8, 0, 0);
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v15)), 8, &local_88, 4, 0, 0);
    sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    self->vt->vf97__purecall(self);
    sub_1445830d0(self, ((struct s_140063cc0_0 *)(&local_98)));
    ((struct class_1466315c0 *)(self))->sub_14538c380(self->f0x204_32);
    return VCALL(v1, 2)(v1, 5);
}

void *class_1466315c0::vf31()
{
    return ((char *)((void *)this)) + 3408;
}

void *class_1466315c0::vf41()
{
    return ((char *)((void *)this)) + 4452;
}

int8_t class_146568df0__vf42(uint64_t a1, uint32_t a2)
{
    return a2 != 2;
}

int32_t sub_14403b6d0(struct s_14403b6d0_0 *a1)
{
    return a1->f0x60_32;
}

void class_1466315c0::vf48(uint32_t a2)
{
    this->f0x60_32 = a2;
    return;
}

uint64_t class_146590010::vf51(struct s_14403b6f0_1 *a2, uint64_t a3)
{
    struct class_146590010 *self = this;
    void *v1, *v2, *v16, *v18, *v20, *v23, *v29, *v30, *v36, *v38, *v40, *v47, *v50, *v53, *v67, *v70,
        *v88, *v89, *v92, *v103, *v105, *v108, *v111, *v125;
    struct s_14403b6f0_32 *v3;
    uint32_t v4, v9, v12, v14, v21, v22, v26, v31, v32, v34, v35, v37, v39, v86, v99;
    struct s_14403b6f0_33 *v5;
    uint64_t v6, v7, v10, v11, v13, v17, v25, v27, v41, v42, v44, v46, v55, v56, v57, v60, v61, v62, v63,
        v64, v65, v72, v73, v74, v77, v78, v79, v80, v81, v82, v84, v85, v94, v97, v98, v100, v101, v102,
        v113, v114, v115, v118, v119, v120, v121, v122, v123, v126, v127, v131;
    struct s_14403b6f0_34 *v8;
    struct s_14403b6f0_36 *v15;
    struct s_14403b6f0_37 *v19;
    struct s_14403b6f0_38 *v24;
    struct s_14403b6f0_39 *v28;
    struct s_14403b6f0_40 *v33;
    int32_t v43;
    struct s_14403b6f0_42 *v45;
    struct s_14403b6f0_48 *v48;
    struct s_14403b6f0_44 *v49, *v107;
    int8_t v51, v54, v68, v71, v90, v93, v109, v112;
    struct s_14403b6f0_46 *v52, *v69, *v91, *v110;
    struct s_14403b6f0_45 *v58, *v116;
    struct s_14403b6f0_47 *v59, *v76, *v96, *v117;
    struct s_14403b6f0_49 *v66;
    struct s_14403b6f0_50 *v75;
    uint8_t v83;
    struct s_14403b6f0_51 *v87;
    struct s_14403b6f0_52 *v95;
    struct s_14403b6f0_53 *v104;
    uint128_t v106, v128;
    struct s_14403b6f0_54 *v124;
    struct s_14403b6f0_55 *v129;
    struct s_14403b6f0_56 *v130, *v132;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_129;
    uint32_t local_128;
    uint8_t local_124[12];
    uint8_t local_118[16];
    uint8_t local_108[56];
    uint32_t local_d0;
    uint8_t local_cc[100];

    v1 = (void *)(uint64_t)self->vt;
    *(uint64_u *)&local_108[40] = a3;
    v2 = (void *)((struct class_146590010_vtbl *)v1)->vf35(self);
    VCALL(v2, 1)(v2, 10, "HAL::DrawProcessedComplexMeshes");
    v3 = (struct s_14403b6f0_32 *)a2->f0xa8_64;
    if (((v3 == NULL) | ((uint8_t)sub_14538a1f0(((struct class_1466315c0 *)(self)), 8) ^ 1)) != 0) {
        return VCALL(v2, 2)(v2, 10);
    }
    v4 = a2->f0xe8_32;
    *(ptr_u *)&local_cc[28] = v2;
    *(ptr_u *)&local_cc[4] = a2;
    *(uint64_u *)&local_cc[52] = v4;
    if (v4 != 0) {
        v5 = ((struct s_14403b6f0_33 *)(*(ptr_u *)&local_cc[4]));
        *(ptr_u *)&local_108[32] = v3;
        *(ptr_u *)&local_cc[36] = ((char *)((void *)self)) + 4560;
        *(ptr_u *)&local_124[4] = ((char *)((void *)self)) + 4712;
        *(ptr_u *)&local_cc[12] = ((char *)((void *)self)) + 4752;
        local_138 = (uint64_t)&self->f0x2570_64;
        v6 = v5->f0xf8_64;
        v7 = v5->f0xe0_64;
        *(ptr_u *)&local_cc[68] = ((char *)((void *)v5)) + 192;
        local_140 = (uint64_t)self + 4792;
        *(uint64_u *)&local_cc[92] = v6;
        v8 = ((struct s_140007210_32 *)(*(ptr_u *)&local_108[40]));
        *(uint64_u *)&local_cc[44] = v7;
        v9 = v8->f0x8_64;
        *(uint64_u *)&local_cc[76] = v9 - 1;
        *(uint64_u *)&local_108[48] = v9;
        *(uint64_u *)&local_cc[20] = v7 + 44;
        v10 = 0;
        do {
            self->vt->vf105(self, 0);
            v11 = *(uint64_u *)&local_108[48];
            v12 = self->f0x214_32;
            *(uint32_u *)local_124 = v12;
            if (v11 != 0) {
                v13 = 0;
                v14 = v12 | ((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)&local_108[40] + 15) & 0x10);
                do {
                    v15 = ((struct s_140481920_32 *)(*(ptr_u *)&local_108[40]));
                    v16 = (void *)v15->f0x0_64;
                    v17 = v15->f0x10_64 * v13;
                    v18 = (void *)self->vt->vf23(self);
                    v19 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)(((char *)(v16)) + v17)));
                    if ((v19->f0xf_8 & 1) == 0) {
                        v20 = (void *)&g_149e305c0;
                    } else {
                        v20 = ((char *)((void *)v19)) + 16;
                    }
                    VCALL(v18, 12)(v18, local_118, v20);
                    v21 = (uint8_t)sub_1453920c0(((struct s_140185bc0_1 *)(local_118)), ((struct s_140185bc0_1 *)(&g_149e305c0))) != 0 ? v14 : v14 | 8;
                    v22 = !(1.0f > *(float_u *)&local_118[12]) ? v21 : v21 | 0x20;
                    v13 = v13 + 1;
                    v14 = v22;
                } while (*(uint64_u *)&local_108[48] != v13);
                *(uint32_u *)local_124 = v22;
            }
            v23 = (void *)(v10 * 56 + *(uint64_u *)&local_cc[44]);
            v24 = ((struct s_14403b6f0_38 *)(*(ptr_u *)v23));
            v25 = *(uint64_u *)(((char *)(v23)) + 8);
            v26 = v24->f0x10_32;
            v27 = sub_145f01240(((struct s_145f01240_0 *)(*(uint64_u *)&local_cc[36])), v24, local_124);
            VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, (uint32_t)v27, v25);
            if (self->f0x12b0_8 == 0) {
                v28 = ((struct s_14276fe50_16 *)(*(ptr_u *)&local_124[4]));
                v29 = *(ptr_u *)&local_cc[12];
                self->f0x12b0_8 = 1;
                self->f0x12b4_32 = 1;
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x1e_64 = 0;
                *(v256_u *)v29 = v256(0, 0, 0, 0);
            }
            v30 = (void *)self->vt->vf23(self);
            VCALL(v30, 14)(v30, self, *(uint64_u *)&local_cc[4], (uint32_t)v10);
            *(uint64_u *)&local_cc[84] = self->vt->vf101__purecall(self, v23, 0, v3);
            v31 = *(uint32_u *)local_124;
            v32 = (v25 & 0xffffffffffffff00) | 1;
            *(uint64_u *)&local_cc[60] = v10;
            *(uint32_u *)&local_108[28] = v31;
            if (__builtin_expect(!!(((uint8_t)v31 & 0x20) == 0), 0)) {
                v33 = ((struct s_14403b6f0_40 *)(*(ptr_u *)v23));
                v34 = v33->f0x10_32;
                if (v34 <= 11) {
                    v35 = v34 & 0x1f;
                    if (lshr32(2592, v35) & 1) {
                        v36 = (void *)v33->f0x20_64;
                        if (v36 != NULL) {
                            v37 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 4))(v36);
                            if (v37 <= 63) {
                                if (((uint64_t)0x8140000000000018 >> ((uint64_t)v37 & 0x3f)) & 1) goto L_b109;
                            }
                            if (v37 != 200) {
                                v3 = ((struct s_14403b6f0_32 *)(*(ptr_u *)&local_108[32]));
                                goto L_b16;
                            }
                        }
                    L_b109:
                        v38 = (void *)v33->f0x28_64;
                        v3 = ((struct s_14403b6f0_32 *)(*(ptr_u *)&local_108[32]));
                        if (v38 == NULL) {
                            v32 = 0;
                        } else {
                            v39 = ((uint32_t (*)(FD_ANYARGS))VCALL(v38, 4))(v38);
                            if (v39 > 63 || !(((uint64_t)0x8140000000000018 >> ((uint64_t)v39 & 0x3f)) & 1)) {
                                if (v39 == 200) {
                                    v32 = 0;
                                }
                            } else {
                                v32 = 0;
                            }
                        }
                    } else if (lshr32(3, v35) & 1) {
                        v32 = 0;
                    } else if (v34 == 2) {
                        v32 = (v25 & 0xffffffffffffff00) | (uint8_t)(v33->f0x17_8 != 255);
                    }
                }
            }
        L_b16:
            self->vt->vf84(self, v32);
            v40 = (void *)self->vt->vf23(self);
            VCALL(v40, 13)(v40, *(uint32_u *)&local_108[28]);
            v41 = sub_145391f90(v26);
            v42 = *(uint64_u *)&local_108[48];
            local_129 = v41;
            if (v42 == 0) goto continue_b104;
            v43 = *(uint32_u *)(*(uint64_u *)v23 + 16);
            local_128 = v43 < 5 ? 0 : (uint32_t)(uint8_t)(((uint32_t)(v43 - 9) < 2) + 1);
            v44 = 0;
            do {
                v45 = ((struct s_140481920_32 *)(*(ptr_u *)&local_108[40]));
                v46 = v45->f0x0_64 + v45->f0x10_64 * v44;
                sub_145f01630(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), ((struct s_1406ff280_3 *)(local_138)), ((void *)(*(uint64_u *)&local_cc[68])), ((struct s_1402b8c50_32 *)(*(uint64_u *)*(uint64_u *)v46)), self->f0x258_64);
                if (!(!(local_129 == 0))) {
                    if ((*(uint8_t *)&local_108[28] & 8) != 0) {
                        v47 = (void *)self->vt->vf23(self);
                        v48 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)v46));
                        VCALL(v47, 12)(v47, local_118, (v48->f0xf_8 & 1) == 0 ? (uint64_t)&g_149e305c0 : (uint64_t)v48 + 16);
                        v49 = (struct s_14403b6f0_44 *)self->f0x2570_64;
                        v50 = (void *)v49->f0x18_64;
                        v51 = *(uint8_t *)(((char *)(v50)) + 25);
                        if (v51 < 0) {
                            v52 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                            v53 = (void *)v52->f0x18_64;
                            v54 = *(uint8_t *)(((char *)(v53)) + 25);
                            if (v54 > -1) {
                                VCALL(&self->f0x1250_64, 2)(((char *)((void *)self)) + 4688, local_138, (uint32_t)*(int8_t *)(((char *)(v53)) + 24), local_118, 4, (int32_t)v54, 0);
                            } else {
                                v55 = *(uint64_u *)(self->f0x1250_64 + 16);
                                if (v55 != (uint64_t)class_14656b7a0__vf2) {
                                    v56 = local_138;
                                    local_158 = 4;
                                    local_148 = 0;
                                    local_150 = 0;
                                    v57 = 8;
                                    ((fn_t)v55)(((char *)((void *)self)) + 4688, v56, v57, local_118);
                                } else {
                                    v58 = (struct s_14403b6f0_45 *)v49->f0x10_64;
                                    if (v58->f0x56_16 != 0) {
                                        *(uint128_u *)(local_140 + ((int64_t)(int16_t)v58->f0x52_16 << 2)) = *(uint128_t *)local_118;
                                        v52 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                                    }
                                    v59 = (struct s_14403b6f0_47 *)v52->f0x10_64;
                                    if (v59->f0x56_16 != 0) {
                                        *(uint128_u *)(local_140 + ((int64_t)(int16_t)v59->f0x52_16 << 2)) = *(uint128_t *)local_118;
                                    }
                                    self->f0x1270_8 = 1;
                                }
                            }
                        } else {
                            v60 = (uint32_t)*(int8_t *)(((char *)(v50)) + 24);
                            v61 = *(uint64_u *)(self->f0x1250_64 + 16);
                            if (v61 != (uint64_t)class_14656b7a0__vf2) {
                                v62 = local_138;
                                local_150 = v51;
                                local_148 = 0;
                                local_158 = 4;
                                ((fn_t)v61)(((char *)((void *)self)) + 4688, v62, v60, local_118);
                            } else {
                                v63 = v60 * 10;
                                v64 = v49->f0x10_64 + v63;
                                if (*(uint16_u *)(v64 + 6) != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v64 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v64 + 4) * (uint32_t)v51) << 2)) = *(uint128_t *)local_118;
                                }
                                v65 = *(uint64_u *)(self->f0x2578_64 + 16) + v63;
                                if (*(uint16_u *)(v65 + 6) != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v65 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v65 + 4) * (uint32_t)v51) << 2)) = *(uint128_t *)local_118;
                                }
                                *(uint8_t *)(*(uint64_u *)&local_124[4] + v60) = 1;
                            }
                        }
                        v66 = ((struct s_14403b6f0_49 *)(*(ptr_u *)local_138));
                        v67 = (void *)v66->f0x18_64;
                        v68 = *(uint8_t *)(((char *)(v67)) + 22);
                        if (v68 < 0) {
                            v69 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                            v70 = (void *)v69->f0x18_64;
                            v71 = *(uint8_t *)(((char *)(v70)) + 22);
                            if (v71 > -1) {
                                VCALL(&self->f0x1250_64, 2)(((char *)((void *)self)) + 4688, local_138, (uint32_t)*(int8_t *)(((char *)(v70)) + 21), local_108, 4, (int32_t)v71, 0);
                            } else {
                                v72 = *(uint64_u *)(self->f0x1250_64 + 16);
                                if (v72 != (uint64_t)class_14656b7a0__vf2) {
                                    v73 = local_138;
                                    local_158 = 4;
                                    local_148 = 0;
                                    local_150 = 0;
                                    v74 = 7;
                                    ((fn_t)v72)(((char *)((void *)self)) + 4688, v73, v74, local_108);
                                } else {
                                    v75 = (struct s_14403b6f0_50 *)v66->f0x10_64;
                                    if (v75->f0x4c_16 != 0) {
                                        *(uint128_u *)(local_140 + ((int64_t)(int16_t)v75->f0x48_16 << 2)) = *(uint128_u *)local_108;
                                        v69 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                                    }
                                    v76 = (struct s_14403b6f0_47 *)v69->f0x10_64;
                                    if (v76->f0x4c_16 != 0) {
                                        *(uint128_u *)(local_140 + ((int64_t)(int16_t)v76->f0x48_16 << 2)) = *(uint128_u *)local_108;
                                    }
                                    self->f0x126f_8 = 1;
                                }
                            }
                        } else {
                            v77 = (uint32_t)*(int8_t *)(((char *)(v67)) + 21);
                            v78 = *(uint64_u *)(self->f0x1250_64 + 16);
                            if (v78 != (uint64_t)class_14656b7a0__vf2) {
                                v79 = local_138;
                                local_150 = v68;
                                local_148 = 0;
                                local_158 = 4;
                                ((fn_t)v78)(((char *)((void *)self)) + 4688, v79, v77, local_108);
                            } else {
                                v80 = v77 * 10;
                                v81 = v66->f0x10_64 + v80;
                                if (*(uint16_u *)(v81 + 6) != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v81 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v81 + 4) * (uint32_t)v68) << 2)) = *(uint128_u *)local_108;
                                }
                                v82 = *(uint64_u *)(self->f0x2578_64 + 16) + v80;
                                if (*(uint16_u *)(v82 + 6) != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v82 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v82 + 4) * (uint32_t)v68) << 2)) = *(uint128_u *)local_108;
                                }
                                *(uint8_t *)(*(uint64_u *)&local_124[4] + v77) = 1;
                            }
                        }
                    }
                    v83 = local_128;
                    if (v83 == 0) {
                        local_128 = 0;
                        v3 = ((struct s_14403b6f0_32 *)(*(ptr_u *)&local_108[32]));
                    } else {
                        v84 = (uint32_t)v83 << 1;
                        v85 = 0;
                        v86 = 0;
                        do {
                            v87 = ((struct s_14403b6f0_51 *)(*(ptr_u *)local_138));
                            v88 = (void *)v87->f0x18_64;
                            v89 = (void *)(((uint64_t)*(uint32_u *)(*(uint64_u *)&local_cc[20] + (v85 << 1)) << 5) + *(uint64_u *)&local_cc[92]);
                            v90 = *(uint8_t *)(((char *)(v88)) + 103);
                            if (v90 < 0) {
                                v91 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                                v92 = (void *)v91->f0x18_64;
                                v93 = *(uint8_t *)(((char *)(v92)) + 103);
                                if (v93 > -1) {
                                    VCALL(&self->f0x1250_64, 2)(((char *)((void *)self)) + 4688, local_138, (uint32_t)*(int8_t *)(((char *)(v92)) + 102), v89, 8, (uint8_t)v93 + (uint32_t)v85, 0);
                                    goto continue_b71;
                                }
                                v94 = *(uint64_u *)(self->f0x1250_64 + 16);
                                if (v94 == (uint64_t)class_14656b7a0__vf2) {
                                    v95 = (struct s_14403b6f0_52 *)v87->f0x10_64;
                                    if (v95->f0x15a_16 != 0) {
                                        *(v256_u *)(local_140 + ((int64_t)(int16_t)v95->f0x156_16 << 2) + ((v95->f0x158_8 * v85) << 2)) = *(v256_u *)v89;
                                        v91 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                                    }
                                    v96 = (struct s_14403b6f0_47 *)v91->f0x10_64;
                                    if (v96->f0x15a_16 != 0) {
                                        *(v256_u *)(local_140 + ((int64_t)(int16_t)v96->f0x156_16 << 2) + ((v96->f0x158_8 * v85) << 2)) = *(v256_u *)v89;
                                    }
                                    self->f0x128a_8 = 1;
                                    goto continue_b71;
                                }
                                v97 = local_138;
                                local_150 = v85;
                                local_148 = 0;
                                local_158 = 8;
                                v98 = 34;
                            } else {
                                v98 = (uint32_t)*(int8_t *)(((char *)(v88)) + 102);
                                v99 = (uint8_t)v90 + v85;
                                v94 = *(uint64_u *)(self->f0x1250_64 + 16);
                                if (v94 == (uint64_t)class_14656b7a0__vf2) {
                                    v100 = v98 * 10;
                                    v101 = v87->f0x10_64 + v100;
                                    if (*(uint16_u *)(v101 + 6) != 0) {
                                        *(v256_u *)(local_140 + ((int64_t)*(int16_u *)(v101 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v101 + 4) * v99) << 2)) = *(v256_u *)v89;
                                    }
                                    v102 = *(uint64_u *)(self->f0x2578_64 + 16) + v100;
                        if (__builtin_expect(!!(v119 != (uint64_t)class_14656b7a0__vf2), 0)) {
                                        *(v256_u *)(local_140 + ((int64_t)*(int16_u *)(v102 + 2) << 2) + ((uint64_t)(v99 * *(uint8_t *)(v102 + 4)) << 2)) = *(v256_u *)v89;
                                    }
                                    *(uint8_t *)(*(uint64_u *)&local_124[4] + v98) = 1;
                                    goto continue_b71;
                                }
                                v97 = local_138;
                                local_150 = v99;
                                local_148 = 0;
                                local_158 = 8;
                            }
                            ((fn_t)v94)(((char *)((void *)self)) + 4688, v97, v98, v89);
                        continue_b71:
                            v103 = *(ptr_u *)v23;
                            v104 = ((struct s_14193d200_16 *)(*(ptr_u *)(((char *)(v103)) + (v85 << 2) + 32)));
                            sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(v104)), *(uint16_u *)(((char *)(v103)) + v85 + 24), v86);
                            v85 = v85 + 2;
                            v86 = v86 + v104->f0x45_8;
                        } while (v84 != v85);
                        v3 = ((struct s_14403b6f0_32 *)(*(ptr_u *)&local_108[32]));
                    }
                } else {
                    v105 = (void *)self->vt->vf23(self);
                    local_d0 = *(uint32_u *)(*(uint64_u *)v23 + 20);
                    VCALL(v105, 10)(v105, local_cc, &local_d0);
                    v106 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_cc));
                    *(uint128_t *)local_118 = v_fmul32x4(v_shuffle32x4(v106, v106, 2, 1, 4, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    v107 = (struct s_14403b6f0_44 *)self->f0x2570_64;
                    v108 = (void *)v107->f0x18_64;
                    v109 = *(uint8_t *)(((char *)(v108)) + 25);
                    if (v109 < 0) {
                        v110 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                        v111 = (void *)v110->f0x18_64;
                        v112 = *(uint8_t *)(((char *)(v111)) + 25);
                        if (v112 > -1) {
                            VCALL(&self->f0x1250_64, 2)(((char *)((void *)self)) + 4688, local_138, (uint32_t)*(int8_t *)(((char *)(v111)) + 24), local_118, 4, (int32_t)v112, 0);
                            local_128 = 0;
                        } else {
                            v113 = *(uint64_u *)(self->f0x1250_64 + 16);
                            if (v113 != (uint64_t)class_14656b7a0__vf2) {
                                v114 = local_138;
                                local_158 = 4;
                                local_148 = 0;
                                local_150 = 0;
                                v115 = 8;
                                ((fn_t)v113)(((char *)((void *)self)) + 4688, v114, v115, local_118);
                                local_128 = 0;
                            } else {
                                v116 = (struct s_14403b6f0_45 *)v107->f0x10_64;
                                if (v116->f0x56_16 != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)(int16_t)v116->f0x52_16 << 2)) = *(uint128_t *)local_118;
                                    v110 = (struct s_14403b6f0_46 *)self->f0x2578_64;
                                }
                                v117 = (struct s_14403b6f0_47 *)v110->f0x10_64;
                                if (v117->f0x56_16 != 0) {
                                    *(uint128_u *)(local_140 + ((int64_t)(int16_t)v117->f0x52_16 << 2)) = *(uint128_t *)local_118;
                                }
                                self->f0x1270_8 = 1;
                                local_128 = 0;
                            }
                        }
                    } else {
                        v118 = (uint32_t)*(int8_t *)(((char *)(v108)) + 24);
                        v119 = *(uint64_u *)(self->f0x1250_64 + 16);
                        if (v119 != (uint64_t)class_14656b7a0__vf2) {
                            v120 = local_138;
                            local_150 = v109;
                            local_148 = 0;
                            local_158 = 4;
                            ((fn_t)v119)(((char *)((void *)self)) + 4688, v120, v118, local_118);
                            local_128 = 0;
                        } else {
                            v121 = v118 * 10;
                            v122 = v107->f0x10_64 + v121;
                            if (*(uint16_u *)(v122 + 6) != 0) {
                                *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v122 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v122 + 4) * (uint32_t)v109) << 2)) = *(uint128_t *)local_118;
                            }
                            v123 = *(uint64_u *)(self->f0x2578_64 + 16) + v121;
                            if (*(uint16_u *)(v123 + 6) != 0) {
                                *(uint128_u *)(local_140 + ((int64_t)*(int16_u *)(v123 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v123 + 4) * (uint32_t)v109) << 2)) = *(uint128_t *)local_118;
                            }
                            *(uint8_t *)(*(uint64_u *)&local_124[4] + v118) = 1;
                            local_128 = 0;
                        }
                    }
                }
                sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
                self->vt->vf103(self);
                self->vt->vf108__purecall(self, *(uint32_u *)(((char *)(v23)) + 28), *(uint32_u *)(((char *)(v23)) + 40), 1, *(uint32_u *)(((char *)(v23)) + 24) + *(uint64_u *)&local_cc[84], 0);
                self->f0x270_32 = self->f0x270_32 + 1;
                if (v44 != *(uint64_u *)&local_cc[76] && self->f0x12b0_8 == 0) {
                    v124 = ((struct s_14276fe50_16 *)(*(ptr_u *)&local_124[4]));
                    v125 = *(ptr_u *)&local_cc[12];
                    self->f0x12b0_8 = 1;
                    self->f0x12b4_32 = 1;
                    *(v256_u *)v124 = v256(0, 0, 0, 0);
                    v124->f0x1e_64 = 0;
                    *(v256_u *)v125 = v256(0, 0, 0, 0);
                }
                v44 = v44 + 1;
            } while (v44 != *(uint64_u *)&local_108[48]);
        continue_b104:
            v126 = *(uint64_u *)&local_cc[60];
            *(uint64_u *)&local_cc[20] = *(uint64_u *)&local_cc[20] + 56;
            v10 = v126 + 1;
        } while (v10 != *(uint64_u *)&local_cc[52]);
    }
    if (self->vt->vf26(self)   != 0) {
        sub_145391fa0(((struct class_146568df0 *)(self->vt->vf26(self))), ((char *)((void *)v3)) + 24);
    }
    v127 = self->vt->vf26(self,   &v128);
    v2 = *(ptr_u *)&local_cc[28];
    if (v127 != 0) {
        ((void (*)(FD_ANYARGS))sub_14538b810)(self->vt->vf26(self), 1,   &v128);
    }
    v130 = (struct s_14403b6f0_56 *)v3->f0x38_64;
    v129 = (struct s_14403b6f0_55 *)v3->f0x10_64;
    *(ptr_u *)(v3->f0x8_64 + 16) = v129;
    v129->f0x8_64 = v3->f0x8_64;
    *(uint128_u *)&v3->f0x8_64 = v_eq32x4(v128, v128);
    v131 = (uint64_t)v130 + (int64_t)(int32_t)v3->f0x48_32 * 24 + 24;
    *(uint64_u *)v131 = *(uint64_u *)v131 - v3->f0x50_64;
    v132 = (struct s_14403b6f0_56 *)v3->f0x38_64;
    v3->f0x48_32 = 2;
    v3->f0x10_64 = v132->f0x40_64;
    v3->f0x8_64 = (uint64_t)v132 + 48;
    *(ptr_u *)(v132->f0x40_64 + 8) = v3;
    v132->f0x40_64 = (uint64_t)v3;
    v132->f0x48_64 = v132->f0x48_64 + v3->f0x50_64;
    return VCALL(v2, 2)(v2, 10);
}

void class_146590010::vf55(struct s_143427ee0_0 *a2)
{
    void *v1, *v3, *v5, *v7, *v11, *v25, *v27, *v32, *v33, *v35, *v36, *v38, *v40, *v50, *v51;
    uint32_t v2, v13, v17, v18, v37, v47;
    uint64_t v4, v6, v8, v9, v10, v12, v20, v22, v24, v39, v46, v48, v53;
    uint32_t v14;
    bool v15;
    uint8_t v16, v19, v21, v23, v45, v52;
    struct s_14403c590_35 *v26;
    float v28, v29, v30, v31, v41, v42, v43, v44;
    struct s_14403c590_37 *v34, *v49;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;

    if ((uint8_t)sub_14538a1f0(((struct class_1466315c0 *)(this)), 8) == 0) {
        return;
    }
    v1 = (void *)this->vt->vf35(this, 8);
    VCALL(v1, 1)(v1, 15, "HAL::PushBlendMode");
    v2 = a2->f0x48_32;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    sub_144041540(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 352)), ((char *)((void *)this)) + 352, this->f0x168_64 + 1);
    v3 = (void *)this->f0x160_64;
    v4 = this->f0x168_64 << 5;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v5 = ((char *)(v3)) + v4;
    *(ptr_u *)(((char *)(v5)) - 32) = a2;
    *(uint16_u *)(((char *)(v5)) - 8) = 0;
    *(uint128_u *)(((char *)(v5)) - 24) = 0;
    if (__builtin_expect(!!((this->f0x5c_32 & 0x300) != 0), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(a2)));
        return;
    }
    v6 = this->f0x168_64;
    v7 = (void *)(uint64_t)this->vt;
    local_64 = v2;
    v8 = (v6 << 5) + this->f0x160_64;
    v9 = ((struct class_146590010_vtbl *)v7)->vf73(this, a2);
    v10 = this->f0x168_64;
    local_65 = v9;
    v11 = (void *)this->f0x160_64;
    v12 = v10 - 1;
    v13 = (int32_t)v12 < -1 ? (uint32_t)v12 : 0xffffffff;
    for (;;) {
        v14 = (uint32_t)v10 - 1;
        v15 = v14 < 0;
        if (v15) break;
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)((uint32_t)v12 & 0x7fffffff) << 5)) + 72) == 2) {
            v13 = v14;
            break;
        }
        v10 = (uint32_t)v14;
        v12 = v12 - 1;
    }
    local_60 = v8;
    v16 = v13 >> 31;
    *(uint8_t *)(v8 - 7) = v16;
    v17 = this->f0x58_32;
    v18 = a2->f0x48_32;
    if (__builtin_expect(!!((uint8_t)sub_1402b8430(v18, v17) == 0), 1)) {
        if (v18 != 11) {
            if (__builtin_expect(!!((local_65 & (v18 == 12)) == 0), 0)) {
                v19 = 0;
                v20 = local_64;
                goto L_b30;
            }
        } else if (local_65 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1402b8430(11, v17) != 0), 1)) {
                sub_14455eff0(((struct s_14403ef70_1 *)(*(uint64_u *)(local_60 - 32))), 0, 0, 0);
                v19 = 0;
                v20 = local_64;
                goto L_b30;
            }
            v21 = 0;
            v22 = local_64;
            sub_1406fe770(((struct class_1466315c0 *)(this)), v22, v21, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
            sub_14503e5c0(((struct class_146568df0 *)(a2)));
            return;
        }
        if (*(uint8_t *)&g_14999ac04 == 0) {
            *(uint8_t *)&g_14999ac04 = v16;
        }
        if (v15) {
            v23 = 0;
            v24 = 19;
            sub_1406fe770(((struct class_1466315c0 *)(this)), v24, v23, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
            sub_14503e5c0(((struct class_146568df0 *)(a2)));
            return;
        }
        v25 = ((char *)(v11)) + ((uint64_t)v13 << 5);
        v26 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)v25 + 48)));
        v27 = ((char *)((void *)v26)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v26->f0xf_8 & 0xf) * 5) << 4);
        v28 = *(float_u *)(((char *)(v27)) + 28);
        v29 = *(float_u *)(((char *)(v27)) + 44);
        v30 = v29 + *(float_u *)(((char *)(v27)) + 36);
        v31 = v28 + *(float_u *)(((char *)(v27)) + 16);
        local_48 = 0xff000000;
        *(float_u *)local_58 = v28;
        *(float_u *)&local_58[4] = v29;
        *(float_u *)&local_58[8] = v31;
        *(float_u *)&local_58[12] = v30;
        v32 = ((char *)(v25)) + 24;
        this->vt->vf4(this, *(uint64_u *)(((char *)(v25)) + 16), (uint32_t)*(uint8_t *)v32 | 8, local_58, &local_48);
        *(uint8_t *)v32 = 1;
        v19 = 0;
        v20 = local_64;
    L_b30:
        sub_1406fe770(((struct class_1466315c0 *)(this)), v20, v19, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
    } else if (a2->f0x18_32 == 0) {
        v33 = (void *)local_60;
        v34 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v33)) - 32) + 48)));
        v35 = ((char *)((void *)v34)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v34->f0xf_8 & 0xf) * 5) << 4);
        v36 = ((char *)(v35)) + 36;
        v37 = f32_to_i64_trunc(*(float_u *)v36);
        v38 = ((char *)(v35)) + 16;
        *(uint32_u *)local_58 = f32_to_i64_trunc(*(float_u *)v38);
        *(uint32_u *)&local_58[4] = v37;
        v39 = this->vt->vf2__purecall(this, local_58, 0, 0);
        v40 = *(ptr_u *)(((char *)(v33)) - 24);
        if (v40 != NULL) {
            VCALL(v40, 2)(v40);
        }
        *(uint64_u *)(local_60 - 24) = v39;
        if (v39 != 0) {
            v41 = *(float_u *)(((char *)(v35)) + 28);
            v42 = *(float_u *)(((char *)(v35)) + 44);
            v43 = v42 + *(float_u *)v36;
            v44 = v41 + *(float_u *)v38;
            local_44 = 0;
            *(float_u *)local_58 = v41;
            *(float_u *)&local_58[4] = v42;
            *(float_u *)&local_58[8] = v44;
            *(float_u *)&local_58[12] = v43;
            this->vt->vf4(this, v39, 8, local_58, &local_44);
        }
        if (__builtin_expect(!!(a2->f0x48_32 != 2), 0)) {
            this->vt->vf88__purecall(this, 1, 0);
            v45 = a2->f0x48_32 != 2;
            v46 = 1;
            sub_1406fe770(((struct class_1466315c0 *)(this)), v46, v45, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
        } else {
            v47 = f32_to_i64_trunc(*(float_u *)v36);
            *(uint32_u *)local_58 = f32_to_i64_trunc(*(float_u *)v38);
            *(uint32_u *)&local_58[4] = v47;
            v48 = this->vt->vf2__purecall(this, local_58, 0, 0);
            v49 = (struct s_14403c590_37 *)local_60;
            v50 = ((char *)((void *)v49)) - 16;
            v51 = *(ptr_u *)v50;
            if (v51 != NULL) {
                VCALL(v51, 2)(v51);
            }
            *(uint64_u *)v50 = v48;
            this->vt->vf88__purecall(this, 1, 0);
            v52 = a2->f0x48_32 != 2;
            v53 = 1;
            sub_1406fe770(((struct class_1466315c0 *)(this)), v53, v52, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
        }
    } else {
        this->f0x5c_32 = this->f0x5c_32 | 0x200;
        this->f0x1158_32 = this->f0x168_32 - 1;
        *(uint32_u *)(this->vt->vf25(this)   + 48) = 1;
    }
    sub_14503e5c0(((struct class_146568df0 *)(a2)));
    return;
}

uint64_t class_146590010::vf56()
{
    uint64_t v1, v3, v14, v16, v17, v21, v26, v35, v42, v43, v44, v45, v47, v64, v68, v70, v71, v73;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v15, *v18, *v24, *v27, *v29, *v30, *v31, *v36, *v37,
        *v38, *v46, *v48, *v50, *v65, *v76, *v78, *v79, *v82;
    struct s_14503e5b0_0 *v5;
    struct s_14403c990_32 *v6;
    uint16_t v13;
    int32_t v19, v20, v22, v23, v51, v52, v66, v72, v74, v75;
    uint8_t v25, v33, v39, v41, v67;
    bool v28, v40, v80;
    struct s_14403c990_34 *v32, *v49;
    struct s_14403c990_33 *v34;
    uint128_t v53, v54, v55, v56, v57, v58, v59, v63;
    v256_t v60, v61, v62;
    int64_t v69;
    struct s_14403c990_35 *v77;
    struct s_14403c990_36 *v81;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = sub_14538a1f0(((struct class_1466315c0 *)(this)), 8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this->vt->vf35(this, 8);
    v3 = this->f0x160_64 + (this->f0x168_64 << 5);
    v4 = (void *)(v3 - 32);
    v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        sub_14503e5b0(v5);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v4));
    }
    v7 = (void *)(v3 - 24);
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        VCALL(v8, 1)(v8);
        v9 = *(ptr_u *)v7;
    }
    v10 = (void *)(v3 - 16);
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        VCALL(v11, 1)(v11);
        v12 = *(ptr_u *)v10;
    }
    v13 = *(uint16_u *)(v3 - 8);
    v14 = this->f0x168_64;
    sub_144041540(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 352)), ((char *)((void *)this)) + 352, v14 - 1);
    if (v14 == 0) {
        v15 = (void *)this->f0x160_64;
        v16 = 0xffffffffffffffff;
        do {
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint64_u *)(((char *)(v15)) + 16) = 0;
            }
            v15 = ((char *)(v15)) + 32;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    if (!((this->f0x5c_32 >> 8) & 1)) {
        v17 = this->f0x168_64;
        if ((this->f0x5c_32 & 0x300) == 0 || (int32_t)this->f0x1158_32 >= (int32_t)v17) {
            v18 = (void *)this->f0x160_64;
            local_b8 = v13;
            local_c4 = (uint32_t)sub_144582c80(v18, v17);
            v19 = this->f0x5c_32;
            this->f0x1158_32 = 0xffffffff;
            v20 = v6->f0x48_32;
            v21 = this->vt->vf73(this, v6);
            if ((uint8_t)sub_1402b8430(v20, this->f0x58_32) == 0) {
                if ((((uint8_t)v21 ^ 1) | (v20 - 11 > 1)) != 0) {
                    v22 = v19;
                    v23 = local_c4;
                } else if ((local_b8 >> 8) & 1) {
                    v22 = v19;
                    v23 = 1;
                } else {
                    this->vt->vf5(this, 0);
                    v22 = v19;
                    v23 = local_c4;
                }
            } else {
                v24 = (void *)(uint64_t)this->vt;
                local_c8 = v20;
                ((struct class_146590010_vtbl *)v24)->vf84(this, 1);
                local_b4 = v19;
                if ((v19 & 0x300) == 0) {
                    v25 = local_b8;
                    v26 = this->f0x1a8_64 + this->f0x1b0_64 * 832 - 832;
                    v27 = *(ptr_u *)v26;
                    if (v27 == NULL) {
                        local_c0 = 0;
                    } else {
                        VCALL(v27, 1)(v27);
                        local_c0 = *(uint64_u *)v26;
                    }
                    v28 = v12 == NULL;
                    if (!v28) {
                        VCALL(v12, 1)(v12);
                    }
                    v29 = (void *)local_c0;
                    if (__builtin_expect(!!(v29 != NULL), 1)) {
                        VCALL(v29, 1)(v29);
                    }
                    if (v9 == NULL) {
                        sub_1406fe770(((struct class_1466315c0 *)(this)), local_c4, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
                        v30 = (void *)local_c0;
                        v31 = v30;
                    } else {
                        if (local_c8 != 2) {
                            this->vt->vf5(this, 4);
                        } else {
                            if (v28) {
                                sub_1406fe770(((struct class_1466315c0 *)(this)), local_c4, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
                                v30 = (void *)local_c0;
                                v31 = v30;
                                goto L_b115;
                            }
                            if (__builtin_expect(!!((v25 & 1) == 0), 0)) {
                                v32 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)v6->f0x30_64));
                                v33 = (uint8_t)sub_1453920c0(((struct s_140185bc0_1 *)((v32->f0xf_8 & 1) == 0 ? (uint64_t)&g_149e305c0 : (uint64_t)v32 + 16)), ((struct s_140185bc0_1 *)(&g_149e305c0)));
                                this->vt->vf5(this, (uint32_t)(v33 ^ 1) << 2);
                                if (v33 != 0) {
                                    v34 = (struct s_14403c990_33 *)local_c0;
                                    local_b0 = (uint64_t)v12;
                                    goto L_b25;
                                }
                            } else {
                                this->vt->vf5(this, 4);
                            }
                        }
                        v35 = this->f0x1a8_64 + this->f0x1b0_64 * 832 - 832;
                        v36 = *(ptr_u *)v35;
                        if (v36 == NULL) {
                            v37 = NULL;
                        } else {
                            VCALL(v36, 1)(v36);
                            v37 = *(ptr_u *)v35;
                        }
                        v38 = (void *)local_c0;
                        v34 = (struct s_14403c990_33 *)this->vt->vf2__purecall(this, ((char *)(v38)) + 40, 0, 0);
                        if (v38 != NULL) {
                            VCALL(v38, 2)(v38);
                        }
                        v39 = local_b8;
                        v40 = v34 == NULL;
                        if (v40) {
                            sub_1406fe770(((struct class_1466315c0 *)(this)), local_c4, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
                        } else {
                            local_9c = 0;
                            *(uint64_u *)local_98 = 0;
                            *(uint64_u *)&local_98[8] = v_sitof32x4(v_sub32x4((uint128_t)v34->f0x38_64, (uint128_t)v34->f0x30_64));
                            this->vt->vf4(this, v34, 8, local_98, &local_9c);
                            if (*(uint8_t *)&g_14999ac05 == 0) {
                                if (local_c8 != 2) {
                                    if (v37 == NULL) {
                                        v41 = 1;
                                    } else {
                                        v42 = VCALL(v37, 3)(v37);
                                        v41 = v42 == 0;
                                    }
                                } else {
                                    v41 = 0;
                                }
                                *(uint8_t *)&g_14999ac05 = v41;
                            }
                            if (v37 != NULL) {
                                if (VCALL(v37, 3)(v37)   != 0) {
                                    sub_1406fe770(((struct class_1466315c0 *)(this)), 16, 0, 1);
                                    if (v12 != NULL) goto L_b101;
                                    v43 = 0;
                                    v44 = local_c8;
                                    goto L_b105;
                                }
                            }
                            if (v28) {
                                this->vt->vf5(this, 0);
                                goto L_b110;
                            }
                            if (VCALL(v12, 3)(v12)   == 0) {
                                this->vt->vf5(this, 0);
                                goto L_b110;
                            }
                            sub_1406fe770(((struct class_1466315c0 *)(this)), 16, 0, 1);
                        L_b101:
                            if ((v39 & 1) == 0) {
                                v43 = 0;
                                v44 = local_c8;
                            } else {
                                v43 = VCALL(v12, 3)(v12);
                                v44 = local_c8;
                            }
                        L_b105:
                            local_b0 = v43;
                            if ((uint32_t)v44 != 2) {
                                VCALL(v37, 3)(v37, v44,   &v45);
                            } else {
                                v45 = 0;
                            }
                            v46 = (void *)local_c0;
                            v47 = VCALL(v46, 3)(v46);
                            this->vt->vf111(this, v6, v47, v45, local_b0);
                            this->vt->vf5(this, 0);
                        }
                    L_b110:
                        if (v37 != NULL) {
                            VCALL(v37, 2)(v37);
                        }
                        if (!v40) {
                            local_b0 = (uint64_t)v12;
                            goto L_b25;
                        }
                        v30 = NULL;
                        v31 = (void *)local_c0;
                    }
                L_b115:
                    if (__builtin_expect(!!(!v28), 0)) {
                        VCALL(v12, 2)(v12);
                    }
                    if (v30 != NULL) {
                        VCALL(v30, 2)(v30);
                    }
                    if (v31 == NULL) goto L_b59;
                    VCALL(v31, 2)(v31);
                    goto L_b59;
                }
                sub_144582c60(v6, local_98, 2);
                v34 = ((struct s_14403c990_33 *)(*(ptr_u *)local_98));
                if (v34 != NULL) {
                    VCALL(v34, 1)(v34, local_98);
                }
                v48 = *(ptr_u *)&local_98[8];
                if (v48 != NULL) {
                    VCALL(v48, 1)(v48);
                }
                local_b0 = (uint64_t)v48;
                local_c0 = 0;
            L_b25:
                v49 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)v6->f0x30_64));
                v50 = ((char *)((void *)v49)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v49->f0xf_8 & 0xf) * 5) << 4) + 16;
                *(v256_u *)local_98 = *(v256_u *)(this->f0x258_64 + 480);
                sub_14511e990(((struct s_140185980_3 *)(local_98)), ((struct s_14455fc50_35 *)(v50)));
                *(v256_u *)local_68 = *(v256_u *)local_98;
                sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
                v52 = v34->f0x34_32;
                v51 = v34->f0x30_32;
                v53 = v_sitof32x4(insert128(insert128(insert128((uint128_t)(v34->f0x38_32 - v51), v51, 32, 32), v34->f0x3c_32 - v52, 64, 32), v52, 96, 32));
                v54 = v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)v34->f0x28_32), 0, 32), (uint128_t)*(uint32_u *)&local_98[12], 0, 4, 2, 3), insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)v34->f0x2c_32), 0, 32), 0, 1, 4, 3);
                v55 = v_fdiv32x4(v53, v54);
                v56 = v_fadd32x4(v_shuffle32x4(v54, (uint128_t)*(uint32_u *)&local_98[28], 0, 1, 2, 4), v53);
                v57 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
                v58 = v_shuffle32x4(v55, v56, 0, 1, 2, 7);
                v59 = v_shuffle32x4(v57, v57, 0, 0, 4, 5);
                v60 = concat256_128(v_shuffle32x4(v58, v58, 2, 2, 6, 7), v59);
                v61 = v_shuffle32x8(v_shuffle32x8(zext256_32(*(uint32_u *)local_98), v60, 0, 0, 8, 8, 4, 4, 12, 12), zext256_64(*(uint64_u *)&local_98[4]), 0, 3, 8, 9, 4, 7, 12, 13);
                v62 = zext256_32(*(uint32_u *)&local_98[16]);
                v63 = *(uint64_u *)&local_98[20];
                *(v256_u *)local_98 = v_fmul32x8(v60, v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v61, v61, 0, 2, 11, 9, 4, 6, 15, 13), v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), concat256_128(v_shuffle32x4(v63, v63, 0, 0, 5, 7), v59), 0, 1, 2, 3, 4, 13, 14, 7));
                v64 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
                v65 = (void *)(v64 - 44);
                if (*(uint32_u *)v65 != 0) {
                    v66 = this->f0x5c_32;
                    v67 = (uint8_t)v66 & 0x40;
                    if (__builtin_expect(!!(v67 != 0), 1)) {
                        v68 = *(uint64_u *)(*(uint64_u *)(v64 - 40) + *(uint64_u *)(v64 - 32) * 40 - 32);
                        if (v68 != 0) {
                            local_a0 = 0;
                            *(uint128_t *)local_78 = 0;
                            this->vt->vf4(this, v68, 1, local_78, &local_a0);
                        }
                        v69 = *(uint32_u *)v65 - 1;
                    } else {
                        v69 = *(uint32_u *)v65;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(v64 - 15) != 1), 1)) {
                        if (*(uint8_t *)(v64 - 13) == 1) {
                            v70 = (uint32_t)((v66 & 0x40) == 0) + 7;
                            this->vt->vf88__purecall(this, v70, v69);
                        }
                    } else {
                        v71 = ((uint64_t)(v67 == 0) << 1) + 4;
                        this->vt->vf88__purecall(this, v71, v69);
                    }
                }
                v72 = local_c8;
                sub_1406fe770(((struct class_1466315c0 *)(this)), v72 == 2 ? v72 : 16, 1, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
                v73 = VCALL(v34, 3)(v34);
                this->vt->vf69(this, v73, local_68, local_98, 0);
                v74 = local_b4 & 0x300;
                local_a8 = (uint64_t)v2;
                if (v74 == 0) {
                    v75 = local_b8 & 0x100;
                    local_b8 = v75;
                    if (v75 == 0) {
                        v76 = (void *)this->vt->vf23(this);
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v76, 4))(v76)   != 0), 1)) {
                            v77 = (struct s_14403c990_35 *)v34->f0x20_64;
                            *(ptr_u *)local_78 = v34;
                            sub_14455eff0(((struct s_14403ef70_1 *)(v6)), 2, ((struct s_140095400_0 *)(local_78)), 1);
                            v77->f0x10_64 = (uint64_t)v6;
                            goto L_b48;
                        }
                    }
                }
                v78 = (void *)this->vt->vf23(this);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 4))(v78)   == 0) {
                    sub_14455eff0(((struct s_14403ef70_1 *)(v6)), 0, 0, 0);
                }
            L_b48:
                v79 = (void *)local_c0;
                v23 = local_c4;
                v80 = v79 == NULL;
                if (!v80) {
                    VCALL(v79, 5)(v79, 0);
                }
                v81 = (struct s_14403c990_36 *)local_b0;
                if (v81 == NULL) {
                    VCALL(v34, 5)(v34, 2);
                } else {
                    v82 = (void *)v81->f0x20_64;
                    VCALL(v82, 1)(v82);
                    VCALL(v81, 5)(v81, 0);
                    VCALL(v34, 5)(v34, 2);
                    VCALL(v81, 2)(v81);
                }
                VCALL(v34, 2)(v34);
                v2 = (void *)local_a8;
                if (v80) {
                    v22 = local_b4;
                } else {
                    VCALL(v79, 2)(v79);
                    v22 = local_b4;
                }
            }
            if ((v22 & 0x300) == 0) {
                sub_1406fe770(((struct class_1466315c0 *)(this)), v23, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
            } else {
                *(uint32_u *)(this->vt->vf25(this)   + 48) = 0;
                this->f0x5c_32 = this->f0x5c_32 & 0xfffffcff;
                sub_1406fe770(((struct class_1466315c0 *)(this)), v23, 0, (uint8_t)((this->f0x5c_32 & 0x10) >> 4));
            }
        }
    }
L_b59:
    if (v12 != NULL) {
        VCALL(v12, 2)(v12);
    }
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        VCALL(v9, 2)(v9);
    }
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v1 = VCALL(v2, 2)(v2, 15);
    return v1;
}

uint64_t class_146590010::vf63(void *a2, uint64_t a3, void *a4)
{
    struct class_146590010 *self = this;
    void *v1, *v3;
    uint8_t v2;
    v256_t v4;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 17, "HAL::DrawableCxform");
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, 10, self->f0x9b78_64)   != 0) {
        v2 = self->f0x12b0_8;
        local_90 = a3;
        if (v2 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v3 = ((char *)((void *)self)) + 9584;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 8, a4, 4, 0, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 7, ((char *)(a4)) + 16, 4, 0, 0);
        v4 = *(v256_t *)&g_14617a100;
        *(uint32_u *)local_88 = 0x40000000;
        *(v256_u *)local_68 = v4;
        *(uint128_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[20] = 0xc0000000;
        *(uint32_u *)&local_88[28] = 0;
        sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_68)));
        *(v256_u *)local_88 = *(v256_u *)local_88;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 22, local_88, 8, 0, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(*(uint64_u *)a2)), 1, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 34, ((void *)(local_90)), 8, 0, 0);
        sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    }
    self->vt->vf97__purecall(self);
    return VCALL(v1, 2)(v1, 17);
}

uint64_t class_146590010::vf64(struct s_14403d4b0_1 *a2, void *a3)
{
    struct class_146590010 *self = this;
    void *v1, *v3;
    v256_t v2;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 18, "HAL::DrawableCompare");
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, 0x2c00000, self->f0x9b78_64)   != 0) {
        if (self->f0x12b0_8 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v2 = *(v256_t *)&g_14617a100;
        *(uint32_u *)local_88 = 0x40000000;
        *(v256_u *)local_68 = v2;
        *(uint128_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[20] = 0xc0000000;
        *(uint32_u *)&local_88[28] = 0;
        sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_68)));
        v3 = ((char *)((void *)self)) + 9584;
        *(v256_u *)local_88 = *(v256_u *)local_88;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 22, local_88, 8, 0, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(a2->f0x0_64)), 1, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 34, a3, 8, 0, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(a2->f0x8_64)), 1, 1);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 34, ((char *)(a3)) + 32, 8, 2, 0);
        sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    }
    self->vt->vf97__purecall(self);
    return VCALL(v1, 2)(v1, 18);
}

uint64_t class_146590010::vf66(uint64_t a2, void *a3, void *a4)
{
    struct class_146590010 *self = this;
    void *v1, *v3;
    uint8_t v2;
    v256_t v4;
    struct s_14403d690_32 *v5;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 20, "HAL::DrawableMerge");
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, 0x2800000, self->f0x9b78_64)   != 0) {
        v2 = self->f0x12b0_8;
        local_90 = a2;
        if (v2 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v3 = ((char *)((void *)self)) + 9584;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 8, a4, 16, 0, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 9, ((char *)(a4)) + 64, 16, 0, 0);
        v4 = *(v256_t *)&g_14617a100;
        *(uint32_u *)local_88 = 0x40000000;
        *(v256_u *)local_68 = v4;
        *(uint128_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[20] = 0xc0000000;
        *(uint32_u *)&local_88[28] = 0;
        sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_68)));
        *(v256_u *)local_88 = *(v256_u *)local_88;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 22, local_88, 8, 0, 0);
        v5 = (struct s_14403d690_32 *)local_90;
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(v5->f0x0_64)), 1, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 34, a3, 8, 0, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(v5->f0x8_64)), 1, 1);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v3)), 34, ((char *)(a3)) + 32, 8, 2, 0);
        sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    }
    self->vt->vf97__purecall(self);
    return VCALL(v1, 2)(v1, 20);
}

uint64_t class_146590010::vf67(void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    struct class_146590010 *self = this;
    uint8_t v1, v2, v6;
    void *v3, *v4, *v8;
    uint32_t v5, v11;
    uint64_t v7, v9, v10;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = a6;
    v2 = a5;
    v3 = (void *)self->vt->vf35(self);
    VCALL(v3, 1)(v3, 19, "HAL::DrawableCopyPixels");
    v4 = ((char *)(a2)) + 16;
    v5 = v2 != 0 ? (uint32_t)0x2400080 : 0x2400000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, (v1 != 0 ? v5 : 0x2400040) | ((uint32_t)(*(uint64_u *)v4 != 0) << 8), self->f0x9b78_64, v5)   != 0) {
        v6 = self->f0x12b0_8;
        local_70 = (uint64_t)v3;
        if (v6 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v7 = *(uint64_u *)v4;
        v8 = ((char *)((void *)self)) + 9584;
        *(v256_u *)local_68 = *(v256_u *)a4;
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 22, local_68, 8, 0, 0);
        v9 = 3 - (uint64_t)(v7 == 0);
        v10 = 0;
        v11 = 0;
        do {
            sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(*(uint64_u *)(((char *)(a2)) + (v10 << 3)))), 1, (uint32_t)v10);
            sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 34, a3, 8, v11, 0);
            v10 = v10 + 1;
            a3 = ((char *)(a3)) + 32;
            v11 = v11 + 2;
        } while (v9 != v10);
        sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
        v3 = (void *)local_70;
    }
    self->vt->vf97__purecall(self);
    return VCALL(v3, 2)(v3, 19);
}

uint64_t class_146590010::vf68(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct class_146590010 *self = this;
    void *v1, *v4, *v6, *v8, *v10, *v14, *v19, *v20, *v25, *v31, *v32;
    struct class_14658db60 *v2;
    uint64_t v3, v11, v15, v21, v26, v28;
    struct s_14403da90_32 *v5;
    struct s_14403da90_33 *v7;
    uint8_t v9;
    uint32_t v12, v16, v17, v22, v23, v27, v29, v30, v33;
    struct s_14403da90_34 *v13;
    struct s_14403da90_35 *v18;
    struct s_14403da90_36 *v24;
    struct class_14663bde0 *v34;
    uint128_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];
    uint8_t local_68[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 21, "HAL::DrawablePaletteMap");
    *(uint32_u *)&local_a8[8] = 0x10000;
    *(uint64_u *)local_a8 = 0;
    *(ptr_u *)&local_a8[16] = &local_a8[32];
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[56] = 0;
    v2 = (struct class_14658db60 *)self->vt->vf37__purecall(self);
    *(uint64_u *)local_68 = 0x400000100;
    v3 = v2->vt->vf16(v2);
    v4 = (void *)(uint64_t)v2->vt;
    local_d0 = 0;
    local_e0 = 0;
    v5 = (struct s_14403da90_32 *)((struct class_14658db60_vtbl *)v4)->vf2__purecall(v2, (uint32_t)v3, 1, local_68, 192);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x0_64;
        local_b0 = a2;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 14))(v5, local_a8, 0, 1)   != 0) {
            v7 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_a8[16]));
            v8 = (void *)a6;
            v9 = a5;
            local_b8 = a4;
            v10 = (void *)v7->f0x18_64;
            if ((v9 & 1) != 0) {
                v11 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v10, (uint32_t)v11, *(uint32_u *)(((char *)(v8)) + (v11 << 2)));
                    v11 = v11 + 1;
                } while (v11 != 256);
            } else {
                v12 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v10, v12, v12);
                    v12 = v12 + 1;
                } while (v12 != 256);
            }
            v13 = ((struct s_1401160a0_1 *)(*(ptr_u *)&local_a8[16]));
            local_c0 = a3;
            v14 = (void *)(v13->f0x18_64 + v13->f0x8_64);
            if (((uint8_t)a5 & 2) != 0) {
                v15 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v14, (uint32_t)v15, *(uint32_u *)(((char *)(v8)) + (v15 << 2) + 1024));
                    v15 = v15 + 1;
                } while (v15 != 256);
            } else {
                v16 = 0;
                v17 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v14, v16, v17);
                    v16 = v16 + 1;
                    v17 = v17 + 256;
                } while (v16 != 256);
            }
            v18 = ((struct s_14018ce40_0 *)(*(ptr_u *)&local_a8[16]));
            v19 = (void *)((v18->f0x8_64 << 1) + v18->f0x18_64);
            if (((uint8_t)a5 & 4) != 0) {
                v20 = (void *)local_c0;
                v21 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v19, (uint32_t)v21, *(uint32_u *)(((char *)(v8)) + (v21 << 2) + 2048));
                    v21 = v21 + 1;
                } while (v21 != 256);
            } else {
                v20 = (void *)local_c0;
                v22 = 0;
                v23 = 0;
                do {
                    sub_144583150(*(uint32_u *)local_a8, v19, v22, v23);
                    v22 = v22 + 1;
                    v23 = v23 + 0x10000;
                } while (v22 != 256);
            }
            v24 = ((struct s_14018ce40_0 *)(*(ptr_u *)&local_a8[16]));
            v25 = (void *)(v24->f0x8_64 * 3 + v24->f0x18_64);
            if (__builtin_expect(!!(((uint8_t)a5 & 8) != 0), 1)) {
                v26 = 0;
                do {
                    v27 = *(uint32_u *)(((char *)(v8)) + (v26 << 2) + 3072);
                    sub_144583150(*(uint32_u *)local_a8, v25, (uint32_t)v26, v27);
                    v26 = v26 + 1;
                } while (v26 != 256);
                v28 = v27;
            } else {
                v29 = 0;
                v30 = 0;
                for (;;) {
                    sub_144583150(*(uint32_u *)local_a8, v25, v29, v30);
                    if (v29 != 255) {
                        v29 = v29 + 1;
                        v30 = v30 + 0x1000000;
                    } else {
                        break;
                    }
                }
                v28 = v30;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 15))(v5, v25, __noarg, v28)   != 0) {
                sub_1406fe770(((struct class_1466315c0 *)(self)), 16, 1, 1);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, 0x3000000, self->f0x9b78_64)   != 0) {
                    if (self->f0x12b0_8 == 0) {
                        self->f0x12b0_8 = 1;
                        self->f0x12b4_32 = 1;
                        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
                        self->f0x1286_64 = 0;
                        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
                    }
                    sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 29, v5, 1, 0);
                    v31 = ((char *)((void *)self)) + 9584;
                    *(v256_u *)local_68 = *(v256_u *)local_b8;
                    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v31)), 22, local_68, 8, 0, 0);
                    sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(*(uint64_u *)local_b0)), 1, 0);
                    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v31)), 34, v20, 8, 0, 0);
                    sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
                }
                self->vt->vf97__purecall(self);
            }
        }
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_1413361f0(((struct s_140724e30_0 *)(local_a8)));
    v32 = *(ptr_u *)&local_a8[24];
    if (v32 != NULL) {
        v33 = atomic_add32((uint64_t)v32, 0xffffffff);
        if (v33 == 1) {
            v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v34->vt->vf12__purecall(v34, v32);
        }
    }
    return VCALL(v1, 2)(v1, 21);
}

uint64_t class_146590010::vf69(struct s_1406fedf0_2 *a2, void *a3, void *a4)
{
    struct class_146590010 *self = this;
    void *v1, *v5, *v8;
    uint64_t v2, v4, v6;
    int32_t v3;
    uint32_t v7;
    uint8_t local_68[32];

    v1 = (void *)self->vt->vf35(self);
    VCALL(v1, 1)(v1, 23, "HAL::DrawableCopyback");
    v2 = self->f0x9b78_64;
    *(uint32_u *)local_68 = 1;
    v3 = self->f0x1228_32;
    if (v3 < 0) {
        v4 = 9;
    } else {
        v5 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v3 << 3));
        if (v5 == NULL) {
            v4 = 9;
        } else {
            VCALL(v5, 1)(v5, 5, 0, 1, local_68,   &v6);
            v7 = *(uint32_u *)local_68;
            v4 = (uint8_t)v6 != 0 ? v7 : v7 + 8;
        }
    }
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v4, v2);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = 1;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    v8 = ((char *)((void *)self)) + 9584;
    *(v256_u *)local_68 = *(v256_u *)a3;
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 22, local_68, 8, 0, 0);
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 34, a4, 8, 0, 0);
    sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, a2, 1, 0);
    sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    self->vt->vf97__purecall(self);
    return VCALL(v1, 2)(v1, 23);
}

uint64_t class_1466315c0::vf78(uint64_t a2, uint64_t a3)
{
    struct class_146631d90 *v1;

    v1 = (struct class_146631d90 *)this->vt->vf34(this);
    return v1->vt->vf9(v1, a2, a3);
}

void class_146590010::vf86(uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 36;
    } else {
        if (a2 != 1) {
            return;
        }
        v1 = 21;
    }
    sub_145392750(((char *)((void *)this)) + 4688, ((struct s_1406ff280_3 *)(((char *)((void *)this)) + 9584)), v1, a4, a3, 0, 0);
    return;
}

void class_146590010::vf87(struct s_140014250_35 *a2)
{
    struct class_146590010 *self = this;
    void *v1, *v5, *v8, *v11;
    uint64_t v2, v4, v6, v9;
    int32_t v3;
    uint32_t v7;
    struct s_14403e0e0_32 *v10;
    uint128_t local_68;
    uint32_t local_58;

    v1 = (void *)self->vt->vf23(self);
    VCALL(v1, 2)(v1, 2);
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v2 = self->f0x9b90_64;
    local_58 = 0x800000;
    v3 = self->f0x1228_32;
    if (v3 < 0) {
        v4 = 0x800008;
    } else {
        v5 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v3 << 3));
        if (v5 == NULL) {
            v4 = 0x800008;
        } else {
            VCALL(v5, 1)(v5, 2, 0, 1, &local_58,   &v6);
            v7 = local_58;
            v4 = (uint8_t)v6 != 0 ? v7 : v7 + 8;
        }
    }
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v4, v2);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = 1;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    v8 = ((char *)((void *)self)) + 9584;
    v9 = self->vt->vf34(self);
    v10 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a2->f0x30_64));
    v11 = ((char *)((void *)v10)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v10->f0xf_8 & 0xf) * 5) << 4) + 16;
    sub_1451825c0(&local_58, v11, ((struct s_1451825c0_2 *)(v9 + 480)));
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 22, &local_58, 8, 0, 0);
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v8)), 8, &local_68, 4, 0, 0);
    sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    self->vt->vf99__purecall(self);
    self->vt->vf107__purecall(self, 6, 1);
    if (self->vt->vf26(self)   != 0) {
        sub_14538b810(((struct s_14538b810_0 *)(self->vt->vf26(self))), 1);
    }
    return;
}

uint64_t class_146590010::vf92(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146590010 *self = this;
    void *v1, *v2, *v3, *v9, *v12, *v16, *v18, *v20, *v23, *v38;
    int32_t v4, v7, v10, v32, v37;
    uint64_t v5, v8, v11, v13, v14, v17, v25, v26, v29, v30, v31, v33, v34, v35, v36;
    int32_t v6;
    struct s_14403e2d0_32 *v15;
    struct s_14403e2d0_33 *v19;
    int8_t v21, v24;
    struct s_14403e2d0_35 *v22;
    struct s_14403e2d0_34 *v27;
    struct s_14403e2d0_36 *v28;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint8_t local_7c[60];

    v1 = (void *)(uint64_t)self->vt;
    *(uint64_u *)&local_7c[44] = a3;
    *(uint64_u *)&local_7c[52] = a2;
    v2 = (void *)((struct class_146590010_vtbl *)v1)->vf35(self);
    v3 = *(ptr_u *)v2;
    *(ptr_u *)&local_7c[28] = v2;
    VTCALL(v3, 1)(v2, 8, "HAL::drawGradientMaskCopyRectangles");
    *(uint64_u *)&local_7c[4] = a4;
    v4 = (uint32_t)a4 < 24 ? (uint32_t)a4 : 24;
    v5 = self->f0x9b90_64;
    *(uint32_u *)local_7c = 1;
    v6 = self->f0x1228_32;
    if (v6 < 0) {
        v7 = 1;
        v8 = v7 + 8;
    } else {
        v9 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v6 << 3));
        if (v9 == NULL) {
            v10 = 1;
            v8 = v10 + 8;
        } else {
            v11 = VCALL(v9, 1)(v9, 5, 0, 1, local_7c);
            v8 = *(uint32_u *)local_7c;
            if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                v8 = (uint32_t)v8 + 8;
            }
        }
    }
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v8, v5);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = v4;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    if (*(uint64_u *)&local_7c[4] != 0) {
        v12 = ((char *)((void *)self)) + 4792;
        *(ptr_u *)&local_7c[20] = ((char *)((void *)self)) + 4712;
        *(ptr_u *)&local_7c[36] = ((char *)((void *)self)) + 4752;
        v13 = 0;
        v14 = v4;
        do {
            *(uint64_u *)&local_7c[12] = v13;
            if (v13 != 0 && self->f0x12b0_8 == 0) {
                v15 = ((struct s_14276fe50_16 *)(*(ptr_u *)&local_7c[20]));
                v16 = *(ptr_u *)&local_7c[36];
                self->f0x12b0_8 = 1;
                self->f0x12b4_32 = v14;
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                v15->f0x1e_64 = 0;
                *(v256_u *)v16 = v256(0, 0, 0, 0);
            }
            if ((uint32_t)v14 == 0) goto continue_b33;
            v17 = 0;
            v18 = (void *)((*(uint64_u *)&local_7c[12] << 5) + *(uint64_u *)&local_7c[44]);
            do {
                v19 = (struct s_14403e2d0_33 *)self->f0x2570_64;
                v20 = (void *)v19->f0x18_64;
                v21 = *(uint8_t *)(((char *)(v20)) + 67);
                if (v21 < 0) {
                    v22 = (struct s_14403e2d0_35 *)self->f0x2578_64;
                    v23 = (void *)v22->f0x18_64;
                    v24 = *(uint8_t *)(((char *)(v23)) + 67);
                    if (v24 > -1) {
                        v25 = (uint32_t)*(int8_t *)(((char *)(v23)) + 66);
                        VCALL(&self->f0x1250_64, 2)(((char *)((void *)self)) + 4688, ((char *)((void *)self)) + 9584, v25, v18, 8, *(uint8_t *)(v22->f0x10_64 + v25 * 10 + 9) * (uint32_t)v17 + v24, 0);
                        goto continue_b25;
                    }
                    v26 = *(uint64_u *)(self->f0x1250_64 + 16);
                    if (v26 == (uint64_t)class_14656b7a0__vf2) {
                        v27 = (struct s_14403e2d0_34 *)v19->f0x10_64;
                        if (__builtin_expect(!!(v27->f0xe2_16 != 0), 0)) {
                            *(v256_u *)(((char *)(v12)) + ((int64_t)(int16_t)v27->f0xde_16 << 2)) = *(v256_u *)v18;
                            v22 = (struct s_14403e2d0_35 *)self->f0x2578_64;
                        }
                        v28 = (struct s_14403e2d0_36 *)v22->f0x10_64;
                        if (v28->f0xe2_16 != 0) {
                            *(v256_u *)(((char *)(v12)) + ((int64_t)(int16_t)v28->f0xde_16 << 2)) = *(v256_u *)v18;
                        }
                        self->f0x127e_8 = 1;
                        goto continue_b25;
                    }
                    local_88 = v17;
                    local_90 = 0;
                    local_98 = 8;
                    v29 = 22;
                } else {
                    v29 = (uint32_t)*(int8_t *)(((char *)(v20)) + 66);
                    v26 = *(uint64_u *)(self->f0x1250_64 + 16);
                    v30 = v29 * 10;
                    v31 = v19->f0x10_64 + v30;
                    v32 = *(uint8_t *)(v31 + 9) * (uint32_t)v17 + v21;
                    if (v26 == (uint64_t)class_14656b7a0__vf2) {
                        if (*(uint16_u *)(v31 + 6) != 0) {
                            *(v256_u *)(((char *)(v12)) + ((int64_t)*(int16_u *)(v31 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v31 + 4) * v32) << 2)) = *(v256_u *)v18;
                        }
                        v33 = *(uint64_u *)(self->f0x2578_64 + 16) + v30;
                        if (*(uint16_u *)(v33 + 6) != 0) {
                            *(v256_u *)(((char *)(v12)) + ((int64_t)*(int16_u *)(v33 + 2) << 2) + ((uint64_t)(v32 * *(uint8_t *)(v33 + 4)) << 2)) = *(v256_u *)v18;
                        }
                        *(uint8_t *)(*(uint64_u *)&local_7c[20] + v29) = 1;
                        goto continue_b25;
                    }
                    local_90 = v32;
                    local_88 = 0;
                    local_98 = 8;
                }
                ((fn_t)v26)(((char *)((void *)self)) + 4688, ((char *)((void *)self)) + 9584, v29, v18);
            continue_b25:
                sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(*(uint64_u *)&local_7c[52])), 257, 0);
                v17 = v17 + 1;
                v18 = ((char *)(v18)) + 32;
            } while ((uint32_t)v14 != v17);
        continue_b33:
            v34 = *(uint64_u *)&local_7c[12];
            v35 = v34 != 0;
            sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
            ((fn_t)*(uint64_u *)((uint64_t)self->vt + (v35 << 3) + 792))(self);
            self->vt->vf107__purecall(self, (uint32_t)(v14 << 1) * 3, (uint32_t)v14);
            v36 = *(uint64_u *)&local_7c[4];
            v37 = (uint32_t)v36 - (uint32_t)v34;
            v14 = v37 > 23 ? 24 : v37;
            v13 = v34 + v14;
        } while (v13 < v36);
    }
    if (self->vt->vf26(self)   != 0) {
        sub_14538b810(((struct s_14538b810_0 *)(self->vt->vf26(self))), 1);
    }
    v38 = *(ptr_u *)&local_7c[28];
    return VCALL(v38, 2)(v38, 8);
}

uint64_t class_146590010::vf95(struct s_14403e710_1 *a2)
{
    struct s_14403e710_33 *v1;
    uint64_t v2, v3, v5, v7, v8, v9, v13, v16, v23, v33, v34, v36, v53, v57, v58, v61, v65, v66, v72,
        v74;
    struct s_14403e710_34 *v4;
    uint128_t v6;
    void *v10, *v19, *v20, *v21, *v26, *v27, *v28, *v30, *v31, *v32, *v37, *v38, *v39, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v51, *v52, *v59, *v69, *v70, *v71, *v75, *v76, *v77, *v78, *v79, *v80;
    uint32_t v11, v12, v14, v17, v18, v22, v24, v49, v50, v60, v63, v64;
    struct s_14403e710_36 *v15;
    struct s_14403e710_37 *v25;
    struct s_14403e710_39 *v29;
    bool v35, v48, v54, v62;
    struct s_14403e710_38 *v40;
    struct s_14403e710_41 *v55;
    struct s_14403e710_42 *v56;
    struct s_14403e710_46 *v67;
    uint8_t v68, v73;
    uint8_t local_2c8[76];
    uint32_t local_27c;
    uint64_t local_278;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[488];

    v1 = ((struct s_140014c60_34 *)(*(ptr_u *)(a2->f0x0_64 + 72)));
    v2 = v1->f0x18_64;
    *(ptr_u *)&local_2c8[48] = v1;
    v3 = ((uint64_t)(sub_1406151a0(((void *)(v2)))));
    v4 = (struct s_14403e710_34 *)a2->f0x8_64;
    if (v4 == NULL) {
        return v3;
    }
    *(uint64_u *)&local_2c8[16] = 0;
    v5 = (uint32_t)v3;
    *(uint128_t *)local_2c8 = 0;
    v6 = v4->f0x30_64;
    local_278 = v_sub32x4((uint128_t)v4->f0x38_64, v6);
    VCALL(v4, 1)(v4, v6);
    v7 = (uint64_t)this->vt->vf99__purecall;
    *(uint64_u *)local_2c8 = a2->f0x8_64;
    ((fn_t)v7)(this);
    this->vt->vf88__purecall(this, 1, 0);
    sub_1406fe770(((struct class_1466315c0 *)(this)), 18, 1, 0);
    this->vt->vf84(this, 1);
    v8 = this->f0x1b0_64;
    if (v8 >= 2) {
        v9 = this->f0x1a8_64 + v8 * 832;
        v10 = (void *)(v9 - 876);
        if (*(uint32_u *)v10 != 0) {
            if (((uint8_t)this->f0x5c_32 & 0x40) == 0) {
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    if (sub_144582cd0(v11, ((void *)(*(uint64_u *)(v9 - 872)))) != 0) {
                        this->f0x214_8 = this->f0x214_8 | 0x80;
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_2c8[32] = a2;
    if ((uint32_t)v3 == 0) {
        *(uint64_u *)&local_2c8[56] = 0;
        v12 = 0;
        v13 = 0;
    } else {
        *(uint64_u *)&local_2c8[40] = v5;
        *(uint32_u *)&local_2c8[28] = (uint32_t)v3 - 1;
        v14 = 0;
        do {
            v15 = (struct s_14403e710_36 *)sub_1445620d0(((void *)(*(uint64_u *)(*(uint64_u *)&local_2c8[48] + 16))), v14);
            v16 = sub_144041180(v15, this->f0x214_32, local_228);
            v17 = v15->f0x10_32;
            v12 = v16;
            *(ptr_u *)&local_2c8[56] = v15;
            v18 = v17 - 6;
            *(uint32_u *)&local_2c8[68] = v18;
            if (v18 >= 0xfffffffb) {
                v19 = *(ptr_u *)&local_2c8[16];
                if (v19 != NULL) {
                    VCALL(v19, 5)(v19, 0, local_228);
                }
                v20 = *(ptr_u *)local_2c8;
                if (v20 != NULL) {
                    VCALL(v20, 1)(v20);
                }
                v21 = *(ptr_u *)&local_2c8[16];
                if (v21 != NULL) {
                    VCALL(v21, 2)(v21);
                }
                *(uint64_u *)&local_2c8[16] = *(uint64_u *)local_2c8;
            }
            if ((uint32_t)v16 == 0) {
                v13 = 0;
            } else {
                v22 = v14 ^ *(uint32_u *)&local_2c8[28];
                v23 = -(uint32_t)v16;
                *(uint32_u *)&local_2c8[64] = (uint32_t)v16 - 1;
                *(uint32_u *)&local_2c8[72] = v22;
                v13 = 0;
                do {
                    v24 = v23 + v13;
                    if (v14 == *(uint32_u *)&local_2c8[28] && v24 == -1) {
                        v13 = *(uint32_u *)&local_2c8[64];
                        v5 = *(uint64_u *)&local_2c8[40];
                        goto continue_b49;
                    }
                    v25 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_2c8[8]));
                    if (v25 == NULL) {
                        v25 = (struct s_14403e710_37 *)this->vt->vf2__purecall(this, &local_278, 0, 0);
                        v26 = *(ptr_u *)&local_2c8[8];
                        if (v26 != NULL) {
                            VCALL(v26, 2)(v26);
                        }
                        *(ptr_u *)&local_2c8[8] = v25;
                        if (__builtin_expect(!!(v25 == NULL), 0)) {
                            if (*(uint8_t *)&g_14999ac07 == 0) {
                                *(uint8_t *)&g_14999ac07 = 1;
                            }
                            v27 = *(ptr_u *)local_2c8;
                            VCALL(v27, 5)(v27, 0);
                            v28 = *(ptr_u *)local_2c8;
                            v29 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2c8[32]));
                            v5 = *(uint64_u *)&local_2c8[40];
                            if (v28 != NULL) {
                                VCALL(v28, 2)(v28);
                            }
                            *(uint64_u *)local_2c8 = 0;
                            v30 = (void *)v29->f0x8_64;
                            if (v30 != NULL) {
                                VCALL(v30, 1)(v30);
                                v31 = *(ptr_u *)local_2c8;
                                if (v31 != NULL) {
                                    VCALL(v31, 2)(v31);
                                }
                            }
                            *(uint64_u *)local_2c8 = v29->f0x8_64;
                            v14 = v5;
                            goto continue_b49;
                        }
                    }
                    local_27c = 0;
                    *(uint128_t *)local_268 = v_sitof32x4(*(uint128_u *)(((char *)((void *)v25)) + 48));
                    this->vt->vf4(this, v25, 8, local_268, &local_27c);
                    v32 = (void *)this->f0x258_64;
                    *(uint64_u *)local_248 = v25->f0x28_64;
                    v33 = VCALL(v32, 1)(v32, local_248);
                    v34 = *(uint64_u *)&local_2c8[56];
                    *(v256_u *)local_268 = *(v256_u *)v33;
                    this->vt->vf110(this, local_268, &g_149e305c0, v34, local_2c8, local_228, (uint32_t)v13, (uint32_t)v16, this->f0x9b78_64);
                    v35 = ((v24 ^ 0xfffffffe) | *(uint32_u *)&local_2c8[72]) == 0;
                    if ((uint32_t)v13 == 0 && !v35 && *(uint32_u *)&local_2c8[68] >= 0xfffffffb) {
                        v36 = this->vt->vf2__purecall(this, &local_278, 0, 0);
                        v37 = *(ptr_u *)local_2c8;
                        if (v37 != NULL) {
                            VCALL(v37, 2)(v37);
                        }
                        *(uint64_u *)local_2c8 = v36;
                        if (v36 == 0) {
                            if (*(uint8_t *)&g_14999ac08 == 0) {
                                *(uint8_t *)&g_14999ac08 = 1;
                            }
                            v38 = *(ptr_u *)&local_2c8[8];
                            VCALL(v38, 5)(v38, 0);
                            v39 = *(ptr_u *)&local_2c8[8];
                            v40 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2c8[32]));
                            v5 = *(uint64_u *)&local_2c8[40];
                            if (v39 != NULL) {
                                VCALL(v39, 2)(v39);
                            }
                            *(uint64_u *)&local_2c8[8] = 0;
                            v41 = (void *)v40->f0x8_64;
                            if (v41 != NULL) {
                                VCALL(v41, 1)(v41);
                            }
                            v42 = *(ptr_u *)local_2c8;
                            if (v42 != NULL) {
                                VCALL(v42, 2)(v42);
                            }
                            *(uint64_u *)local_2c8 = v40->f0x8_64;
                            this->vt->vf5(this, 4);
                            v14 = v5;
                            v13 = 0;
                            goto continue_b49;
                        }
                    }
                    this->vt->vf5(this, 4);
                    v43 = *(ptr_u *)local_2c8;
                    if (v43 == NULL) {
                        v44 = NULL;
                    } else {
                        VCALL(v43, 1)(v43);
                        v44 = *(ptr_u *)local_2c8;
                    }
                    v45 = *(ptr_u *)&local_2c8[8];
                    if (v45 == NULL) {
                        v46 = v44;
                    } else {
                        VCALL(v45, 1)(v45);
                        v46 = *(ptr_u *)local_2c8;
                    }
                    if (v46 != NULL) {
                        VCALL(v46, 2)(v46);
                    }
                    v47 = *(ptr_u *)&local_2c8[8];
                    *(ptr_u *)local_2c8 = v47;
                    v48 = v44 == NULL;
                    if (!v48) {
                        VCALL(v44, 1)(v44);
                        v47 = *(ptr_u *)&local_2c8[8];
                    }
                    if (v47 != NULL) {
                        VCALL(v47, 2)(v47);
                    }
                    *(ptr_u *)&local_2c8[8] = v44;
                    if (!v48) {
                        VCALL(v44, 2)(v44);
                    }
                    v49 = (uint32_t)v13 + 1;
                    v13 = v49;
                } while ((uint32_t)v16 != v49);
                v13 = v12;
                v5 = *(uint64_u *)&local_2c8[40];
            }
        continue_b49:
            v50 = v14 + 1;
            v14 = v50;
        } while (v14 < (uint32_t)v5);
    }
    if (*(uint64_u *)local_2c8 == 0) {
        v51 = *(ptr_u *)&local_2c8[32];
        sub_14455eff0(((struct s_14403ef70_1 *)(*(uint64_u *)v51)), 0, 0, 0);
    } else {
        v52 = (void *)this->vt->vf23(this);
        v53 = VCALL(v52, 3)(v52);
        v54 = v12 == 0;
        if (__builtin_expect(!!(v54 || (uint8_t)v53 != 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)&local_2c8[48] + 42) != 1) {
                v51 = *(ptr_u *)&local_2c8[32];
                sub_14455eff0(((struct s_14403ef70_1 *)(*(uint64_u *)v51)), 0, 0, 0);
            } else {
                v55 = ((struct s_14403e710_41 *)(*(ptr_u *)local_2c8));
                v56 = ((struct s_14403e710_42 *)(*(ptr_u *)&local_2c8[16]));
                v51 = *(ptr_u *)&local_2c8[32];
                *(ptr_u *)local_268 = v55;
                *(ptr_u *)&local_268[8] = v56;
                sub_14455eff0(((struct s_14403ef70_1 *)(*(uint64_u *)v51)), (uint32_t)v54 + 1, ((struct s_140095400_0 *)(local_268)), 2 - (uint32_t)v54);
                v57 = *(uint64_u *)v51;
                *(uint64_u *)(v55->f0x20_64 + 16) = v57;
                if (v56 != NULL) {
                    *(uint64_u *)(v56->f0x20_64 + 16) = v57;
                }
            }
        } else {
            v51 = *(ptr_u *)&local_2c8[32];
            sub_14455eff0(((struct s_14403ef70_1 *)(*(uint64_u *)v51)), 0, 0, 0);
        }
    }
    this->vt->vf5(this, 0);
    v58 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
    v59 = (void *)(v58 - 44);
    if (*(uint32_u *)v59 != 0) {
        v60 = this->f0x5c_32;
        v61 = *(uint64_u *)(*(uint64_u *)(v58 - 40) + *(uint64_u *)(v58 - 32) * 40 - 32);
        v62 = ((uint8_t)v60 & 0x40) == 0;
        if (((v61 == 0) | v62) == 0) {
            local_26c = 0;
            *(uint128_t *)local_268 = 0;
            this->vt->vf4(this, v61, 1, local_268, &local_26c);
        }
        v63 = v60 & 0x40;
        v64 = *(uint32_u *)v59;
        if (*(uint8_t *)(v58 - 15) != 1) {
            if (__builtin_expect(!!(*(uint8_t *)(v58 - 13) == 1), 0)) {
                v65 = (uint32_t)(v63 == 0) + 7;
                this->vt->vf88__purecall(this, v65, v64 - (v63 >> 6));
            }
        } else {
            v66 = ((uint64_t)v62 << 1) + 4;
            this->vt->vf88__purecall(this, v66, v64 - (v63 >> 6));
        }
    }
    this->vt->vf98__purecall(this, this->f0x204_32);
    if (v12 == 0) {
        this->vt->vf96(this, *(uint64_u *)v51);
    } else {
        v67 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)v51 + 48)));
        v68 = v67->f0xf_8;
        v69 = ((char *)((void *)v67)) + 16;
        v70 = ((char *)((void *)v67)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v68 & 0xf) * 5) << 4) + 16;
        *(v256_u *)local_268 = *(v256_u *)(this->f0x258_64 + 480);
        sub_14511e990(((struct s_140185980_3 *)(local_268)), ((struct s_14455fc50_35 *)(v70)));
        *(v256_u *)local_248 = *(v256_u *)local_268;
        v71 = (v68 & 1) != 0 ? v69 : (void *)&g_149e305c0;
        v72 = sub_144582c80(((void *)(this->f0x160_64)), this->f0x168_64);
        sub_1406fe770(((struct class_1466315c0 *)(this)), (uint32_t)v72, 1, 1);
        this->vt->vf110(this, local_248, v71, *(uint64_u *)&local_2c8[56], local_2c8, local_228, (uint32_t)v13, v12, this->f0x9b78_64);
        v73 = (this->f0x5c_32 & 0x10) >> 4;
        v74 = sub_144582c80(((void *)(this->f0x160_64)), this->f0x168_64);
        sub_1406fe770(((struct class_1466315c0 *)(this)), (uint32_t)v74, 0, v73);
    }
    v75 = *(ptr_u *)local_2c8;
    if (v75 != NULL) {
        VCALL(v75, 5)(v75, 0);
    }
    v76 = *(ptr_u *)&local_2c8[8];
    if (v76 != NULL) {
        VCALL(v76, 5)(v76, 0);
    }
    v77 = *(ptr_u *)&local_2c8[16];
    if (v77 == NULL) {
        v78 = NULL;
    } else {
        VCALL(v77, 5)(v77, 0);
        v78 = *(ptr_u *)&local_2c8[16];
    }
    v3 = ((uint64_t)(sub_1406151a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_2c8[48] + 24))))));
    this->f0x284_32 = this->f0x284_32 + (uint32_t)v3;
    if (v78 != NULL) {
        v3 = VCALL(v78, 2)(v78);
    }
    v79 = *(ptr_u *)&local_2c8[8];
    if (v79 != NULL) {
        v3 = VCALL(v79, 2)(v79);
    }
    v80 = *(ptr_u *)local_2c8;
    if (v80 != NULL) {
        v3 = VCALL(v80, 2)(v80);
    }
    return v3;
}

void class_146590010::vf96(struct s_14403ef70_1 *a2)
{
    struct class_146590010 *self = this;
    uint32_t v1, v2, v6, v7, v9, v11, v12, v19, v21, v22, v40;
    uint64_t v3, v4, v10, v34, v38, v42, v43, v44, v45, v47, v50, v53, v55, v60, v61;
    uint32_t v5;
    void *v8, *v13, *v17, *v35, *v37, *v39, *v48, *v49, *v57, *v64, *v66, *v67, *v68, *v69, *v70;
    struct s_14403ef70_36 *v14;
    struct s_14403ef70_37 *v15;
    struct s_14403ef70_38 *v16, *v36;
    int64_t v18, v20;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v33, v58, v63;
    v256_t v30, v31, v32;
    uint8_t v41, v46, v62;
    struct s_14455eff0_0 *v51;
    struct s_14403ef70_32 *v52;
    struct s_144041180_0 *v54;
    struct s_14403ef70_33 *v56;
    bool v59;
    struct s_14403ef70_34 *v65;
    uint64_t local_2a0;
    uint8_t local_298[24];
    uint8_t local_278[32];
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[32];
    uint8_t local_228[32];

    self->vt->vf84(self, 1);
    v1 = a2->f0x18_32;
    if (!(v1 == 2)) {
        if (v1 != 1) {
            return;
        }
        v52 = (struct s_14403ef70_32 *)a2->f0x48_64;
        v53 = ((uint64_t)(sub_1406151a0(((void *)(v52->f0x18_64)))));
        v54 = (struct s_144041180_0 *)sub_1445620d0(((void *)(v52->f0x10_64)), (uint32_t)(v53 - 1));
        v55 = sub_144041180(v54, self->f0x214_32, local_228);
        sub_144582c60(a2, local_278, 2);
        v56 = ((struct s_14403e710_34 *)(*(ptr_u *)local_278));
        if (v56 != NULL) {
            VCALL(v56, 1)(v56, local_278);
        }
        *(ptr_u *)local_298 = v56;
        v57 = *(ptr_u *)&local_278[8];
        v58 = v56->f0x38_64;
        local_2a0 = v_sub32x4(v58, (uint128_t)v56->f0x30_64);
        v59 = v57 == NULL;
        if (!v59) {
            VCALL(v57, 1)(v57, v58);
        }
        v60 = (uint64_t)self->vt->vf2__purecall;
        *(ptr_u *)&local_298[16] = v57;
        v61 = ((fn_t)v60)(self, &local_2a0, 0, 0);
        v62 = *(uint8_t *)&g_14999ac09 & 1;
        *(uint64_u *)&local_298[8] = v61;
        if (v62 == 0) {
            *(uint8_t *)&g_14999ac09 = v61 == 0;
        }
        if (v61 == 0) {
            VCALL(v56, 5)(v56, 0);
            if (!v59) {
                VCALL(v57, 5)(v57, 0);
            }
            sub_14455eff0(a2, 0, 0, 0);
        } else {
            v63 = local_2a0;
            local_24c = 0;
            *(uint128_t *)local_248 = v_shuffle64x2(0, v_sitof32x4(v63), 0, 2);
            self->vt->vf4(self, v61, 8, local_248, &local_24c);
            v64 = (void *)self->f0x258_64;
            local_258 = local_2a0;
            *(v256_u *)local_248 = *(v256_u *)VCALL(v64, 1)(v64, &local_258);
            sub_1406fe770(((struct class_1466315c0 *)(self)), 1, 1, 1);
            self->vt->vf110(self, local_248, &g_149e305c0, v54, local_298, local_228, (uint32_t)v55 - 1, (uint32_t)v55, self->f0x9b78_64);
            self->vt->vf5(self, 0);
            v65 = ((struct s_14403ef70_34 *)(*(ptr_u *)&local_298[8]));
            local_258 = (uint64_t)v65;
            sub_14455eff0(a2, 2, ((struct s_140095400_0 *)(&local_258)), 1);
            *(ptr_u *)(v65->f0x20_64 + 16) = a2;
            self->vt->vf96(self, a2);
            v66 = *(ptr_u *)local_298;
            if (v66 != NULL) {
                VCALL(v66, 5)(v66, 0);
            }
            v67 = *(ptr_u *)&local_298[8];
            if (v67 != NULL) {
                VCALL(v67, 5)(v67, 0);
            }
            v68 = *(ptr_u *)&local_298[16];
            if (v68 == NULL) {
                v57 = NULL;
            } else {
                VCALL(v68, 5)(v68, 0);
                v57 = *(ptr_u *)&local_298[16];
            }
        }
        if (v57 != NULL) {
            VCALL(v57, 2)(v57);
        }
        v69 = *(ptr_u *)&local_298[8];
        if (v69 != NULL) {
            VCALL(v69, 2)(v69);
        }
        v70 = *(ptr_u *)local_298;
        if (v70 != NULL) {
            VCALL(v70, 2)(v70);
        }
    } else {
        v2 = self->f0x214_32;
        v3 = self->f0x9b78_64;
        if (((uint8_t)v2 & 0x40) != 0) {
            v4 = 0xc00000;
        } else {
            *(uint32_u *)local_228 = 1;
            v5 = self->f0x1228_32;
            if (v5 < 0) {
                v6 = 1;
                v7 = v6 + 520;
            } else {
                v8 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v5 << 3));
                if (v8 == NULL) {
                    v9 = 1;
                    v7 = v9 + 520;
                } else {
                    v10 = VCALL(v8, 1)(v8, 5, v2 | 0xc, 1, local_228);
                    v11 = *(uint32_u *)local_228;
                    if ((uint8_t)v10 != 0) {
                        v4 = v11;
                        goto L_b33;
                    }
                    if (__builtin_expect(!!(v11 == 0x880000), 1)) {
                        v7 = 0x880008;
                    } else {
                        v12 = v11;
                        v7 = v12 + 520;
                    }
                }
            }
            v4 = ((uint32_t)(((v2 & 2) << 9) + ((uint64_t)(v2 & 1) << 1) + ((uint64_t)(v2 & 0x10) << 3)) | ((v2 >> 3) & 0x10) | ((v2 << 10) & 0x40000)) + v7;
        }
    L_b33:
        VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v4, v3);
        if (self->f0x12b0_8 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v13 = ((char *)((void *)self)) + 9584;
        sub_144582c60(a2, local_278, 1);
        v14 = ((struct s_14403ef70_36 *)(*(ptr_u *)local_278));
        v15 = (struct s_14403ef70_37 *)VCALL(v14, 3)(v14, local_278);
        v16 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a2->f0x30_64));
        v17 = ((char *)((void *)v16)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v16->f0xf_8 & 0xf) * 5) << 4) + 16;
        *(v256_u *)local_228 = *(v256_u *)(self->f0x258_64 + 480);
        sub_14511e990(((struct s_140185980_3 *)(local_228)), ((struct s_14455fc50_35 *)(v17)));
        *(v256_u *)local_248 = *(v256_u *)local_228;
        sub_14538eaf0(((struct s_140185980_3 *)(local_228)));
        v18 = v15->f0x3c_32;
        v19 = v14->f0x30_32;
        v20 = v15->f0x38_32;
        v22 = v14->f0x3c_32;
        v21 = v14->f0x34_32;
        *(ptr_u *)&local_278[16] = v15;
        v23 = v_sitof32x4(insert128(insert128(insert128((uint128_t)(v14->f0x38_32 - v19), v19, 32, 32), v22 - v21, 64, 32), v21, 96, 32));
        v24 = v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)v20), 0, 32), (uint128_t)*(uint32_u *)&local_228[12], 0, 4, 2, 3), insert128(__clobbered_xmm1, as_u32((float)v18), 0, 32), 0, 1, 4, 3);
        v25 = v_fdiv32x4(v23, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)&local_228[28], 0, 1, 2, 4), v23);
        v27 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
        v28 = v_shuffle32x4(v25, v26, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v27, v27, 0, 0, 4, 5);
        v30 = concat256_128(v_shuffle32x4(v28, v28, 2, 2, 6, 7), v29);
        v31 = v_shuffle32x8(v_shuffle32x8(zext256_32(*(uint32_u *)local_228), v30, 0, 0, 8, 8, 4, 4, 12, 12), zext256_64(*(uint64_u *)&local_228[4]), 0, 3, 8, 9, 4, 7, 12, 13);
        v32 = zext256_32(*(uint32_u *)&local_228[16]);
        v33 = *(uint64_u *)&local_228[20];
        *(v256_u *)local_228 = v_fmul32x8(v30, v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v31, v31, 0, 2, 11, 9, 4, 6, 15, 13), v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), concat256_128(v_shuffle32x4(v33, v33, 0, 0, 5, 7), v29), 0, 1, 2, 3, 4, 13, 14, 7));
        v34 = sub_144582c80(((void *)(self->f0x160_64)), self->f0x168_64);
        sub_1406fe770(((struct class_1466315c0 *)(self)), (uint32_t)v34, 1, 1);
        v35 = (void *)a2->f0x30_64;
        *(ptr_u *)&local_278[24] = a2;
        v36 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)v35));
        v37 = (void *)((v36->f0xf_8 & 1) != 0 ? (uint64_t)v36 + 16 : (uint64_t)&g_149e305c0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v13)), 8, v37, 4, 0, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v13)), 7, ((char *)(v37)) + 16, 4, 0, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v13)), 22, local_248, 8, 0, 0);
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v13)), 34, local_228, 8, 0, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, ((struct s_1406fedf0_2 *)(*(uint64_u *)&local_278[16])), 257, 0);
        sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
        self->vt->vf98__purecall(self, self->f0x204_32);
        v38 = self->f0x1a8_64 + self->f0x1b0_64 * 832;
        v39 = (void *)(v38 - 44);
        if (*(uint32_u *)v39 != 0) {
            v40 = self->f0x5c_32;
            v41 = (uint8_t)v40 & 0x40;
            if (v41 != 0) {
                v42 = *(uint64_u *)(*(uint64_u *)(v38 - 40) + *(uint64_u *)(v38 - 32) * 40 - 32);
                if (v42 != 0) {
                    local_250 = 0;
                    *(uint128_t *)local_298 = 0;
                    self->vt->vf4(self, v42, 1, local_298, &local_250);
                }
                v43 = *(uint32_u *)v39 - 1;
            } else {
                v43 = *(uint32_u *)v39;
            }
            if (__builtin_expect(!!(v66 != NULL), 0)) {
                if (*(uint8_t *)(v38 - 13) == 1) {
                    v44 = (uint32_t)((v40 & 0x40) == 0) + 7;
                    self->vt->vf88__purecall(self, v44, v43);
                }
            } else {
                v45 = ((uint64_t)(v41 == 0) << 1) + 4;
                self->vt->vf88__purecall(self, v45, v43);
            }
        }
        self->vt->vf99__purecall(self);
        self->vt->vf107__purecall(self, 6, 1);
        v46 = (self->f0x5c_32 & 0x10) >> 4;
        v47 = sub_144582c80(((void *)(self->f0x160_64)), self->f0x168_64);
        sub_1406fe770(((struct class_1466315c0 *)(self)), (uint32_t)v47, 0, v46);
        if (self->vt->vf26(self)   != 0) {
            sub_14538b810(((struct s_14538b810_0 *)(self->vt->vf26(self))), 1);
        }
        v48 = *(ptr_u *)local_278;
        VCALL(v48, 5)(v48, 2);
        v49 = (void *)self->vt->vf23(self);
        v50 = VCALL(v49, 3)(v49);
        v51 = ((struct s_14403ef70_1 *)(*(ptr_u *)&local_278[24]));
        if ((uint8_t)v50 == 0) {
            sub_14455eff0(v51, 0, 0, 0);
        }
    }
    return;
}

void class_146590010::vf97()
{
    this->vt->vf99__purecall(this);
    this->vt->vf107__purecall(this, 6, 1);
    if (this->vt->vf26(this)   == 0) {
        return;
    }
    sub_14538b810(((struct s_14538b810_0 *)(this->vt->vf26(this))), 1); return;
}

uint64_t class_146568df0::vf99()
{
    uint64_t v1;
    struct s_14403f7d0_32 *v2;

    v1 = this->f0x9dd8_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_14403f7d0_32 *)this->f0x9bb0_64;
    if (v2->f0x12420_64 != v1 || v2->f0x12538_64 != 12) {
        v2->f0x12420_64 = v1;
        v2->f0x12538_64 = 12;
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 1;
    return v1;
}

uint64_t class_146568df0::vf101(void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_14403f820_34 *v5;

    if (this->vt->vf26(this)   != 0) {
        sub_145391fa0(((struct class_146568df0 *)(this->vt->vf26(this))), ((void *)(a4 == NULL ? (uint64_t)a4 : (uint64_t)a4 + 24)));
    }
    v1 = *(uint64_u *)(*(uint64_u *)(((char *)(a4)) + 96) + 96);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(a4)) + 104) + 96);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)(((char *)(a4)) + 112) + *(uint64_u *)(((char *)(a2)) + 32);
    v4 = *(uint32_u *)*(uint64_u *)(((char *)(a2)) + ((uint64_t)a3 << 3) + 8);
    v5 = (struct s_14403f820_34 *)this->f0x9bb0_64;
    if (v5->f0x12638_64 != v2) {
        v5->f0x12638_64 = v2;
        v5->f0x12523_8 = v5->f0x12523_8 | 1;
    }
    v6 = (v3 << 32) | v4;
    if (v5->f0x12420_64 != v1 || v5->f0x12538_64 != v6) {
        v5->f0x12420_64 = v1;
        v5->f0x12538_64 = v6;
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 1;
    return *(uint64_u *)(((char *)(a4)) + 128) >> 1;
}

uint64_t class_146568df0::vf109(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_14403f900_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14403f900_32 *)this->f0x9bb0_64;
    sub_14248ce00(v1, a2, a4, a5, a6);
    v2 = (void *)v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144e88f60(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return ((uint64_t)(sub_140056cb0(v1, __noarg, __noarg)));
}

void class_146590010::vf110(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct class_146590010 *self = this;
    bool v1;
    uint64_t v2, v4, v5, v36, v54, v55, v57, v81, v82, v86;
    void *v3, *v9, *v29, *v30, *v31, *v35, *v45, *v46, *v47, *v52, *v56, *v77, *v84;
    struct s_1406fedf0_0 *v6, *v53, *v83;
    uint8_t v7;
    struct s_145392750_1 *v8;
    struct s_14403f980_32 *v10, *v12;
    struct s_14403f980_33 *v11;
    uint32_t v13, v14, v34, v38, v39, v58, v71, v72, v79, v80;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v41, v42, v43, v44, v50, v76;
    v256_t v22, v23, v24, v74;
    struct s_14403f980_34 *v26;
    int32_t v27;
    struct s_145392750_1 *v28;
    struct s_14403f980_36 *v32;
    struct s_14403f980_37 *v33, *v85;
    struct s_14403f980_43 *v37;
    struct s_14403f980_44 *v40;
    float v48, v59, v61, v62, v64, v65, v66, v68, v69, v70;
    struct s_145392750_1 *v49;
    struct s_145392750_1 *v51, *v60;
    struct s_14403f980_39 *v63;
    struct s_14403f980_35 *v67;
    struct s_14403f980_40 *v73;
    struct s_14403f980_41 *v75;
    struct s_14403f980_42 *v78;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint8_t local_138[80];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    *(uint64_u *)&local_138[72] = a3;
    v1 = (self->f0x58_32 >> 28) & 1;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a8;
    *(uint64_u *)&local_c8[24] = a5;
    v5 = v1 ? (uint64_t)&g_14abcc2f0 : (uint64_t)self + 4512;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x1250_64, 3))(((char *)((void *)self)) + 4688, *(uint32_u *)(((char *)(v3)) + (v2 << 2)), a9)   == 0) {
        v6 = ((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688));
    } else {
        v7 = self->f0x12b0_8;
        *(uint64_u *)&local_138[40] = v5;
        *(uint64_u *)&local_138[64] = a4;
        *(uint64_u *)&local_138[32] = v2;
        *(uint64_u *)&local_138[56] = v4;
        *(ptr_u *)&local_138[24] = ((char *)((void *)self)) + 9584;
        if (v7 == 0) {
            self->f0x12b0_8 = 1;
            self->f0x12b4_32 = 1;
            *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
            self->f0x1286_64 = 0;
            *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
        }
        v8 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
        sub_145392750(((char *)((void *)self)) + 4688, v8, 22, a2, 8, 0, 0);
        *(uint32_u *)&local_138[52] = *(uint32_u *)(((char *)(v3)) + (*(uint64_u *)&local_138[32] << 2));
        v9 = *(ptr_u *)&local_c8[24];
        v10 = ((struct s_14403ef70_36 *)(*(ptr_u *)v9));
        v11 = (struct s_14403f980_33 *)VCALL(v10, 3)(v10);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 31, v11, 257, 0);
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        v12 = ((struct s_14403ef70_36 *)(*(ptr_u *)v9));
        v13 = v12->f0x30_32;
        v14 = v12->f0x34_32;
        v15 = v_sitof32x4(insert128(insert128(insert128((uint128_t)(v12->f0x38_32 - v13), v13, 32, 32), v12->f0x3c_32 - v14, 64, 32), v14, 96, 32));
        v16 = v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v11->f0x38_32), 0, 32), (uint128_t)*(uint32_u *)&local_88[12], 0, 4, 2, 3), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v11->f0x3c_32), 0, 32), 0, 1, 4, 3);
        v17 = v_fdiv32x4(v15, v16);
        v18 = v_fadd32x4(v_shuffle32x4(v16, (uint128_t)*(uint32_u *)&local_88[28], 0, 1, 2, 4), v15);
        v19 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v20 = v_shuffle32x4(v17, v18, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v19, v19, 0, 0, 4, 5);
        v22 = concat256_128(v_shuffle32x4(v20, v20, 2, 2, 6, 7), v21);
        v23 = v_shuffle32x8(v_shuffle32x8(zext256_32(*(uint32_u *)local_88), v22, 0, 0, 8, 8, 4, 4, 12, 12), zext256_64(*(uint64_u *)&local_88[4]), 0, 3, 8, 9, 4, 7, 12, 13);
        v24 = zext256_32(*(uint32_u *)&local_88[16]);
        v25 = *(uint64_u *)&local_88[20];
        *(v256_u *)local_88 = v_fmul32x8(v22, v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v23, v23, 0, 2, 11, 9, 4, 6, 15, 13), v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), concat256_128(v_shuffle32x4(v25, v25, 0, 0, 5, 7), v21), 0, 1, 2, 3, 4, 13, 14, 7));
        sub_145392750(((char *)((void *)self)) + 4688, v8, 34, local_88, 8, 0, 0);
        v26 = ((struct s_14403f980_34 *)(*(ptr_u *)&local_138[64]));
        *(ptr_u *)&local_138[16] = ((char *)((void *)self)) + 4688;
        v27 = v26->f0x10_32;
        if (v27 > 5) {
            if (__builtin_expect(!!(v27 == 8), 0)) {
                v6 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
                v28 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
                v29 = *(ptr_u *)&local_138[72];
                sub_145392750(v6, v28, 8, v29, 4, 0, 0);
                sub_145392750(v6, v28, 7, ((char *)(v29)) + 16, 4, 0, 0);
                v30 = *(ptr_u *)&local_138[64];
                v31 = ((char *)(v30)) + 24;
                sub_145392750(v6, v28, 3, ((char *)(v30)) + 88, 4, 0, 0);
                sub_145392750(v6, v28, 4, v31, 16, 0, 0);
                v4 = *(uint64_u *)&local_138[56];
                v2 = *(uint64_u *)&local_138[32];
            } else {
                v4 = *(uint64_u *)&local_138[56];
                v6 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
                if (v27 == 10) {
                    v32 = ((struct s_14403f980_36 *)(*(ptr_u *)&local_138[64]));
                    v33 = (struct s_14403f980_37 *)v11->f0x28_64;
                    v34 = v32->f0x30_32;
                    v35 = (void *)v32->f0x18_64;
                    if (v33 == NULL) {
                        v36 = 0;
                    } else {
                        v36 = v33->f0x10_64;
                    }
                    v37 = (struct s_14403f980_43 *)VCALL(v35, 21)(v35, v36);
                    sub_1406fedf0(v6, 19, v37, (uint16_t)(257 - (v34 == 0)), 0);
                    *(uint128_t *)local_138 = 0;
                    *(uint128_t *)local_a8 = 0;
                    *(uint128_t *)local_c8 = 0;
                    v38 = v32->f0x28_32;
                    if (v38 == 2) {
                        *(uint32_u *)&local_a8[4] = 0x3f800000;
                    } else if (v38 == 4) {
                        *(uint32_u *)&local_a8[8] = 0x3f800000;
                    } else if (v38 != 8) {
                        *(uint32_u *)local_a8 = 0x3f800000;
                    } else {
                        *(uint32_u *)&local_a8[12] = 0x3f800000;
                    }
                    v39 = v32->f0x2c_32;
                    if (v39 == 2) {
                        *(uint32_u *)&local_138[4] = 0x3f800000;
                    } else if (v39 == 4) {
                        *(uint32_u *)&local_138[8] = 0x3f800000;
                    } else if (v39 != 8) {
                        *(uint32_u *)local_138 = 0x3f800000;
                    } else {
                        *(uint32_u *)&local_138[12] = 0x3f800000;
                    }
                    v40 = ((struct s_140050480_35 *)(*(ptr_u *)&local_138[40]));
                    v41 = v_shuffle32x4(*(uint128_t *)v40, (uint128_t)v40->f0x14_32, 0, 4, 2, 3);
                    v42 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v37->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
                    v43 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v11->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
                    v44 = v_fdiv32x4(v43, v_fmul32x4(v41, v42));
                    *(uint128_t *)local_d8 = insert128(v44, (uint64_t)v_fdiv32x4((uint128_t)v32->f0x20_64, v42), 64, 64);
                    *(uint64_u *)local_c8 = v_fdiv32x4(v_fmul32x4((uint128_t)v32->f0x34_64, v41), v43);
                    v45 = (void *)v32->f0x18_64;
                    VCALL(v45, 5)(v45, local_e8, v43, v44);
                    if (*(uint32_u *)local_e8 != v37->f0x38_32 || *(uint32_u *)&local_e8[4] != v37->f0x3c_32) {
                        v46 = (void *)v32->f0x18_64;
                        VCALL(v46, 5)(v46, local_e8);
                        *(float_u *)&local_c8[8] = ((float)(int64_t)(uint64_t)*(uint32_u *)local_e8 + -1.0f) / (float)(int64_t)(uint64_t)v37->f0x38_32;
                        v47 = (void *)v32->f0x18_64;
                        VCALL(v47, 5)(v47, local_e8);
                        v48 = ((float)(int64_t)(uint64_t)*(uint32_u *)&local_e8[4] + -1.0f) / (float)(int64_t)(uint64_t)v37->f0x3c_32;
                    } else {
                        *(uint32_u *)&local_c8[8] = 0x3f800000;
                        v48 = 1.0f;
                    }
                    *(float_u *)&local_c8[12] = v48;
                    v49 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
                    sub_145392750(v6, v49, 5, local_a8, 4, 0, 0);
                    sub_145392750(v6, v49, 6, local_138, 4, 0, 0);
                    sub_145392750(v6, v49, 18, local_d8, 4, 0, 0);
                    sub_145392750(v6, v49, 25, local_c8, 4, 0, 0);
                    if (v32->f0x30_32 == 3) {
                        v50 = v_sitof32x4(v_zext8to32x4(v32->f0x3c_32));
                        *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v50, v50, 2, 1, 4, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
                        sub_145392750(((void *)(*(uint64_u *)&local_138[16])), v49, 2, local_e8, 4, 0, 0);
                    }
                    v2 = *(uint64_u *)&local_138[32];
                    v6 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
                } else if (v27 != 11) {
                    v2 = *(uint64_u *)&local_138[32];
                } else {
                    v51 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
                    v52 = *(ptr_u *)&local_138[72];
                    sub_145392750(v6, v51, 8, v52, 4, 0, 0);
                    local_148 = 0;
                    local_150 = 0;
                    local_158 = 4;
                    v53 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
                    v54 = 7;
                    v55 = (uint64_t)v52 + 16;
                    v2 = *(uint64_u *)&local_138[32];
                    v6 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
                    sub_145392750(v53, v51, v54, ((void *)(v55)), local_158, local_150, local_148);
                }
            }
        } else {
            v56 = *(ptr_u *)&local_138[72];
            sub_145392750(((char *)((void *)self)) + 4688, v8, 8, v56, 4, 0, 0);
            sub_145392750(((char *)((void *)self)) + 4688, v8, 7, ((char *)(v56)) + 16, 4, 0, 0);
            v57 = *(uint64_u *)&local_138[32];
            *(uint64_u *)local_d8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v11->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
            v58 = *(uint32_u *)(((char *)(v3)) + (v57 << 2));
            if (v26->f0x1c_32 != 0) {
                v59 = 0.05f;
            } else {
                v59 = 0.0f;
            }
            v4 = *(uint64_u *)&local_138[56];
            v2 = *(uint64_u *)&local_138[32];
            v60 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
            v6 = ((struct s_1406fedf0_0 *)(*(ptr_u *)&local_138[16]));
            v61 = f32_max_x86(1.0f, f32_round_floor(v59 * v26->f0x20_f32));
            v62 = f32_max_x86(1.0f, f32_round_floor(v59 * v26->f0x24_f32));
            if ((~v58 & 0x1800000) != 0) {
                if (__builtin_expect(!!((((uint32_t)v2 == 0) | ((uint32_t)(v4 - 1) != (uint32_t)v2)) != 0), 0)) {
                    v63 = ((struct s_14403f980_39 *)(*(ptr_u *)&local_138[40]));
                    v64 = f32_fma(0.5f, v61, -0.5f) * v63->f0x0_f32;
                    *(float_u *)local_138 = v64;
                    v65 = f32_fma(0.5f, v62, -0.5f) * v63->f0x14_f32;
                    *(float_u *)&local_138[4] = v65;
                    v66 = f32_round_floor(f32_fma(v65, 2.0f, 1.0f)) * f32_round_floor(f32_fma(2.0f, v64, 1.0f));
                } else {
                    v67 = ((struct s_140049ac0_43 *)(*(ptr_u *)&local_138[40]));
                    *(uint32_u *)local_138 = 0;
                    v68 = f32_fma(v62, 0.5f, -0.5f) * v67->f0x14_f32;
                    *(float_u *)&local_138[4] = v68;
                    v66 = f32_round_floor(f32_fma(v68, 2.0f, 1.0f));
                }
                v69 = 1.0f / v66;
            } else {
                if (((uint8_t)v2 & 1) != 0) {
                    v70 = f32_fma(v62, 0.5f, -0.5f) * *(float_u *)(*(uint64_u *)&local_138[40] + 20);
                    *(uint32_u *)local_d8 = 0;
                    v71 = 0;
                } else {
                    v70 = f32_fma(v61, 0.5f, -0.5f) * *(float_u *)*(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_d8[4] = 0;
                    v71 = 0;
                }
                *(float_u *)local_138 = v70;
                *(uint32_u *)&local_138[4] = v71;
                v69 = 1.0f / f32_round_floor(f32_fma(v70, 2.0f, 1.0f));
            }
            *(float_u *)&local_138[12] = v69;
            *(uint32_u *)&local_138[52] = *(uint32_u *)&local_138[52] + 0xfe400000;
            if ((uint32_t)(v4 - 1) != (uint32_t)v2) {
                v72 = 0x3f800000;
            } else {
                v72 = v26->f0x30_32;
            }
            *(uint32_u *)&local_138[8] = v72;
            *(uint64_u *)local_138 = v_fmax_x86_32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), (uint128_t)*(uint64_u *)local_138);
            sub_145392750(v6, v60, 15, local_138, 4, 0, 0);
            sub_145392750(v6, v60, 35, local_d8, 2, 0, 0);
            if (*(uint32_u *)&local_138[52] <= 0x66022) {
                v73 = ((struct s_140050480_35 *)(*(ptr_u *)&local_138[40]));
                v74 = v_sitof32x8(v_zext8to32x8(v26->f0x34_64));
                *(v256_u *)local_a8 = v_fmul32x8(v_shuffle32x8(v74, v74, 2, 1, 8, 11, 6, 5, 12, 15), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
                v75 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_c8[24]));
                v76 = v_fmul32x4((uint128_t)v26->f0x28_64, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
                *(uint64_u *)local_e8 = v_fmul32x4(v76, v_shuffle32x4(*(uint128_t *)v73, (uint128_t)v73->f0x14_32, 0, 4, 2, 3));
                v77 = (void *)v75->f0x10_64;
                if (v77 != NULL) {
                    v78 = (struct s_14403f980_42 *)VCALL(v77, 3)(v77, v76, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
                    *(uint64_u *)local_c8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4((uint128_t)*(uint64_u *)local_d8, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v78->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
                    sub_145392750(v6, ((struct s_1406ff280_3 *)(*(uint64_u *)&local_138[24])), 30, local_c8, 2, 0, 0);
                    v60 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_138[24]));
                    sub_1406fedf0(v6, 29, v78, 257, 0);
                }
                sub_145392750(v6, v60, 24, local_e8, 2, 0, 0);
                v79 = v26->f0x10_32;
                if (v79 != 3) {
                    v80 = v79;
                } else {
                    sub_145392750(v6, v60, 27, &local_a8[16], 4, 0, 0);
                    v80 = v26->f0x10_32;
                }
                if ((v80 & 0xfffffffe) != 4) {
                    local_158 = 4;
                    local_148 = 0;
                    local_150 = 0;
                    v81 = 26;
                    v82 = (uint64_t)local_a8;
                    v83 = v6;
                    sub_145392750(v6, v60, v81, ((void *)(v82)), local_158, local_150, local_148);
                    v6 = v83;
                } else {
                    v84 = (void *)v26->f0x50_64;
                    v85 = (struct s_14403f980_37 *)v11->f0x28_64;
                    if (v85 == NULL) {
                        v86 = 0;
                    } else {
                        v86 = v85->f0x10_64;
                    }
                    sub_1406fedf0(v6, 17, ((struct s_1406fedf0_2 *)(VCALL(v84, 21)(v84, v86))), 257, 0);
                }
            }
        }
    }
    if ((uint32_t)v4 - 1 == (uint32_t)v2 && (int8_t)self->f0x214_8 <= -1) {
        sub_145f00fe0(self, 1);
    }
    sub_1453924a0(v6);
    self->vt->vf99__purecall(self);
    self->vt->vf107__purecall(self, 6, 1);
    if (self->vt->vf26(self)   == 0) {
        return;
    }
    sub_14538b810(((struct s_14538b810_0 *)(self->vt->vf26(self))), 1); return;
}

uint64_t class_146590010::vf111(struct s_1440405c0_1 *a2, struct s_14000c2f0_34 *a3, struct s_1406fedf0_2 *a4, uint64_t a5)
{
    struct class_146590010 *self = this;
    struct s_1440405c0_32 *v1;
    struct class_146631d90 *v2;
    struct s_1440405c0_33 *v3;
    struct s_1440405c0_34 *v4;
    uint8_t v5;
    uint128_t v6, v8, v9, v11, v14, v15, v31;
    void *v7, *v18, *v19, *v28, *v36, *v42, *v44, *v45, *v49, *v54;
    v256_t v10, v12, v16, v21, v22, v23, v24, v25, v26, v27;
    bool v13;
    uint64_t v17, v20, v30, v33, v35, v37, v41, v50, v52;
    struct s_14503e5b0_0 *v29;
    float v32, v40, v43;
    struct s_14503e5b0_0 *v34;
    struct s_1440405c0_37 *v38;
    struct s_1440405c0_38 *v39;
    struct s_14503e5c0_0 *v46;
    struct class_14663bde0 *v47;
    struct s_14503e5c0_0 *v48;
    uint32_t v51, v53;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint64_t local_3c8;
    uint8_t local_3b8[776];
    uint8_t local_b0[28];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1440405c0_32 *)a5;
    v2 = (struct class_146631d90 *)self->vt->vf34(self);
    v3 = ((struct s_140150b70_32 *)(*(ptr_u *)(self->f0x1a8_64 + self->f0x1b0_64 * 832 - 832)));
    local_3c8 = v_sub32x4((uint128_t)v3->f0x38_64, (uint128_t)v3->f0x30_64);
    *(v256_u *)local_68 = *(v256_u *)v2->vt->vf1(v2, &local_3c8);
    v4 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a2->f0x30_64));
    v5 = v4->f0xf_8;
    *(v256_u *)local_88 = *(v256_u *)((v5 & 1) != 0 ? (uint64_t)v4 + 16 : (uint64_t)&g_149e305c0);
    sub_14538eaf0(((struct s_140185980_3 *)(local_428)));
    sub_14538eaf0(((struct s_140185980_3 *)(local_408)));
    sub_14538eaf0(((struct s_140185980_3 *)(local_3e8)));
    v6 = v_zext32to64x2(a3->f0x38_64);
    local_430 = (uint64_t)a3;
    v7 = ((char *)((void *)v4)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v5 & 0xf) * 5) << 4);
    v8 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v7)) + 16), (uint128_t)*(uint32_u *)(((char *)(v7)) + 36), 0, 4, 2, 3);
    v9 = v_fdiv32x4(v8, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v6 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    v10 = zext256_128(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
    *(v256_u *)local_428 = v_fmul32x8(v_shuffle64x4(v10, v10, 0, 0, 1, 1), *(v256_u *)local_428);
    if (v1 != NULL) {
        v11 = v_fdiv32x4(v8, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v1->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v12 = zext256_128(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
        *(v256_u *)local_3e8 = v_fmul32x8(v_shuffle64x4(v12, v12, 0, 0, 1, 1), *(v256_u *)local_3e8);
    }
    v13 = a4 == NULL;
    if (!v13) {
        v14 = v_zext32to64x2(a4->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000);
        v15 = v_fdiv32x4(v8, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v14, u128(0x4330000000000000, 0x4330000000000000))));
        v16 = zext256_128(v_shuffle32x4(v15, v15, 0, 0, 5, 5));
        *(v256_u *)local_408 = v_fmul32x8(v_shuffle64x4(v16, v16, 0, 0, 1, 1), *(v256_u *)local_408);
        v17 = self->f0x1a8_64 + self->f0x1b0_64 * 832;
        v18 = (void *)(v17 - 832);
        v19 = *(ptr_u *)v18;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            VCALL(v19, 1)(v19, v8, v14);
            v20 = *(uint64_u *)v18;
        }
        local_3c8 = v20;
        *(uint32_u *)&local_3b8[8] = 1;
        *(ptr_u *)local_3b8 = (void *)&g_146631d90;
        *(uint32_u *)&local_3b8[16] = *(uint32_u *)(v17 - 800);
        *(uint32_u *)&local_3b8[20] = *(uint32_u *)(v17 - 796);
        *(uint32_u *)&local_3b8[24] = *(uint32_u *)(v17 - 792);
        *(uint32_u *)&local_3b8[28] = *(uint32_u *)(v17 - 788);
        *(uint32_u *)&local_3b8[32] = *(uint32_u *)(v17 - 784);
        *(uint32_u *)&local_3b8[36] = *(uint32_u *)(v17 - 780);
        *(uint32_u *)&local_3b8[40] = *(uint32_u *)(v17 - 776);
        *(uint32_u *)&local_3b8[44] = *(uint32_u *)(v17 - 772);
        v21 = *(v256_u *)(v17 - 768);
        *(v256_u *)&local_3b8[64] = *(v256_u *)(v17 - 752);
        *(v256_u *)&local_3b8[48] = v21;
        v22 = *(v256_u *)(v17 - 720);
        *(v256_u *)&local_3b8[128] = *(v256_u *)(v17 - 688);
        *(v256_u *)&local_3b8[96] = v22;
        v23 = *(v256_u *)(v17 - 656);
        *(v256_u *)&local_3b8[192] = *(v256_u *)(v17 - 624);
        *(v256_u *)&local_3b8[160] = v23;
        v24 = *(v256_u *)(v17 - 592);
        *(v256_u *)&local_3b8[256] = *(v256_u *)(v17 - 560);
        *(v256_u *)&local_3b8[224] = v24;
        *(uint32_u *)&local_3b8[288] = *(uint32_u *)(v17 - 528);
        *(uint32_u *)&local_3b8[292] = *(uint32_u *)(v17 - 524);
        *(uint32_u *)&local_3b8[296] = *(uint32_u *)(v17 - 520);
        *(uint32_u *)&local_3b8[300] = *(uint32_u *)(v17 - 516);
        *(uint32_u *)&local_3b8[304] = *(uint32_u *)(v17 - 512);
        *(uint32_u *)&local_3b8[308] = *(uint32_u *)(v17 - 508);
        *(uint32_u *)&local_3b8[312] = *(uint32_u *)(v17 - 504);
        *(uint32_u *)&local_3b8[316] = *(uint32_u *)(v17 - 500);
        *(uint32_u *)&local_3b8[320] = *(uint32_u *)(v17 - 496);
        *(uint32_u *)&local_3b8[324] = *(uint32_u *)(v17 - 492);
        *(uint32_u *)&local_3b8[328] = *(uint32_u *)(v17 - 488);
        *(uint32_u *)&local_3b8[332] = *(uint32_u *)(v17 - 484);
        *(uint32_u *)&local_3b8[336] = *(uint32_u *)(v17 - 480);
        *(uint32_u *)&local_3b8[340] = *(uint32_u *)(v17 - 476);
        *(uint32_u *)&local_3b8[344] = *(uint32_u *)(v17 - 472);
        *(uint32_u *)&local_3b8[348] = *(uint32_u *)(v17 - 468);
        *(uint32_u *)&local_3b8[352] = *(uint32_u *)(v17 - 464);
        *(uint32_u *)&local_3b8[356] = *(uint32_u *)(v17 - 460);
        *(uint32_u *)&local_3b8[360] = *(uint32_u *)(v17 - 456);
        *(uint32_u *)&local_3b8[364] = *(uint32_u *)(v17 - 452);
        *(uint32_u *)&local_3b8[368] = *(uint32_u *)(v17 - 448);
        *(uint32_u *)&local_3b8[372] = *(uint32_u *)(v17 - 444);
        *(uint32_u *)&local_3b8[376] = *(uint32_u *)(v17 - 440);
        *(uint32_u *)&local_3b8[380] = *(uint32_u *)(v17 - 436);
        v25 = *(v256_u *)(v17 - 400);
        *(v256_u *)&local_3b8[384] = *(v256_u *)(v17 - 432);
        *(v256_u *)&local_3b8[416] = v25;
        *(uint128_t *)&local_3b8[448] = *(uint128_t *)(v17 - 368);
        *(uint128_t *)&local_3b8[464] = *(uint128_t *)(v17 - 352);
        *(uint32_u *)&local_3b8[480] = *(uint32_u *)(v17 - 336);
        *(uint32_u *)&local_3b8[484] = *(uint32_u *)(v17 - 332);
        *(uint32_u *)&local_3b8[488] = *(uint32_u *)(v17 - 328);
        *(uint32_u *)&local_3b8[492] = *(uint32_u *)(v17 - 324);
        *(uint32_u *)&local_3b8[496] = *(uint32_u *)(v17 - 320);
        *(uint32_u *)&local_3b8[500] = *(uint32_u *)(v17 - 316);
        *(uint32_u *)&local_3b8[504] = *(uint32_u *)(v17 - 312);
        *(uint32_u *)&local_3b8[508] = *(uint32_u *)(v17 - 308);
        v26 = *(v256_u *)(v17 - 304);
        *(v256_u *)&local_3b8[544] = *(v256_u *)(v17 - 272);
        *(v256_u *)&local_3b8[512] = v26;
        v27 = *(v256_u *)(v17 - 208);
        *(v256_u *)&local_3b8[576] = *(v256_u *)(v17 - 240);
        *(v256_u *)&local_3b8[608] = v27;
        *(uint64_u *)&local_3b8[640] = *(uint64_u *)(v17 - 176);
        v28 = (void *)(v17 - 168);
        v29 = ((struct class_146568df0 *)(*(ptr_u *)v28));
        if (v29 != NULL) {
            sub_14503e5b0(v29);
            v30 = *(uint64_u *)v28;
        } else {
            v30 = 0;
        }
        *(uint64_u *)&local_3b8[648] = v30;
        *(uint64_u *)&local_3b8[656] = *(uint64_u *)(v17 - 160);
        *(uint32_u *)&local_3b8[672] = *(uint32_u *)(v17 - 144);
        *(uint32_u *)&local_3b8[676] = *(uint32_u *)(v17 - 140);
        *(uint32_u *)&local_3b8[680] = *(uint32_u *)(v17 - 136);
        *(uint32_u *)&local_3b8[684] = *(uint32_u *)(v17 - 132);
        *(uint32_u *)&local_3b8[688] = *(uint32_u *)(v17 - 128);
        *(uint32_u *)&local_3b8[692] = *(uint32_u *)(v17 - 124);
        *(uint32_u *)&local_3b8[696] = *(uint32_u *)(v17 - 120);
        *(uint32_u *)&local_3b8[700] = *(uint32_u *)(v17 - 116);
        v31 = *(uint128_t *)(v17 - 112);
        v32 = *(float_u *)(v17 - 108);
        *(uint128_t *)&local_3b8[704] = v31;
        *(uint32_u *)&local_3b8[760] = *(uint32_u *)(v17 - 56);
        *(v256_u *)&local_3b8[720] = *(v256_u *)(v17 - 96);
        *(uint64_u *)&local_3b8[752] = *(uint64_u *)(v17 - 64);
        *(uint32_u *)&local_3b8[764] = *(uint32_u *)(v17 - 52);
        *(uint32_u *)&local_3b8[768] = *(uint32_u *)(v17 - 48);
        *(uint32_u *)&local_3b8[772] = *(uint32_u *)(v17 - 44);
        *(uint128_u *)local_b0 = 0;
        *(uint64_u *)&local_b0[16] = 0;
        v33 = *(uint64_u *)(v17 - 32);
        if (__builtin_expect(!!(v33 != 0), 0)) {
            local_440 = *(uint64_u *)(v17 - 40);
            sub_145590ed0(((struct s_1401ca7b0_38 *)(local_b0)), local_b0, v33);
            local_438 = *(uint64_u *)local_b0;
            do {
                if (local_438 == 0) goto continue_b44;
                v34 = ((struct class_146568df0 *)(*(ptr_u *)local_440));
                if (v34 == NULL) {
                    v35 = 0;
                } else {
                    sub_14503e5b0(v34);
                    v35 = *(uint64_u *)local_440;
                }
                *(uint64_u *)local_438 = v35;
                v36 = *(ptr_u *)(local_440 + 8);
                if (v36 == NULL) {
                    v37 = 0;
                } else {
                    VCALL(v36, 1)(v36);
                    v37 = *(uint64_u *)(local_440 + 8);
                }
                v38 = (struct s_1440405c0_37 *)local_438;
                v39 = (struct s_1440405c0_38 *)local_440;
                v38->f0x8_64 = v37;
                v38->f0x10_8 = v39->f0x10_8;
                *(uint128_u *)(((char *)((void *)v38)) + 20) = *(uint128_u *)(((char *)((void *)v39)) + 20);
            continue_b44:
                local_440 = local_440 + 40;
                local_438 = local_438 + 40;
                v33 = v33 - 1;
            } while (v33 != 0);
            v40 = *(float_u *)&local_3b8[704];
            v32 = *(float_u *)&local_3b8[708];
            v41 = *(uint64_u *)&local_b0[8];
            v42 = *(ptr_u *)local_b0;
        } else {
            v40 = as_f32((uint32_t)v31);
            v41 = 0;
            v42 = NULL;
        }
        *(uint32_u *)&local_b0[24] = *(uint32_u *)(v17 - 16);
        v43 = (*(float_u *)(((char *)(v7)) + 44) - v32) / (float)(int64_t)(uint64_t)a4->f0x3c_32;
        *(float_u *)&local_408[12] = (*(float_u *)(((char *)(v7)) + 28) - v40) / (float)(int64_t)(uint64_t)a4->f0x38_32 + *(float_u *)&local_408[12];
        *(float_u *)&local_408[28] = v43 + *(float_u *)&local_408[28];
        if (__builtin_expect(!!(v41 != 0), 0)) {
            v44 = ((char *)(v42)) + v41 * 40 - 32;
            do {
                v45 = *(ptr_u *)v44;
                if (v45 != NULL) {
                    VCALL(v45, 2)(v45);
                }
                v46 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v44)) - 8)));
                if (v46 != NULL) {
                    sub_14503e5c0(v46);
                }
                v44 = ((char *)(v44)) - 40;
                v41 = v41 - 1;
            } while (v41 != 0);
            v42 = *(ptr_u *)local_b0;
        }
        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (struct s_1440405c0_32 *)a5;
        v47->vt->vf12__purecall(v47, v42);
        *(ptr_u *)local_3b8 = (void *)&g_146631d90;
        v48 = ((struct class_146568df0 *)(*(ptr_u *)&local_3b8[648]));
        if (v48 != NULL) {
            sub_14503e5c0(v48);
        }
        ((struct class_146639ac0 *)((struct class_146639ac0 *)local_3b8))->dtor();
        v49 = (void *)local_3c8;
        if (v49 != NULL) {
            VCALL(v49, 2)(v49);
        }
    }
    v50 = self->f0x9b78_64;
    v51 = a2->f0x48_32 - 2;
    if (__builtin_expect(!!(v51 <= 12), 1)) {
        switch ((uint64_t)v51) {
        case 0:
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                v52 = 0x3800001;
                v53 = 29;
                goto L_b27;
            }
            if (__builtin_expect(!!(*(uint8_t *)&g_14999ac0b != 0), 1)) {
                v52 = 521;
                v53 = 31;
                goto L_b27;
            }
            *(uint8_t *)&g_14999ac0b = a4 != NULL;
            v52 = 521;
            v53 = 31;
            goto L_b27;
        case 1: case 2: case 6: case 7: case 8: case 9: case 10:
            break;
        case 3:
            v52 = 0x3800000;
            v53 = 29;
            goto L_b27;
        case 4:
            v52 = 0x3800010;
            v53 = 29;
            goto L_b27;
        case 5:
            v52 = 0x3800002;
            v53 = 29;
            goto L_b27;
        case 11:
            v52 = 0x3800008;
            v53 = 29;
            goto L_b27;
        case 12:
            v52 = 0x3800004;
            v53 = 29;
            goto L_b27;
        default:
            __unreachable();
        }
    }
    if (*(uint8_t *)&g_14999ac0a != 0) {
        v52 = 0x800000;
        v53 = 29;
    } else {
        *(uint8_t *)&g_14999ac0a = 1;
        v52 = 0x800000;
        v53 = 29;
    }
L_b27:
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v52, v50);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = 1;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    v54 = ((char *)((void *)self)) + 9584;
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 22, local_68, 8, 0, 0);
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 34, local_428, 8, 0, 0);
    sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), v53, ((struct s_1406fedf0_2 *)(local_430)), 1, 0);
    if (!v13) {
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 34, local_408, 8, 2, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 11, a4, 1, 0);
    }
    if (v1 != NULL) {
        sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 34, local_3e8, 8, 2, 0);
        sub_1406fedf0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)), 0, v1, 1, 0);
    }
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 8, local_88, 4, 0, 0);
    sub_145392750(((char *)((void *)self)) + 4688, ((struct s_1406ff280_3 *)(v54)), 7, &local_88[16], 4, 0, 0);
    sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
    return self->vt->vf97__purecall(self);
}

struct class_146631d90 *class_146631d90::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146631d90_vtbl *)((void *)&g_146631d90));
    v1 = (struct s_14503e5c0_0 *)this->f0x288_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

int32_t sub_144041180(struct s_144041180_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    int32_t v1, v11;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v25, v26, v27, v29, v31, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v42;
    float v9;
    uint64_t v12, v16, v19, v35;
    v256_t v13, v14, v15, v17, v18, v20, v21, v22, v24;
    uint128_t v23;
    void *v28, *v30;

    v1 = a1->f0x10_32;
    if (!(v1 > 5)) {
        v8 = a1->f0x1c_32;
        v9 = a1->f0x24_f32 * a1->f0x20_f32;
        v10 = v9 >= 12800.0f ? v8 << 1 : v8 + (v8 == 0);
        v11 = v10 - 1;
            if (__builtin_expect(!!(v1 == 10), 0)) {
            v12 = 0;
        } else {
            v13 = concat256_128(ymm6h, xmm6);
            v14 = zext256_64((uint64_t)(uint32_t)v11 - 1);
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = (v10 + 6) & 0xfffffff8;
            v17 = zext256_32(((uint32_t)!(v9 >= 12800.0f) | 0x30) << 19);
            v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
            v19 = 0;
            do {
                v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v13, v13));
                v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   a3,   v19,   trunc128_256(v18),   trunc128_256(v24),   extract128_256(v18, 128),   extract128_256(v24, 128));
                v19 = v19 + 8;
            } while (v16 != v19);
            v12 = (uint32_t)v11;
        }
        v25 = a1->f0x18_32 & 7;
        v26 = v25 - 1;
        if (v26 > 4) {
            v27 = ((uint32_t)!(v9 >= 12800.0f) << 19) + ((uint64_t)(a2 & 1) << 1) + 0x1800000;
            v28 = ((char *)(a3)) + (v12 << 2);
            *(uint32_u *)v28 = v27;
            if ((int8_t)a2 > -1) {
                v2 = v10;
            } else {
                *(uint32_u *)v28 = v27 | 0x20;
                v2 = v10;
            }
        } else {
            v29 = *(uint32_u *)(g_14659d224 + ((uint64_t)v26 << 2));
            v30 = ((char *)(a3)) + (v12 << 2);
            v31 = a1->f0x18_32;
            *(uint32_u *)v30 = v29;
            if (((uint8_t)v31 & 0x20) != 0) {
                v32 = ((uint32_t)(v25 - 3 < 3) << 12) + 4096;
                v33 = v29 | v32;
                *(uint32_u *)v30 = v33;
                v34 = a1->f0x18_32 & 0x50;
                v35 = v33;
            } else if ((int8_t)v31 < 0) {
                v36 = 2048;
                v37 = v29 | v36;
                *(uint32_u *)v30 = v37;
                v34 = a1->f0x18_32 & 0x50;
                v35 = v37;
            } else {
                v38 = v31 & 0x50;
                if (((v38 ^ 0x40) | (v25 ^ 1)) == 0) {
                    v39 = 2048;
                    v40 = v29 | v39;
                    *(uint32_u *)v30 = v40;
                    v34 = a1->f0x18_32 & 0x50;
                    v35 = v40;
                } else {
                    v34 = v38;
                    v35 = v29;
                }
            }
            v41 = a2 & 0x80;
            v42 = a2 & 1;
            if ((v34 | v42 | v41) == 0) {
                v2 = v10;
            } else {
                *(uint32_u *)v30 = (v41 >> 2) + (uint32_t)((v34 == 0 ? (uint32_t)v35 : (uint32_t)(v35 + 0x4000)) + ((uint64_t)v42 << 1));
                v2 = v10;
            }
        }
    } else {
        if (v1 == 11) {
            *(uint32_u *)a3 = 4;
            v2 = 1;
        } else {
            if (v1 == 10) {
                *(uint32_u *)a3 = 0x2000000;
                v3 = a1->f0x30_32;
                if (v3 == 2) {
                    v4 = 0x2000400;
                    v5 = 0x2000420;
                    *(uint32_u *)a3 = v4;
                } else if (v3 != 3) {
                    v5 = 0x2000020;
                } else {
                    v6 = 0x2000200;
                    v5 = 0x2000220;
                    *(uint32_u *)a3 = v6;
                }
                if (__builtin_expect(!!((int8_t)a2 > -1), 0)) {
                    return 1;
                }
                v2 = 1;
            } else {
                if (v1 != 8) {
                    return 0;
                }
                v7 = ((uint64_t)(a2 & 1) << 1) + 0x1400000;
                *(uint32_u *)a3 = v7;
                if (__builtin_expect(!!((int8_t)a2 > -1), 0)) {
                    return 1;
                }
                v5 = v7 | 0x20;
                v2 = 1;
            }
            *(uint32_u *)a3 = v5;
        }
    }
    return v2;
}

struct class_146590410 *class_146590410::vf0(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146590410_vtbl *)((void *)&g_146590410));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

int8_t class_146590410::vf2(void *a2)
{
    void *v1;

    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->f0x8_64 = (uint64_t)a2;
    return 1;
}

struct class_146632e80 *class_146632e80::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146632e80_vtbl *)((void *)&g_146632e80));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void sub_144041510(struct s_144041510_0 *a1, struct s_144041510_1 *a2)
{
    a1->f0x10_32 = a2->f0x0_32;
    a1->f0x14_32 = a2->f0x4_32;
    a1->f0x18_32 = a2->f0x8_32;
    a1->f0x1c_32 = a2->f0xc_32;
    return;
}

void sub_144041540(struct s_144041540_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v12, v14;
    void *v8, *v9, *v10;
    struct s_14503e5c0_0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 >= v3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (v3 + 7) & 0xfffffffffffffff8;
        v6 = v5 << 5;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b17;
        }
    } else {
        v8 = (void *)((v1 << 5) + a1->f0x0_64 - 16);
        do {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v10 = *(ptr_u *)(((char *)(v8)) - 8);
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
            }
            v11 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
            if (v11 != NULL) {
                sub_14503e5c0(v11);
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 32;
        } while (a3 != v1);
        v12 = a1->f0x10_64;
        if (((v12 >= a3) | (v12 >> 1 <= a3)) != 0) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (a3 + 7) & 0xfffffffffffffff8;
        v6 = v5 << 5;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b17;
        }
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v14 = v13->vt->vf11__purecall(v13, v4, v6);
    goto L_b18;
L_b17:
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 2;
    v14 = v15->vt->vf14__purecall(v15, a2, v6, v7);
L_b18:
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
}

void sub_144041650(void *a1, struct s_144041650_1 *a2, struct s_144041650_2 *a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v7, *v9, *v11, *v15;
    uint64_t v3, v4, v13, v16;
    uint32_t v5, v14;
    struct s_144041650_32 *v6, *v10;
    int8_t v8, v12;

    v1 = a3->f0xf_8;
    if ((v1 & 8) != 0) {
        v2 = ((char *)((void *)a3)) + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint32_t)v1 & 0xf) * 5) << 4) + 16;
    } else {
        v2 = NULL;
    }
    v3 = 2;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_144041650_32 *)a2->f0x0_64;
        v7 = (void *)v6->f0x18_64;
        v8 = *(uint8_t *)(((char *)(v7)) + v3 - 2);
        if (v8 > 37) {
            v9 = (void *)v6->f0x10_64;
            if (*(int16_u *)(((char *)(v9)) + v4) < 0) {
                v10 = (struct s_144041650_32 *)a2->f0x8_64;
                v11 = (void *)v10->f0x18_64;
                v12 = *(uint8_t *)(((char *)(v11)) + v3 - 2);
                if (__builtin_expect(!!(v12 < 38), 0)) {
                    v13 = v12;
                    v14 = *(uint8_t *)(v10->f0x10_64 + v13 * 10 + 4) * (uint32_t)*(uint8_t *)(((char *)(v11)) + v3);
                } else {
                    v15 = (void *)v10->f0x10_64;
                    if (*(int16_u *)(((char *)(v15)) + v4) <= -1) goto continue_b10;
                    v14 = *(int16_u *)(((char *)(v15)) + v4 + 6);
                }
            } else {
                v14 = *(int16_u *)(((char *)(v9)) + v4 + 6);
            }
        } else {
            v16 = v8;
            v14 = *(uint8_t *)(v6->f0x10_64 + v16 * 10 + 4) * (uint32_t)*(uint8_t *)(((char *)(v7)) + v3);
        }
        if (v14 != 0) {
            sub_145392750(a1, a2, v5, v2, v14, 0, a4);
            v2 = ((char *)(v2)) + ((uint64_t)v14 << 2);
        }
    continue_b10:
        v3 = v3 + 3;
        v4 = v4 + 10;
        v5 = v5 + 1;
    } while (v3 != 116);
    return;
}

struct class_146639ac0 *sub_144041750(struct class_146639ac0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_1445636a0(a1);
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}

struct class_146597c20 *class_146597c20::vf0(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    void *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146597c20_vtbl *)((void *)&g_146597c20));
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    this->vt = ((struct class_146597c20_vtbl *)((void *)&g_146597c40));
    sub_1413361f0(((struct s_140724e30_0 *)(((char *)((void *)this)) + 24)));
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 1) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
        }
    }
    if (a2 != 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this);
    }
    return this;
}

uint64_t sub_144041800(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14658db60 *)((struct class_14658db60 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_14658db60 *class_14658db60::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    sub_144041840(((struct class_146631be0 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_144041840(struct class_146631be0 *a1)
{
    struct class_146633eb0 *v1;
    void *v2, *v5, *v7, *v11, *v13, *v18, *v19, *v23;
    struct class_146197d60 *v3;
    uint16_t v4, v10;
    uint64_t v6, v8, v9, v12, v14, v15, v16, v17, v21;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    uint32_t v24;
    struct class_14663bde0 *v25;
    uint64_t local_30;

    v1 = (struct class_146633eb0 *)a1->f0x78_64;
    v2 = ((char *)((void *)v1)) + 56;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
    ((struct class_14658db60 *)((struct class_14658db60 *)a1))->vf11();
    v3 = (struct class_146197d60 *)a1->f0x268_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0x268_64 = 0;
    }
    *(uint64_u *)(a1->f0x78_64 + 16) = 0;
    sub_1404333e0(((struct class_14663bd90 *)(v2)));
    v4 = a1->f0x262_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x258_64;
        v6 = (uint64_t)v4 * 104;
        v7 = ((char *)(v5)) + 15;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(((char *)(v5)) + v8 + 96);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 104;
        } while (v6 != v8);
        sub_144fc9930(&local_30, 0);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        sub_144fd9d80(local_30);
    }
    v10 = a1->f0x252_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x248_64;
        v12 = (uint64_t)v10 * 104;
        v13 = ((char *)(v11)) + 15;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(((char *)(v11)) + v14 + 96);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v13 + v14) & 0xfffffffffffffff0);
            }
            v14 = v14 + 104;
        } while (v12 != v14);
        sub_144fc9930(&local_30, 0);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        sub_144fd9d80(local_30);
    }
    sub_140433710(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 464)), 1);
    v16 = a1->f0x1d0_64;
    v17 = a1->f0x1d8_64;
    if (v17 != 0) {
        v18 = (void *)(v16 + ((v17 << 7) + (v17 << 3)) - 136);
        do {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                VCALL(v19, 2)(v19);
            }
            v18 = ((char *)(v18)) - 136;
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = a1->f0x1d0_64;
    }
    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v20->vt->vf12__purecall(v20, v16);
    a1->f0xe0_64 = (uint64_t)&g_146597c20;
    v21 = a1->f0x1b8_64;
    if (v21 != 0) {
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22->vt->vf12__purecall(v22, v21);
    }
    a1->f0xe0_64 = (uint64_t)&g_146597c40;
    sub_1413361f0(((struct s_140724e30_0 *)(((char *)((void *)a1)) + 248)));
    v23 = (void *)a1->f0x110_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)v23, 0xffffffff);
        if (v24 == 1) {
            v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v25->vt->vf12__purecall(v25, v23);
        }
    }
    ((struct class_146631be0 *)(a1))->ctor();
    return;
}

uint64_t sub_144041a30(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14658db60 *)((struct class_14658db60 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}
