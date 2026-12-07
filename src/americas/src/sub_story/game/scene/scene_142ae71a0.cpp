#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ae71a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323800 *sub_142ae71a0(void)
{
    struct class_146323800 *v1;

    v1 = (struct class_146323800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146323800 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae71d0(uint64_t a1, struct class_146323800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323800 *)(a2))->ctor(); return;
}

struct class_146323800 *class_146323800::ctor()
{
    this->vt = ((struct class_146323800_vtbl *)((void *)&g_146323800));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}

struct class_146323800 *class_146323800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146323800__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 128);
}

struct class_14659e650 *class_146323800__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146986e90));
}

void class_146323800::dtor()
{
    void *v1;

    this->vt = ((struct class_146323800_vtbl *)((void *)&g_146323800));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
