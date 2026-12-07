#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c19c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691fa8 *sub_1448c19c0(void)
{
    struct class_146691fa8 *v1;

    v1 = (struct class_146691fa8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146691fa8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c19f0(uint64_t a1, struct class_146691fa8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691fa8 *)(a2))->ctor(); return;
}

struct class_146691fa8 *class_146691fa8::ctor()
{
    this->vt = ((struct class_146691fa8_vtbl *)((void *)&g_146691fa8));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}

struct class_146691fa8 *class_146691fa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146691fa8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd83e0));
}

void class_146691fa8::dtor()
{
    void *v1;

    this->vt = ((struct class_146691fa8_vtbl *)((void *)&g_146691fa8));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
