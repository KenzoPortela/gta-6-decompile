#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987560.h"
#include "americas/src/sub_story/game/peds/peds_144cb1710.h"

void sub_145987560(uint64_t a1, struct class_14671eb80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eb80 *)(a2))->ctor(); return;
}

struct class_14671eb80 *class_14671eb80::ctor()
{
    this->vt = ((struct class_14671eb80_vtbl *)((void *)&g_14671eb80));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x4974240000000000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    return this;
}
