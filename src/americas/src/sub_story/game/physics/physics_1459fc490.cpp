#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc490.h"
#include "americas/src/sub_story/game/physics/physics_1433d89a0.h"
#include "americas/src/sub_story/game/audio/audio_1458bedc0.h"

void sub_1459fc490(uint64_t a1, struct class_1463ff3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff3b0 *)(a2))->ctor_2(); return;
}

struct class_1463ff3b0 *class_1463ff3b0::ctor_2()
{
    this->vt = ((struct class_1463ff3b0_vtbl *)((void *)&g_1463ff3b0));
    this->f0x8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0xbf800000bf800000;
    this->f0x1c_64 = 0xbf800000bf800000;
    return this;
}
