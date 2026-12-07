#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141618fa0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/script/script_14196a080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/control/control_14225f740.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/peds/peds_142307420.h"
#include "americas/src/sub_story/game/control/control_1423bfba0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56560.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144033040.h"
#include "americas/src/sub_story/game/network/network_1440330f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"

void sub_1427d2840(uint64_t a1, struct class_146316cb0 *a2)
{
    ((struct class_146316cb0 *)(a2))->ctor(); return;
}

void class_146316cb0::ctor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_20;

    v1 = (void *)this->f0x118_64;
    v2 = this->f0x110_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    this->f0x118_64 = 0;
    this->f0x110_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x118_64 = 0;
    this->vt = ((struct class_146316cb0_vtbl *)((void *)&g_146316cb0));
    this->f0xf0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x100_64)));
    return;
}

struct class_14659e650 *class_1462f6e50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691ad68));
}

struct class_1462f6e50 *sub_1427d29e0(void)
{
    struct class_1462f6e50 *v1;

    v1 = (struct class_1462f6e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_146317120;
        v1->vt = ((struct class_1462f6e50_vtbl *)((void *)&g_1462f6e50));
        ((struct class_146317120 *)((struct class_146317120 *)((uint64_t)v1 + 32)))->ctor_2();
    }
    return v1;
}

void sub_1427d2a30(uint64_t a1, struct class_1462f6e50 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x8_64 = (uint64_t)&g_146317120;
    a2->vt = ((struct class_1462f6e50_vtbl *)((void *)&g_1462f6e50));
    v1 = ((char *)((void *)a2)) + 32;
    ((struct class_146317120 *)((struct class_146317120 *)v1))->ctor_2(); return;
}

void sub_1427d2a60(uint64_t a1, struct class_1462f6e90 *a2)
{
    a2->f0x20_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x30_64)));
    a2->vt = ((struct class_1462f6e90_vtbl *)((void *)&g_1462f6e90));
    a2->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x18_64))); return;
}

int8_t class_1462f6e90__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1427d2b00(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_1462f6e90__vf1(uint64_t a1, void *a2)
{
    sub_1427d2b00(a2);
    return a2;
}

struct class_14659e650 *class_1462f6e90__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691ace8));
}

void sub_1427d2b00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691ac78;
    return;
}

int8_t class_1462f6e50__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d2cb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1462f6e90__vf0(((uint64_t)((struct class_1462f6e90 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f6e50__vf1(uint64_t a1, void *a2)
{
    sub_1427d2cb0(a2);
    return a2;
}

void *class_1462f6e50::vf2(void *a2)
{
    class_1462f6e90__vf1(((uint64_t)((struct class_1462f6e90 *)__noarg)), a2);
    return a2;
}

struct class_1462f6e50 *class_1462f6e50::deleting_dtor(uint32_t a2)
{
    this->f0x20_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1462f6e50_vtbl *)((void *)&g_1462f6e90));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1462f6e50::vf5(struct s_14050c330_0 *a2)
{
    struct class_1462f6e50 *self = this;
    struct s_14105b8c0_0 *v1;
    uint8_t local_40[24];

    *(uint32_u *)&local_40[8] = self->f0x10_32;
    *(uint64_u *)&local_40[16] = sub_144fb5bf0(((void *)(self->f0x18_64)), 0xffffffff);
    *(ptr_u *)local_40 = (void *)&g_146317120;
    v1 = (struct s_14105b8c0_0 *)sub_1411cf280(a2, local_40);
    *(ptr_u *)local_40 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_40[16])));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x20_64, 2))(((char *)((void *)self)) + 32)   != 0) {
            *(uint32_u *)&local_40[8] = self->f0x28_32;
            *(uint64_u *)&local_40[16] = sub_144fb5bf0(((void *)(self->f0x30_64)), 0xffffffff);
            *(ptr_u *)local_40 = (void *)&g_146317120;
            sub_14105b8c0(v1, self->f0x38_32, ((struct s_140004ce0_1 *)(local_40)));
            *(ptr_u *)local_40 = (void *)&g_146317150;
            sub_144fb0750(((void *)(*(uint64_u *)&local_40[16])));
        }
    }
    return;
}

void sub_1427d2cb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691ad78;
    return;
}

void sub_1427d2cc0(uint64_t a1, struct class_1462f6d60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2250 *)((struct class_1462f2250 *)a2))->ctor();
        a2->vt = ((struct class_1462f6d60_vtbl *)((void *)&g_1462f6d60));
        a2->f0x188_32 = 0;
        a2->f0x190_32 = 0xfffffff;
    }
    return;
}

struct class_1462f6d60 *class_1462f6d60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462f6d60_vtbl *)((void *)&g_1462f6d60));
    sub_144fefc30(((char *)((void *)this)) + 400);
    this->vt = ((struct class_1462f6d60_vtbl *)((void *)&g_1462f2250));
    ((struct class_146316cb0 *)((struct class_146316cb0 *)((uint64_t)this + 56)))->ctor();
    ((struct class_1462f2340 *)((struct class_1462f2340 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462f6d60::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d42d0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462f2250 *)((struct class_1462f2250 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

void *class_1462f6d60__vf2(uint64_t a1, void *a2)
{
    sub_1427d42d0(a2);
    return a2;
}

void *class_1462f6d60::vf3(void *a2)
{
    class_1462f2250__vf2(((uint64_t)((struct class_1462f2250 *)__noarg)), a2);
    return a2;
}

int8_t sub_1427d2de0(struct s_1427d2de0_0 *a1)
{
    return a1->f0x18c_8;
}

void class_1462f2250::vf12(void *a2)
{
    struct s_1405932b0_0 *v1;
    struct s_140b844a0_0 *v2;
    uint8_t v3;
    uint8_t local_38[16];

    this->vt->vf28__purecall(this, local_38);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_38[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_38));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) == 0) {
        sub_140cdceb0(v2);
        sub_1427d3fc0(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v2, a2, 1, this->f0x178_8, this->f0x16c_32);
        this->f0x180_8 = 1;
    }
    return;
}

void class_1462f2250::vf13(void *a2)
{
    struct s_1405932b0_0 *v1;
    struct s_140b844a0_0 *v2;
    uint8_t v3;
    uint8_t local_40[17];

    this->vt->vf28__purecall(this, local_40);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_40[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_40));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) != 0) {
        return;
    }
    sub_1427d3fc0(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v2, a2, 0, this->f0x178_8, this->f0x16c_32);
    if (__builtin_expect(!!(this->f0x17d_8 == 1), 0)) {
        ((struct class_146315380 *)((struct class_146315380 *)local_40))->ctor(v2);
        *(ptr_u *)local_40 = (void *)&g_146316de0;
        *(uint8_t *)&local_40[16] = 1;
        sub_1457e5bb0(v2, ((uint64_t)(local_40)));
    }
    if (this->f0x17b_8 == 1) {
        sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0);
    }
    return;
}

void class_1462f2250::vf15()
{
    struct s_1405932b0_0 *v1;
    struct s_1427d3f70_1 *v2;
    bool v3;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = (uint64_t)&g_146316ac0;
    sub_1457e5b90(((struct s_14050c330_0 *)(this->f0x30_64)));
    this->vt->vf28__purecall(this, local_28);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) == 0) {
        sub_1427d3f70(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v2, this->f0x170_32);
    }
    return;
}

void class_1462f2250::vf16()
{
    struct s_1405932b0_0 *v1;
    struct s_140b844a0_0 *v2;
    bool v3;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = (uint64_t)&g_146316b10;
    sub_1457e5b90(((struct s_14050c330_0 *)(this->f0x30_64)));
    this->vt->vf28__purecall(this, local_28);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) == 0) {
        sub_1427d3f30(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v2, this->f0x174_32);
    }
    return;
}

int32_t class_1462f2250::vf17(void *a2)
{
    struct s_1405932b0_0 *v1;
    void *v2;
    bool v3;
    uint64_t v4, v6;
    uint8_t v5;
    uint8_t local_38[16];

    this->vt->vf28__purecall(this, local_38);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_38[8]));
    v2 = *(ptr_u *)local_38;
    v3 = v1 == NULL;
    ((void (*)(FD_ANYARGS))sub_1405932b0)(v1,   &v4);
    v5 = (v2 == NULL) | v3;
    if (!(v5 != 0)) {
        sub_1427d3920(this, v2, a2, this->f0x164_32 == 0);
        v6 = sub_1427d39c0(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)), v2, this->f0x164_32);
    } else {
        v6 = (v4 & 0xffffffffffffff00) | v5;
    }
    return v6;
}

int8_t class_1462f2250::vf18()
{
    return sub_1427d38f0(((struct s_1427d38f0_0 *)(((char *)((void *)this)) + 56)));
}

void class_1462f2250::vf19()
{
    void *v1;
    struct s_1405932b0_0 *v2;
    uint8_t local_28[16];

    this->vt->vf28__purecall(this, local_28);
    v1 = *(ptr_u *)local_28;
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
    sub_1405932b0(v2);
    if (__builtin_expect(!!(v2 != NULL && v1 != NULL), 1)) {
        sub_1427d3890(this, v1);
    }
    return;
}

struct s_1427d3110_16 *class_1462f2250::vf23()
{
    struct s_1427d3110_16 *v1;

    v1 = (struct s_1427d3110_16 *)sub_1427d31e0(((struct s_1402adf50_33 *)(((char *)((void *)this)) + 56)));
    if (v1 == NULL) {
        sub_1427d33f0(this);
    } else {
        v1->f0x10_64 = 0;
        sub_1427d3470(this, ((char *)((void *)v1)) + 16);
        v1->f0x8_64 = (uint64_t)this;
    }
    return v1;
}

int32_t class_1462f6d60::vf26()
{
    return sub_144fefc30(((char *)((void *)this)) + 400);
}

struct s_140593400_0 *class_1462f6d60::vf27(struct s_140593400_0 *a2)
{
    uint32_t local_14;

    sub_140019da0(this->f0x188_32, &local_14);
    sub_1427d31a0(a2, local_14);
    return a2;
}

void sub_1427d31a0(struct s_140593400_0 *a1, uint32_t a2)
{
    sub_1427d31d0();
    sub_140593400(a1, ((struct s_14050c330_0 *)(sub_14169da90(a2)))); return;
}

void sub_1427d31d0(void)
{
    sub_144ec8b40(); return;
}

void *sub_1427d31e0(struct s_1427d31e0_0 *a1)
{
    uint32_t v1, v5;
    struct class_146187b70 *v2;
    struct class_1462f38b8 *v3;
    void *v4, *v7, *v8, *v12, *v15;
    uint64_t v6, v9, v10, v13, v14;
    uint16_t v11;

    v1 = 0;
    v2 = NULL;
    v3 = NULL;
    do {
        v4 = (void *)a1->f0x118_64;
        v5 = (uint32_t)sub_1457e5870(a1->f0x110_32, v4, v1);
        v6 = v5 != -1 ? (uint64_t)(v5 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v5 & 0xf) * 24 + 16 : 0;
        if (v5 == -1) goto continue_b14;
        v7 = (void *)(v6 + 8);
        v8 = (void *)(v6 + 16);
        if ((uint8_t)sub_140597ee0(*(uint32_u *)v7, ((void *)(*(uint64_u *)v8))) == 0) goto continue_b14;
        if (((v3 != NULL) | (v2 == NULL)) == 0) {
            v3 = (struct class_1462f38b8 *)sub_144f97130(48);
            v3->f0x28_64 = 0;
            *(v256_u *)(((char *)((void *)v3)) + 8) = v256(0, 0, 0, 0);
            v3->vt = ((struct class_1462f38b8_vtbl *)((void *)&g_1462f38b8));
            v9 = sub_144d9c140(8, 128);
            v3->f0x2a_16 = 16;
            v3->f0x20_64 = v9;
            v10 = v3->f0x28_16;
            v3->f0x28_16 = v10 + 1;
            *(ptr_u *)(v9 + (v10 << 3)) = v2;
        }
        v2 = (struct class_146187b70 *)sub_144f97130(48);
        if (v2 != NULL) {
            *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 24) = 0;
            v2->vt = ((struct class_146187b70_vtbl *)((void *)&g_1462f38c8));
            sub_142307410(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 32)), *(uint32_u *)v7, ((void *)(*(uint64_u *)v8)));
        }
        if (v3 != NULL) {
            v11 = v3->f0x28_16;
            v12 = (void *)v3->f0x20_64;
            if (v11 != v3->f0x2a_16) {
                v13 = v11;
            } else {
                v14 = (uint64_t)v11 << 3;
                v15 = (void *)sub_144d9c140(8, v14 + 128);
                memcpy(v15, v12, v14);
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                v3->f0x2a_16 = v11 + 16;
                v3->f0x20_64 = (uint64_t)v15;
                v13 = v3->f0x28_16;
                v12 = v15;
            }
            v3->f0x28_16 = v13 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v13 << 3)) = v2;
        }
    continue_b14:
        v1 = v1 + 1;
    } while (v1 != 6);
    if (v2 == NULL) {
        v2 = (struct class_146187b70 *)sub_144f97130(32);
        if (v2 != NULL) {
            *(uint64_u *)(((char *)((void *)v2)) + 24) = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
            v2->vt = ((struct class_146187b70_vtbl *)((void *)&g_1462f38d8));
        }
    }
    return v3 != NULL ? (void *)v3 : (void *)v2;
}

uint64_t sub_1427d33f0(struct s_1427d33f0_0 *a1)
{
    struct s_1405932b0_0 *v1;
    struct s_140591110_0 *v2;
    bool v3;
    uint8_t local_28[16];

    VCALL(a1, 28)(a1, local_28);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) == 0) {
        if (a1->f0x17c_8 == 1) {
            sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0);
        }
        sub_1427d3480(((struct s_141670470_0 *)(((char *)((void *)a1)) + 56)), v2);
        sub_1427d35a0(a1);
    }
    return sub_1427d3600(((struct s_141670470_0 *)(((char *)((void *)a1)) + 56)));
}

struct class_1462f2250 *sub_1427d3470(struct class_1462f2250 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427d33f0;
    return a1;
}

void sub_1427d3480(struct s_1427d3480_0 *a1, struct s_140591110_0 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    sub_14196a080(a2);
    v1 = a1->f0x110_32;
    if (v1 == 0) {
        a1->f0x114_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x114_32 = 0;
    return;
}

void sub_1427d35a0(void *a1)
{
    struct s_1405932b0_0 *v1;
    struct s_140b844a0_0 *v2;
    bool v3;
    uint8_t local_28[16];

    VCALL(a1, 28)(a1, local_28);
    v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    v3 = v1 == NULL;
    sub_1405932b0(v1);
    if (((v2 == NULL) | v3) == 0) {
        sub_140b844a0(v2, 0);
        sub_142a56560(v2);
    }
    VCALL(a1, 26)(a1);
    return;
}

uint64_t sub_1427d3600(struct s_1427d3600_0 *a1)
{
    int32_t v1, v3, v4, v5;
    void *v2, *v8;
    uint64_t v6, v7, v10;
    bool v9;

    v1 = a1->f0x110_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x118_64;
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
    if (v7 == v6) {
        return v6;
    }
    v8 = ((char *)(v2)) + (v7 + 16);
    do {
        sub_141601e30(((struct s_14148ff70_34 *)(((char *)(v8)) + 8)));
        if (v4 == v3) {
            v6 = v3;
            goto continue_b16;
        }
        v6 = v4 + 1;
        for (;;) {
            v9 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) goto continue_b16;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b16:
        v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (void *)(v10 + 16);
        v4 = v6;
    } while (v10 != (uint64_t)(a1->f0x110_32 & 0xfffffff) * 400 + a1->f0x118_64);
    return v6;
}

struct class_1462f38d8 *class_1462f38d8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462f38d8_vtbl *)((void *)&g_146187b70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1462f38c8 *class_1462f38c8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462f38c8_vtbl *)((void *)&g_146187b70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1462f38c8::vf1()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x20_32;
    v2 = (uint8_t)sub_140597ea0(v1, ((struct s_140597ea0_1 *)(this->f0x28_64))) ^ 1;
    return v2;
}

struct class_1462f38b8 *class_1462f38b8::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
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
    this->f0x28_16 = 0;
    if (this->f0x2a_16 != 0) {
        v6 = this->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    this->vt = ((struct class_1462f38b8_vtbl *)((void *)&g_146187b70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_1462f38b8::vf1()
{
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6));
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1427d3890(struct class_1462f2250 *a1, void *a2)
{
    uint8_t local_28[16];

    ((struct class_1461967d0 *)((struct class_1461967d0 *)local_28))->ctor(((void *)(sub_1457e5a20(a2))));
    sub_1457e5bb0(a2, ((uint64_t)(local_28)));
    if (__builtin_expect(!!(a1->f0x17e_8 == 1), 0)) {
        sub_1457e5cf0(a1, a2, 0);
        a1->f0x17e_8 = 0;
    }
    return;
}

int8_t sub_1427d38f0(struct s_1427d38f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1457e57c0(a1->f0x110_32, ((void *)(a1->f0x118_64)), 5);
    return (~(uint8_t)v1 | a1->f0x122_8) & 1;
}

void sub_1427d3920(struct class_1462f2250 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_1427d3920_32 *v3;
    uint8_t local_40[24];

    v1 = sub_1457e5a20(a2);
    sub_1427d3e80(a2);
    if (a3 == NULL) {
        v2 = 0;
    } else {
        sub_1440330f0(local_40);
        v2 = VCALL(a3, 1)(a3, local_40);
    }
    if (__builtin_expect(!!(a1->f0x179_8 != 0 || a4 != 0), 0)) {
        ((struct class_146196820 *)((struct class_146196820 *)local_40))->ctor(((void *)(v1)), (uint8_t)v2);
        sub_1457e5b90(((struct s_14050c330_0 *)(a1->f0x30_64)));
    } else {
        v3 = (struct s_1427d3920_32 *)a1->f0x30_64;
        if (v3 != NULL) {
            v3->f0x310_8 = v2;
        }
    }
    return;
}

int32_t sub_1427d39c0(struct s_1427d39c0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x122_8 = 0;
    return sub_1427d39e0(((struct s_141670470_0 *)(a1)), 5, a2, a3);
}

int32_t sub_1427d39e0(struct s_1427d39e0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v40, v57, v58, v59, v60, v61, v65;
    void *v2, *v18, *v21, *v51, *v52, *v54, *v55, *v56, *v63, *v67;
    uint64_t v4, v10, v29, v30, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v62, v66,
        v70;
    uint8_t v9;
    struct s_144f21d00_0 *v12;
    bool v13;
    uint128_t v19, v64;
    struct s_1427d39e0_32 *v68;
    struct s_141601e80_0 *v69;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        local_90 = (uint64_t)a3;
        local_7c = a4;
        sub_1427d3600(a1);
        v1 = a1->f0x110_32;
        v2 = (void *)a1->f0x118_64;
        local_94 = a2;
        v3 = (uint32_t)sub_1457e5870(v1, v2, a2);
        v4 = v3 != -1 ? (uint64_t)(v3 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v3 & 0xf) * 24 + 16 : 0;
        if (v3 == -1) {
            v5 = local_94;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            local_80 = v8 >> 7;
            local_84 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            v10 = v1;
            v11 = v5;
            v12 = (struct s_144f21d00_0 *)local_90;
            for (;;) {
                v13 = (uint32_t)v10 == 0;
                if (__builtin_expect(!!(v13), 0)) {
                    v14 = 0;
                } else {
                    v15 = v10 - 1;
                    v16 = local_80;
                    for (;;) {
                        v17 = v16 & v15;
                        v18 = ((char *)(v2)) + (uint64_t)v17 * 400;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 24) != v11) goto continue_1427d3b3b;
                                v24 = (uint32_t)v10 << 4;
                                v25 = v23 | (v17 << 4);
                                if (v25 == v24) {
                                    v26 = v24;
                                } else {
                                    v27 = v25;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                            v26 = v27;
                                            goto L_b36;
                                        }
                                        v28 = v27 + 1;
                                        v27 = v28;
                                    } while (v24 != v27);
                                    v26 = v24;
                                }
                            L_b36:
                                v29 = v26 >> 4;
                                v30 = v26 & 0xf;
                                goto break_b37;
                            continue_1427d3b3b:
                                v31 = (v22 - 1) & v22;
                                v22 = v31;
                            } while (v22 != 0);
                        }
                        v32 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                        if (v32 != 0) break;
                        v16 = v17 + 1;
                    }
                    v33 = a1->f0x114_32;
                    if (v33 != (uint32_t)v10 * 1392 / 100) {
                        v34 = ctz32(v32);
                        v35 = (v17 << 4) | v34;
                        *(uint8_t *)(((char *)(v18)) + v34) = local_84;
                        a1->f0x114_32 = a1->f0x114_32 + 1;
                        v2 = (void *)a1->f0x118_64;
                        v36 = a1->f0x110_32 << 4;
                        if (v35 == v36) {
                            v37 = v35;
                        } else {
                            v37 = v35;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                                v38 = v37 + 1;
                                if (v36 == v38) {
                                    v37 = v36;
                                    break;
                                }
                                v37 = v38;
                            }
                        }
                        v30 = v37 & 0xf;
                        v29 = v37 >> 4;
                        v39 = v29 * 400 + (uint64_t)v2 + v30 * 24;
                        *(uint32_u *)(v39 + 16) = v11;
                        ((struct s_141502c50_0 * (*)(FD_ANYARGS))sub_141502c50)(v39 + 24, __noarg);
                        v12 = (struct s_144f21d00_0 *)local_90;
                        break;
                    }
                    v14 = v33;
                }
                v40 = v14 << 1;
                v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
                v42 = (v41 >> 1) | v41;
                v43 = (v42 >> 2) | v42;
                v44 = (v43 >> 4) | v43;
                v45 = (v44 >> 8) | v44;
                v46 = ((v45 >> 16) | v45) + 1;
                v47 = (v46 >> 4) * 400;
                sub_144fc9930(&local_78, 0);
                v48 = sub_144d9c140(16, v47);
                sub_144fd9d80(local_78);
                a1->f0x118_64 = v48;
                a1->f0x110_32 = (uint32_t)(v46 >> 4);
                v49 = 0;
                do {
                    *(uint64_u *)(v48 + v49) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v48 + v49))) + 8) = 0x8080808080808080;
                    v49 = v49 + 400;
                } while (v47 != v49);
                if (!v13) {
                    v50 = (uint64_t)(uint32_t)v10 * 400 + (uint64_t)v2;
                    v51 = v2;
                    do {
                        v52 = ((char *)(v51)) + 16;
                        v53 = 0;
                        do {
                            v54 = ((char *)(v51)) + v53;
                            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b25;
                            v55 = (void *)a1->f0x118_64;
                            v56 = ((char *)(v52)) + v53 * 24;
                            v57 = *(uint32_u *)v56;
                            v58 = a1->f0x110_32 - 1;
                            v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                            v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                            v61 = (v60 >> 16) ^ v60;
                            v62 = (v61 >> 7) & v58;
                            for (;;) {
                                v63 = ((char *)(v55)) + v62 * 400;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                if (v65 != 0) break;
                                v62 = ((uint32_t)v62 + 1) & v58;
                            }
                            v66 = ctz32(v65);
                            *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v61 & 0x7f;
                            v67 = ((char *)(v63)) + v66 * 24;
                            *(uint32_u *)(((char *)(v67)) + 16) = *(uint32_u *)v56;
                            sub_142307420(((struct s_140057970_32 *)(((char *)(v67)) + 24)), ((struct s_140057970_32 *)(((char *)(v56)) + 8)));
                            *(uint8_t *)v54 = 128;
                        continue_b25:
                            v53 = v53 + 1;
                        } while (v53 != 16);
                        v51 = ((char *)(v51)) + 400;
                    } while ((uint64_t)v51 != v50);
                }
                sub_144fc9930(&local_78, 0);
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                sub_144fd9d80(local_78);
                v10 = a1->f0x110_32;
                v2 = (void *)a1->f0x118_64;
                v11 = local_94;
                v12 = (struct s_144f21d00_0 *)local_90;
            }
        break_b37:
            v68 = ((struct s_14148ff70_34 *)(((char *)(v2)) + v29 * 400 + v30 * 24 + 24));
        } else {
            v12 = (struct s_144f21d00_0 *)local_90;
            v68 = (struct s_1427d39e0_32 *)(v4 + 8);
        }
        v69 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_14076bf70(v12))));
        sub_141601e80(v69, ((struct s_14148ff70_34 *)(&local_78)), local_7c, a1, 0);
        sub_141601c10(v68, ((struct s_140057970_32 *)(&local_78)));
        v70 = sub_140597ee0(v68->f0x0_32, ((void *)(v68->f0x8_64)));
    } else {
        v70 = 0;
    }
    return v70;
}

void sub_1427d3e80(void *a1)
{
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[32];

    ((struct class_14630dc00 *)((struct class_14630dc00 *)local_38))->ctor();
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427d3ee0;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14195c340(a1, ((uint64_t)(local_30)));
    return;
}

int32_t sub_1427d3ee0(void *a1, struct s_1427d3ee0_1 *a2)
{
    uint32_t v1;
    uint8_t local_1c[4];

    sub_141aceee0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, local_1c)   != 0) {
        v1 = 1;
    } else {
        sub_140591110(a2, *(uint64_u *)a1);
        v1 = 0;
    }
    return v1;
}

void sub_1427d3f30(struct s_1427d3f30_0 *a1, struct s_140b844a0_0 *a2, uint32_t a3)
{
    if (a1->f0x120_8 == 1) {
        if ((uint8_t)sub_1427d39e0(((struct s_141670470_0 *)(a1)), 3, a2, a3) == 0) {
            sub_140b844a0(a2, 1); return;
        }
    }
    return;
}

void sub_1427d3f70(struct s_1427d3f70_0 *a1, struct s_1427d3f70_1 *a2, uint32_t a3)
{
    a1->f0x120_8 = a2->f0x154_8;
    if ((uint8_t)sub_1427d39e0(((struct s_141670470_0 *)(a1)), 2, a2, a3) != 0 || a1->f0x123_8 != 1) {
        return;
    }
    sub_140b844a0(a2, 0); return;
}

void sub_1427d3fc0(struct s_1427d3fc0_0 *a1, struct s_140b844a0_0 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_55[1];
    uint8_t local_54[4];
    uint8_t local_50[32];

    v1 = a6;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if (a3 != NULL) {
            sub_144033040(local_54);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, local_54)   != 0) goto L_b3;
        }
        if (a1->f0x126_8 != 1) {
            return;
        }
        sub_1427d39e0(((struct s_141670470_0 *)(a1)), 4, a2, v1);
        return;
    }
L_b3:
    v2 = a5;
    v3 = sub_1427d39e0(((struct s_141670470_0 *)(a1)), 4, a2, v1);
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)local_50 = local_55;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[8] = (void *)sub_1427d40a0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14059c060(a2, ((uint64_t)(local_50)));
    if ((uint8_t)v3 != 0) {
        return;
    }
    sub_140b844a0(a2, 0);
    return;
}

void sub_1427d40a0(uint64_t a1, struct s_1427d40a0_1 *a2)
{
    uint64_t local_20;

    ((struct class_146315380 *)((struct class_146315380 *)&local_20))->ctor(a2);
    local_20 = (uint64_t)&g_1462f6ed0;
    sub_14530e210(((struct s_140669d40_32 *)(a2->f0x78_64)), &local_20);
    return;
}

struct s_1427d40e0_0 *sub_1427d40e0(struct s_1427d40e0_0 *a1, struct s_1427d4100_1 *a2)
{
    struct s_1427d40e0_32 *v1;

    v1 = (struct s_1427d40e0_32 *)a1->f0x0_64;
    if (v1->f0x124_8 != 1) {
        return a1;
    }
    return ((struct s_1427d40e0_0 *)(sub_1427d4100(v1, a2, a1->f0x8_32)));
}

int32_t sub_1427d4100(struct s_1427d4100_0 *a1, struct s_1427d4100_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((a2->f0x148_8 & 1) == 0) {
        v1 = a2->f0xd0_64;
        v2 = sub_144d9db40(((void *)(v1)));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    a1->f0x124_8 = 0;
    a1->f0x121_8 = 0;
    return sub_1427d39e0(((struct s_141670470_0 *)(a1)), 0, a2, a3);
}

void *sub_1427d4160(void *a1)
{
    uint8_t local_14[4];

    sub_144033040(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, local_14)   != 0 ? a1 : NULL;
}

void *class_1462f2250__vf2(uint64_t a1, void *a2)
{
    sub_1427d41c0(a2);
    return a2;
}

void sub_1427d41c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691aae0;
    return;
}

uint64_t sub_1427d41d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af9c8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af9b8 : 0;
    }
    sub_1455db8cc(&g_1478af9c8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af9c8 == -1) {
        *(uint128_u *)&g_1478af9b8 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af9c0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af9b8 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af9bc = 1;
        atexit(sub_1427d4290);
        sub_1455db934(&g_1478af9c8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af9b8 : 0;
}

void sub_1427d4290(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af9bc = 0;
    v1 = *(uint64_u *)&g_1478af9c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af9b8 = 0;
    *(uint64_u *)&g_1478af9c0 = 0;
    return;
}

void sub_1427d42d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691ac50;
    return;
}

int8_t class_1462f2250::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d41c0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2340__vf1(((uint64_t)((struct class_1462f2340 *)__noarg)), &local_20);
    }
    return v3;
}

int8_t class_1462f2340__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1427d4350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1427d4360(v1);
    }
    return 1;
}

void sub_1427d4350(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691abb8;
    return;
}

int8_t sub_1427d4360(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d4390)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = sub_14402c660(((uint64_t)((struct class_146209118 *)&local_14)), &local_18);
    }
    return v2;
}

void sub_1427d4390(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a838;
    return;
}

void class_1462f2340::dtor()
{
    this->vt = ((struct class_1462f2340_vtbl *)((void *)&g_1462f2340));
    sub_144fb0750(((void *)(this->f0x20_64)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1462f2340 *class_1462f2340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void *class_1462f2340__vf2(uint64_t a1, void *a2)
{
    sub_1427d4350(a2);
    return a2;
}

void *class_1462f2340__vf3(uint64_t a1, void *a2)
{
    sub_1427d4450(a2);
    return a2;
}

struct class_14659e650 *class_1462f2340__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691aba8));
}

void sub_1427d4450(void *a1)
{
    sub_1427d4390(a1); return;
}

void *class_1462f2250::vf3(void *a2)
{
    class_1462f2340__vf2(((uint64_t)((struct class_1462f2340 *)__noarg)), a2);
    return a2;
}
