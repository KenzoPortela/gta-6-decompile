#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d150.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"

struct class_1463a0140 *class_1463a0140::ctor(void *a2, uint32_t a3)
{
    this->vt = ((struct class_1463a0140_vtbl *)((void *)&g_1463a0140));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a3;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}
