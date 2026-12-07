#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b620.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530bd0 *class_146530bd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146530bd0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0x9cb25da9);
}

void *class_146530bd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9cb25da9;
    return a2;
}

void class_146530bd0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530bd0_vtbl *)((void *)&g_146530bd0));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}
