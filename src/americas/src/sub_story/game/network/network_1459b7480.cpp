#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7480.h"
#include "americas/src/sub_story/game/camera/camera_144606ea0.h"

void sub_1459b7480(uint64_t a1, struct class_1466451a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466451a0 *)(a2))->ctor(); return;
}

struct class_1466451a0 *class_1466451a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466451a0_vtbl *)((void *)&g_1466451a0));
    this->f0x10_32 = 3;
    return this;
}
