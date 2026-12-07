#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c769b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

uint64_t sub_144c769b0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146703640 *)((struct class_146703640 *)sub_144f97130(176)))->ctor(a1)));
}

struct class_146703640 *sub_144c769e0(uint64_t a1, void *a2)
{
    struct class_146703640 *v1;

    v1 = ((struct class_146703640 *)(*(ptr_u *)a2));
    ((struct class_146703640 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146703640 *class_146703640::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146703640_vtbl *)((void *)&g_146703640));
    this->f0x98_64 = 0;
    this->f0xa0_16 = 1;
    this->f0xa8_16 = 0;
    return this;
}

struct class_146703640 *class_146703640::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146703640_vtbl *)((void *)&g_146703640));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
