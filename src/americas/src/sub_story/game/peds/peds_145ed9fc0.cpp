#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ed9fc0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"

struct class_1463ec560 *class_1463ec560::ctor(uint32_t a2, float a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec560_vtbl *)((void *)&g_1463ec560));
    this->f0x10_32 = a2;
    this->f0x14_f32 = a3;
    if (!(0.0f >= a3)) {
        this->f0x8_8 = 1;
    }
    return this;
}
