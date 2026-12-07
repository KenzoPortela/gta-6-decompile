#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145980af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_141c8dad0.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"

struct class_146636690 *class_146636690::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146638d78 *)((struct class_146638d78 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146638d78::ctor()
{
    struct class_146638d78 *v1;
    uint64_t v2, v4, v8, v14;
    uint32_t v3, v5, v18, v22, v26;
    struct s_145980dd0_0 *v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct s_140d07710_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct class_14663bde0 *v15;
    void *v16, *v17, *v20, *v21, *v24, *v25, *v28;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v27;

    this->vt = ((struct class_146638d78_vtbl *)((void *)&g_146636690));
    if (__builtin_expect(!!((int32_t)this->f0xe4_32 < 2), 0)) {
        sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)this)) + 328)));
        v1 = this;
    } else {
        v1 = NULL;
    }
    if (this->f0x1b0_64 != 0) {
        v2 = 0;
        v3 = 1;
        do {
            sub_140d09c80(((struct s_140004ce0_1 *)((v2 << 4) + this->f0x1a8_64)));
            v2 = v3;
            v3 = v3 + 1;
        } while (this->f0x1b0_64 > v2);
    }
    if (this->f0x1c8_64 != 0) {
        v4 = 0;
        v5 = 1;
        do {
            sub_140d09c80(((struct s_140004ce0_1 *)((v4 << 4) + this->f0x1c0_64)));
            v4 = v5;
            v5 = v5 + 1;
        } while (this->f0x1c8_64 > v4);
    }
    v6 = (struct s_145980dd0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_145980d80(v6);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v6);
    }
    v8 = this->f0xd8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v8);
        this->f0xd8_64 = 0;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 328)));
    }
    sub_145980e10(((struct s_145980e10_0 *)(((char *)((void *)this)) + 496)), 0);
    sub_145980ee0(((char *)((void *)this)) + 480);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, this->f0x1c0_64);
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, this->f0x1a8_64);
    sub_145980f70(((char *)((void *)this)) + 384);
    sub_145980e70(((char *)((void *)this)) + 376);
    sub_141c8dad0(((char *)((void *)this)) + 368);
    v12 = (struct s_140d07710_0 *)this->f0x168_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_140d07710(v12);
    }
    sub_141c8db50(((struct s_141c8db50_0 *)(((char *)((void *)this)) + 256)));
    v13 = (struct s_14503e5c0_0 *)this->f0xf8_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = this->f0xb0_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v14);
    }
    v16 = (void *)(this->f0xa8_64 & 0xfffffffffffffffc);
    v17 = ((char *)(v16)) + 8;
    v18 = atomic_add32((uint64_t)v17, 0xffffffff);
    if (v18 == 1) {
        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v19->vt->vf12__purecall(v19, v16);
    }
    v20 = (void *)(this->f0xa0_64 & 0xfffffffffffffffc);
    v21 = ((char *)(v20)) + 8;
    v22 = atomic_add32((uint64_t)v21, 0xffffffff);
    if (__builtin_expect(!!(v22 == 1), 0)) {
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23->vt->vf12__purecall(v23, v20);
    }
    v24 = (void *)(this->f0x48_64 & 0xfffffffffffffffc);
    v25 = ((char *)(v24)) + 8;
    v26 = atomic_add32((uint64_t)v25, 0xffffffff);
    if (v26 == 1) {
        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v27->vt->vf12__purecall(v27, v24);
    }
    v28 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        VCALL(v28, 8)(v28);
    }
    this->vt = ((struct class_146638d78_vtbl *)((void *)&g_146638d78));
    sub_145980d90(((struct s_1400065c0_32 *)(((char *)((void *)this)) + 16)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_145980d80(struct s_145980dd0_0 *a1)
{
    sub_145980dd0(a1); return;
}

void sub_145980d90(struct s_145980d90_0 *a1)
{
    void *v1, *v3;
    struct class_14663bde0 *v2;

    v1 = (void *)a1->f0x10_64;
    while (v1 != NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = *(ptr_u *)v1;
        v2->vt->vf12__purecall(v2, v1);
        a1->f0x10_64 = (uint64_t)v3;
        v1 = v3;
    }
    return;
}

void sub_145980dd0(struct s_145980dd0_0 *a1)
{
    void *v1, *v3;
    struct class_14663bde0 *v2;

    v1 = (void *)a1->f0x0_64;
    while (v1 != NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = *(ptr_u *)v1;
        v2->vt->vf12__purecall(v2, v1);
        v1 = v3;
    }
    a1->f0x10_16 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_145980e10(struct s_145980e10_0 *a1, struct s_144598b90_0 *a2)
{
    struct s_144598b90_0 *v1;
    struct class_14663bde0 *v2;

    v1 = (struct s_144598b90_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        a1->f0x8_8 = a2 != NULL;
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            sub_144598b90(v1);
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2->vt->vf12__purecall(v2, v1);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return;
}

void sub_145980e70(void *a1)
{
    struct s_145980e70_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct class_14663bde0 *v6;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        if (*(uint64_u *)v5 != -2) {
            sub_145981010(((struct s_145981010_0 *)(v5)));
        }
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 <= v2);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145980ee0(void *a1)
{
    struct s_145980ee0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b4;
        v6 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b4:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145980f70(void *a1)
{
    struct s_145980f70_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b4;
        v6 = (void *)(*(uint64_u *)(v5 + 24) & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b4:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145981010(struct s_145981010_0 *a1)
{
    struct s_140d07710_0 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;

    if (a1->f0x18_32 == 0) {
        v1 = (struct s_140d07710_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_140d07710(v1);
        }
    }
    v2 = (void *)(a1->f0x10_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
