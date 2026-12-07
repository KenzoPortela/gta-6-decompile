#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b77b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693048 *sub_1448b77b0(void)
{
    struct class_146693048 *v1;

    v1 = (struct class_146693048 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146693048 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b77e0(uint64_t a1, struct class_146693048 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693048 *)(a2))->ctor(); return;
}

struct class_146693048 *class_146693048::ctor()
{
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146693048_vtbl *)((void *)&g_146693048));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    return this;
}

struct class_146693048 *class_146693048::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_146693048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9f20));
}

void class_146693048::dtor()
{
    void *v1;

    this->vt = ((struct class_146693048_vtbl *)((void *)&g_146693048));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_146693048_vtbl *)((void *)&g_146693288));
    return;
}

struct class_146693288 *class_146693288::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693288_vtbl *)((void *)&g_146693288));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
