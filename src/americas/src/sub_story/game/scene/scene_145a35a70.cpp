#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a35a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a35a70(uint64_t a1, struct class_146384cd8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384cd8 *)(a2))->ctor(); return;
}

struct class_146384cd8 *class_146384cd8::ctor()
{
    this->vt = ((struct class_146384cd8_vtbl *)((void *)&g_146384cd8));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_8 = 0;
    return this;
}
