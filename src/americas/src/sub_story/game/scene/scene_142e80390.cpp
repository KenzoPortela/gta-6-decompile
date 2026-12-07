#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e80390.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/text/text_14195c280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457e4940.h"

struct class_146393440 *class_146393440::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_146393440__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa0c5d0df) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xd0d4c33a) | (a2 == 0x90e03bf2);
    }
    return v1;
}

void *class_146393440__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa0c5d0df;
    return a2;
}

void *sub_142e803f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x90e03bf2;
    return a2;
}

void class_146393440::dtor()
{
    void *v1;

    this->vt = ((struct class_146393440_vtbl *)((void *)&g_146393440));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463933c0 *)((struct class_1463933c0 *)this))->dtor(); return;
}

void class_1463933c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463933c0_vtbl *)((void *)&g_1463933c0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

int8_t class_1463933c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x90e03bf2);
}

struct class_14659e650 *class_1463933c0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a4f9b8));
}

void sub_142e804c0(uint64_t a1, struct class_146393400 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146393400 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146393400 *class_146393400::deleting_dtor(uint32_t a2)
{
    ((struct class_1463933c0 *)((struct class_1463933c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
