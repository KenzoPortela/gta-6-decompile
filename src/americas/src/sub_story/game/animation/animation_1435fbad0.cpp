#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fbad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472940 *sub_1435fbad0(void)
{
    struct class_146472940 *v1;

    v1 = (struct class_146472940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472940 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fbb00(uint64_t a1, struct class_146472940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472940 *)(a2))->ctor(); return;
}

struct class_146472940 *class_146472940::ctor()
{
    this->vt = ((struct class_146472940_vtbl *)((void *)&g_146472940));
    this->f0x8_64 = 0;
    return this;
}

struct class_146472940 *class_146472940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146472940::vf1()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 1)(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

struct class_14659e650 *class_146472940__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b577f0));
}

void class_146472940::dtor()
{
    void *v1;

    this->vt = ((struct class_146472940_vtbl *)((void *)&g_146472940));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
