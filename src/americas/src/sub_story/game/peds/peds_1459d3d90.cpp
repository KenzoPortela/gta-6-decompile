#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d90.h"
#include "americas/src/sub_story/game/peds/peds_1442d3320.h"
#include "americas/src/sub_story/game/peds/peds_1442d3350.h"

void sub_1459d3d90(uint64_t a1, struct class_1465ccd00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ccd00 *)(a2))->ctor(); return;
}

struct class_1465ccd00 *class_1465ccd00::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ccd00_vtbl *)((void *)&g_1465ccd00));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4220000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f0000003f4ccccd;
    return this;
}
