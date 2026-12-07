#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332c7b0.h"

struct class_1463ebde0 *class_1463ebde0::ctor(uint32_t a2)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ebde0_vtbl *)((void *)&g_1463ebde0));
    this->f0x10_32 = 0;
    if (a2 != 0) {
        this->f0x10_32 = a2;
        this->f0x8_8 = 1;
    }
    return this;
}
