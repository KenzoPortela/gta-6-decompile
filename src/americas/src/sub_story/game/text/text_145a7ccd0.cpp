#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ccd0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/physics/physics_1457a35f0.h"

void sub_145a7ccd0(uint64_t a1, struct class_1466459d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466459d0 *)(a2))->ctor(); return;
}

struct class_1466459d0 *class_1466459d0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466459d0_vtbl *)((void *)&g_1466459d0));
    this->f0x18_64 = 0x41f000003ec00000;
    this->f0x20_64 = 0x3dcccccd;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
