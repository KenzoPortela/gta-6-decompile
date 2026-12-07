#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3940.h"
#include "americas/src/sub_story/game/camera/camera_14203d900.h"

void sub_1459d3940(uint64_t a1, struct class_14647c110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c110 *)(a2))->ctor(); return;
}

struct class_14647c110 *class_14647c110::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c110_vtbl *)((void *)&g_14647c110));
    this->f0x18_32 = 0;
    this->f0x10_64 = 0;
    this->f0x1c_8 = 1;
    return this;
}
