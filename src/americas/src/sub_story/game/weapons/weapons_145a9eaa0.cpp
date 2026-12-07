#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a9eaa0(uint64_t a1, struct class_14638ab50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ab50 *)(a2))->ctor(); return;
}

struct class_14638ab50 *class_14638ab50::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146168b80;
    v2 = *(v256_t *)&g_146168ba0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ab50_vtbl *)((void *)&g_14638ab50));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    this->f0x70_64 = 0x40600000;
    return this;
}
