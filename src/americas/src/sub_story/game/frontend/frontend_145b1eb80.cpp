#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1eb80.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3400.h"

void sub_145b1eb80(uint64_t a1, struct class_1463d8570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d8570 *)(a2))->ctor(); return;
}

struct class_1463d8570 *class_1463d8570::ctor()
{
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->f0x1c0_64 = 0;
    this->f0x1c8_8 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_32 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->vt = ((struct class_1463d8570_vtbl *)((void *)&g_1463d8570));
    return this;
}
