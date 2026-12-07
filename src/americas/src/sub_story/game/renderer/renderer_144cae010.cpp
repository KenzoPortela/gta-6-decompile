#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae010.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467201d8 *sub_144cae010(void)
{
    struct class_1467201d8 *v1;

    v1 = (struct class_1467201d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1467201d8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cae040(uint64_t a1, struct class_1467201d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467201d8 *)(a2))->ctor(); return;
}

struct class_1467201d8 *class_1467201d8::ctor()
{
    ((struct class_1467201c8 *)((struct class_1467201c8 *)this))->ctor();
    this->vt = ((struct class_1467201d8_vtbl *)((void *)&g_1467201d8));
    this->f0x30_64 = 0x40a0000041200000;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

struct class_1467201c8 *class_1467201c8::ctor()
{
    this->vt = ((struct class_1467201c8_vtbl *)((void *)&g_1467201c8));
    this->f0x8_32 = 0x41a00000;
    this->f0xc_8 = 1;
    this->f0x10_64 = (uint64_t)&g_146720420;
    this->f0x18_32 = 0;
    this->f0x20_64 = (uint64_t)&g_146720420;
    this->f0x28_32 = 0;
    return this;
}

struct class_1467201d8 *class_1467201d8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1467201d8_vtbl *)((void *)&g_1467201d8));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1467201d8_vtbl *)((void *)&g_1467201c8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_1467201d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df4030));
}

struct class_1467201c8 *class_1467201c8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467201c8_vtbl *)((void *)&g_1467201c8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
