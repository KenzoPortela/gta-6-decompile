#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c250.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c7c250(uint64_t a1)
{
    return ((uint64_t)(((struct class_146702ad0 *)((struct class_146702ad0 *)sub_144f97130(216)))->ctor(a1)));
}

struct class_146702ad0 *sub_144c7c280(uint64_t a1, void *a2)
{
    struct class_146702ad0 *v1;

    v1 = ((struct class_146702ad0 *)(*(ptr_u *)a2));
    ((struct class_146702ad0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    return v1;
}

struct class_146702ad0 *class_146702ad0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146702ad0_vtbl *)((void *)&g_146702ad0));
    this->f0xa0_64 = (uint64_t)this + 168;
    this->f0x98_64 = 2;
    this->f0xc0_64 = (uint64_t)this + 200;
    this->f0xb8_64 = 2;
    return this;
}

struct class_146702ad0 *class_146702ad0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146702ad0_vtbl *)((void *)&g_146702ad0));
    this->f0xbc_32 = 0;
    v1 = (void *)this->f0xc0_64;
    if (((v1 == NULL) | ((uint64_t)this + 200 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xb8_32 = 2;
    this->f0xc0_64 = 0;
    this->f0x9c_32 = 0;
    v2 = (void *)this->f0xa0_64;
    if (((v2 == NULL) | ((uint64_t)this + 168 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x98_32 = 2;
    this->f0xa0_64 = 0;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}
