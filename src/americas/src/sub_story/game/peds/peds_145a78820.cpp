#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78820.h"
#include "americas/src/sub_story/game/peds/peds_1432d6470.h"

void sub_145a78820(uint64_t a1, struct class_1463e2b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2b60 *)(a2))->ctor(); return;
}

struct class_1463e2b60 *class_1463e2b60::ctor()
{
    this->vt = ((struct class_1463e2b60_vtbl *)((void *)&g_1463e2b60));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0xffffff00ffffff;
    this->f0x30_8 = 0;
    this->f0x34_64 = 0;
    return this;
}
