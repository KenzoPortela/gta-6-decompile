#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332df90.h"

struct class_1463ee900 *class_1463ee900::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    this->vt = ((struct class_1463ee900_vtbl *)((void *)&g_1463ee900));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_8 = a4;
    this->f0x8_8 = 1;
    return this;
}
