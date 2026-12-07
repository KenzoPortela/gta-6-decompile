#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fcd10.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/physics/physics_1441adc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1457509f0.h"

struct class_1463cf220 *class_14670d500__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf220 *v1;
    uint64_t local_20;

    v1 = (struct class_1463cf220 *)sub_144f97130(80);
    if (v1 != NULL) {
        local_20 = 0;
        ((struct class_1463cf220 *)(v1))->ctor(((void *)(a2)), a3, 0, ((uint64_t)(&local_20)));
    }
    return v1;
}

struct class_1463cf220 *class_1463cf220::ctor(void *a2, uint32_t a3, struct s_1441adc40_0 *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a5;
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(((uint64_t)(a2)), a3);
    v2 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1463cf220_vtbl *)((void *)&g_1463cf220));
    sub_140a16ed0(((struct s_140a16ed0_0 *)(v2)));
    this->f0x38_64 = 0;
    this->f0x40_16 = 1;
    this->f0x42_8 = 0;
    this->f0x44_64 = 0xffffffff00000000;
    if (a4 != NULL) {
        sub_1457509f0(((struct s_1457509f0_0 *)(v2)), a4);
        v3 = (void *)this->f0x38_64;
    } else {
        v3 = NULL;
    }
    v4 = *(ptr_u *)v1;
    if (v3 != v4) {
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
            v3 = (void *)this->f0x38_64;
        }
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
        this->f0x38_64 = (uint64_t)v4;
        v4 = *(ptr_u *)v1;
    }
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    return this;
}
