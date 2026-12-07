#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332c010.h"

struct class_1463eb4a0 *class_1463eb4a0::ctor(void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb4a0_vtbl *)((void *)&g_1463eb4a0));
    v2 = *(uint32_u *)a2;
    this->f0x10_32 = v2;
    this->f0x18_64 = a3;
    this->f0x20_32 = a4;
    this->f0x24_32 = v1;
    if (v2 != 0) {
        this->f0x8_8 = 1;
    }
    return this;
}
