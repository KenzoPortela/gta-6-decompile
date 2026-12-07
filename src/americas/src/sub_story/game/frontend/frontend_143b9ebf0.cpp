#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ebf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1406d7170.h"
#include "americas/src/sub_story/game/physics/physics_14207e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465307d0 *class_1465307d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1465307d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0xdad0b3e3);
}

void *class_1465307d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdad0b3e3;
    return a2;
}

struct class_14659e650 *class_1465307d0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1c828));
}

void class_1465307d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465307d0_vtbl *)((void *)&g_1465307d0));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
