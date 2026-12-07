#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f430.h"
#include "americas/src/sub_story/game/network/network_1406d7030.h"
#include "americas/src/sub_story/game/physics/physics_14207e920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530790 *class_146530790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146530790__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0xaea7fa17);
}

void *class_146530790__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaea7fa17;
    return a2;
}

void class_146530790::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530790_vtbl *)((void *)&g_146530790));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
