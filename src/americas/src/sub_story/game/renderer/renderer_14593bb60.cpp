#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bb60.h"
#include "americas/src/sub_story/game/network/network_141196bc0.h"

void sub_14593bb60(uint64_t a1, struct class_1463ff1d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff1d0 *)(a2))->ctor_2(); return;
}

struct class_1463ff1d0 *class_1463ff1d0::ctor_2()
{
    this->vt = ((struct class_1463ff1d0_vtbl *)((void *)&g_1463ff1d0));
    this->f0x8_32 = 0x3f800000;
    return this;
}
