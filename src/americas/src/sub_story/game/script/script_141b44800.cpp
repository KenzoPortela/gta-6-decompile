#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b44800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"

struct class_1465bd630 *class_1465bd630::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd630_vtbl *)((void *)&g_1465bd630));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}
