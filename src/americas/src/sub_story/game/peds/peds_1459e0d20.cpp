#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0d20.h"
#include "americas/src/sub_story/game/peds/peds_142049720.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c1d0.h"

void sub_1459e0d20(uint64_t a1, struct class_1464ecfd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecfd0 *)(a2))->ctor(); return;
}

struct class_1464ecfd0 *class_1464ecfd0::ctor()
{
    this->vt = ((struct class_1464ecfd0_vtbl *)((void *)&g_1464ecfd0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x200000002;
    this->f0x18_64 = 0;
    return this;
}
