#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb360.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb3c0.h"

void sub_145aeb360(uint64_t a1, struct class_1463d2f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d2f20 *)(a2))->ctor(); return;
}

struct class_1463d2f20 *class_1463d2f20::ctor()
{
    ((struct class_1463d2ef0 *)((struct class_1463d2ef0 *)this))->ctor();
    this->vt = ((struct class_1463d2f20_vtbl *)((void *)&g_1463d2f20));
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_8 = 0;
    return this;
}
