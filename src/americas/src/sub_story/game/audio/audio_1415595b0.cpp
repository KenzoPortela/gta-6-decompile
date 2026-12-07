#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/task/ai_1412fcd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cf220 *class_1463cf220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1463cf220::dtor()
{
    void *v1;

    this->vt = ((struct class_1463cf220_vtbl *)((void *)&g_1463cf220));
    this->vf3();
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}

void class_1463cf160::dtor()
{
    void *v1;

    this->vt = ((struct class_1463cf160_vtbl *)((void *)&g_1463cf160));
    if (__builtin_expect(!!(this->f0x18_32 == 2), 0)) {
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

uint64_t class_1463cf220::vf3()
{
    uint64_t v1;
    void *v2;

    v1 = sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 32)));
    this->f0x44_32 = 0;
    v2 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = VCALL(v2, 2)(v2);
        this->f0x38_64 = 0;
    }
    return v1;
}
