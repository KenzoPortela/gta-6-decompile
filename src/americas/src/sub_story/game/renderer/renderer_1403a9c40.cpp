#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d0cb0 *class_1466d0cb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466d0c20 *)((struct class_1466d0c20 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1466d0c20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466d0c20_vtbl *)((void *)&g_1466d0c20));
    v1 = this->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        this->f0xb0_64 = 0;
    }
    return;
}

struct class_1466d0d20 *class_1466d0d20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_1466d0d20::dtor()
{
    this->vt = ((struct class_1466d0d20_vtbl *)((void *)&g_1466d0d20));
    sub_1403a9d80(this->f0x60a8_32);
    sub_1403a9d70(((struct s_14017f9f0_0 *)(((char *)((void *)this)) + 912)));
    this->f0x60a8_32 = 0xffff;
    this->f0x5ea0_64 = 64;
    this->f0x5e20_64 = 64;
    this->f0x5c18_64 = 64;
    this->f0x5a10_64 = 64;
    this->f0x3108_64 = 64;
    this->f0x30a8_64 = 64;
    this->f0x2ea0_64 = 64;
    this->f0x2c98_64 = 64;
    this->f0x390_64 = 64;
    ((struct class_1466d0c20 *)((struct class_1466d0c20 *)this))->dtor(); return;
}

void sub_1403a9d70(struct s_1403a9d70_0 *a1)
{
    a1->f0x5b08_64 = 0;
    return;
}

void sub_1403a9d80(uint32_t a1)
{
    if (a1 <= 511) {
        *(uint8_t *)(g_14a924d98 + (uint64_t)a1 * 3) = 0;
    }
    return;
}
