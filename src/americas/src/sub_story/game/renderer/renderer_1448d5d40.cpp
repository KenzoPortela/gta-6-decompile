#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c6d0 *class_14668c6d0::ctor()
{
    this->vt = ((struct class_14668c6d0_vtbl *)((void *)&g_14668c6d0));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0x3f8000003f800000;
    return this;
}

struct class_1466933b8 *class_1466933b8::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c6d0 *)((struct class_14668c6d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_1466933b8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5f68));
}

void class_14668c6d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668c6d0_vtbl *)((void *)&g_14668c6d0));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14668c6d0 *class_14668c6d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
