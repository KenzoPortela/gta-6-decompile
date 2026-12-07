#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca80a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

void sub_145894e00(uint64_t a1, struct class_14671ccd8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ccd8 *)(a2))->ctor(); return;
}

struct class_14671ccd8 *class_14671ccd8::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671ccd8_vtbl *)((void *)&g_14671ccd8));
    this->f0x10_8 = 0;
    return this;
}
