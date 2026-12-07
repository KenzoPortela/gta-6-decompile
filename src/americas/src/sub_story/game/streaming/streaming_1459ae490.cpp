#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae490.h"
#include "americas/src/sub_story/game/camera/camera_144313880.h"

void sub_1459ae490(uint64_t a1, struct class_1465c5f90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5f90 *)(a2))->ctor(); return;
}

struct class_1465c5f90 *class_1465c5f90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5f90_vtbl *)((void *)&g_1465c5f90));
    this->f0x10_64 = 0xbf800000;
    this->f0x18_32 = 0;
    return this;
}
