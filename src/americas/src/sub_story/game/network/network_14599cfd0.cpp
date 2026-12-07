#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144307f50.h"

void sub_14599cfd0(uint64_t a1, struct class_1465c95c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c95c0 *)(a2))->ctor(); return;
}

struct class_1465c95c0 *class_1465c95c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c95c0_vtbl *)((void *)&g_1465c95c0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    this->f0x18_32 = 0;
    return this;
}
