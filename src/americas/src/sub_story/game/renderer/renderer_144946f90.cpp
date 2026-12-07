#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc960.h"
#include "americas/src/sub_story/game/renderer/renderer_144946f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698220 *class_1466a2270::vf2()
{
    struct class_146698220 *v1;

    v1 = (struct class_146698220 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_146698220 *)(v1))->ctor(this->f0x10_8);
    }
    return v1;
}

struct class_14659e650 *class_1466a2270__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db64c0));
}

struct class_146698220 *class_146698220::ctor(uint8_t a2)
{
    this->vt = ((struct class_146698220_vtbl *)((void *)&g_146698220));
    this->f0x8_64 = 0;
    this->f0x10_8 = a2;
    return this;
}

struct class_146698220 *class_146698220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void *class_146698220::vf1(void *a2, uint64_t a3, uint32_t a4)
{
    if (a4 != 0x257281ca) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1448fe3a0(a2, this->f0x10_8);
    }
    return a2;
}

void class_146698220::vf2(uint64_t a2, uint32_t a3, void *a4)
{
    if (a3 == 0x257281ca) {
        this->f0x10_8 = (uint8_t)sub_140006170(*(uint32_u *)a4);
    }
    return;
}

void class_146698220::dtor()
{
    struct s_144947080_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146698220_vtbl *)((void *)&g_146698220));
    v1 = (struct s_144947080_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
        }
    }
    return;
}
