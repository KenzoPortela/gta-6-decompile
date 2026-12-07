#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1413a21d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146632480 *class_146632480::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146632480::dtor()
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146632480_vtbl *)((void *)&g_146632480));
    sub_1413a2240(this);
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x80_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1413a2240(struct class_146632480 *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    struct class_14663bde0 *v6;

    if (a1->f0xa8_64 != 0) {
        v1 = 0;
        do {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xa0_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0xa8_64);
    }
    if (__builtin_expect(!!(a1->f0xb8_64 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0xb0_64 + (v2 << 3));
            VCALL(v3, 2)(v3);
            v2 = v2 + 1;
            if (v2 >= a1->f0xb8_64) break;
        }
    }
    if (a1->f0xc8_64 != 0) {
        v4 = 0;
        do {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xc0_64 + (v4 << 3)))));
            v4 = v4 + 1;
        } while (v4 < a1->f0xc8_64);
    }
    if (a1->f0x88_64 == 0) {
        a1->f0x88_64 = 0;
        return;
    }
    if (a1->f0x90_64 >= 2) {
        v5 = a1->f0x80_64;
        if (v5 != 0) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v5);
            a1->f0x80_64 = 0;
        }
        a1->f0x90_64 = 0;
    }
    a1->f0x88_64 = 0;
    return;
}
