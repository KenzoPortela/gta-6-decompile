#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6ee0.h"
#include "americas/src/sub_story/game/camera/camera_1442fb640.h"

void sub_1459b6ee0(uint64_t a1, struct class_1465c9ea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9ea0 *)(a2))->ctor(); return;
}

struct class_1465c9ea0 *class_1465c9ea0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9ea0_vtbl *)((void *)&g_1465c9ea0));
    this->f0x10_32 = 4;
    this->f0x14_8 = 1;
    return this;
}
