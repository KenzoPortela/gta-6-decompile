#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141217c70.h"
#include "americas/src/sub_story/game/control/control_141217c20.h"

struct class_146401d60 *class_146401d60::ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;

    v1 = a5;
    this->f0x8_16 = 0xffff;
    this->f0xa_16 = a3;
    this->f0xc_16 = a2;
    this->f0xe_16 = a4;
    this->f0x10_16 = v1;
    this->vt = ((struct class_146401d60_vtbl *)((void *)&g_146401d60));
    return this;
}
