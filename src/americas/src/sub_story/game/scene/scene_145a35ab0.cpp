#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a35ab0.h"
#include "americas/src/sub_story/game/scene/scene_1416aa100.h"

void sub_145a35ab0(uint64_t a1, struct class_14639a690 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639a690 *)(a2))->ctor(); return;
}

struct class_14639a690 *class_14639a690::ctor()
{
    this->vt = ((struct class_14639a690_vtbl *)((void *)&g_14639a690));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 256;
    this->f0x22_64 = 0;
    this->f0x28_64 = 0;
    return this;
}
