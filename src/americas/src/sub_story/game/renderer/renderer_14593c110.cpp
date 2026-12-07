#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c110.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"

void sub_14593c110(uint64_t a1, struct class_146647420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647420 *)(a2))->ctor(); return;
}

struct class_146647420 *class_146647420::ctor()
{
    this->vt = ((struct class_146647420_vtbl *)((void *)&g_146647420));
    this->f0x8_32 = 0x3e4ccccd;
    return this;
}
