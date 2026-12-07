#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"
#include "americas/src/sub_story/game/audio/audio_1412d0050.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639afb0 *class_14639af80::vf1()
{
    struct class_14639afb0 *v1;

    v1 = (struct class_14639afb0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14639afb0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639d840 *class_14639d810::vf1()
{
    struct class_14639d840 *v1;

    v1 = (struct class_14639d840 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639d840 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639afb0 *class_14639afb0::ctor(struct class_14639af80 *a2)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(a2);
    this->vt = ((struct class_14639afb0_vtbl *)((void *)&g_14639afb0));
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x18_32 = 0;
    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = a2->f0x10_16;
        v2 = a2->f0x12_8;
    }
    this->f0x1c_16 = v1;
    this->f0x1e_16 = 0;
    this->f0x20_8 = v2;
    this->f0x21_16 = 0;
    v3 = (void *)this->f0x8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 19)(v3);
    }
    this->f0x23_8 = v4;
    this->sub_1412cfff0();
    return this;
}

int8_t class_14639afb0::sub_1412cfff0()
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147efcca8;
    this->f0x22_8 = v1;
    return v1;
}

struct class_14639d840 *class_14639d840::ctor(struct class_14639d810 *a2)
{
    void *v1;

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639d840_vtbl *)((void *)&g_14639d840));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    if (a2 != NULL) {
        this->f0x18_8 = a2->f0x18_8;
        v1 = (void *)a2->f0x10_64;
        if (v1 != NULL) {
            this->f0x10_64 = VCALL(v1, 1)(v1);
        }
    }
    return this;
}
