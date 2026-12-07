#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7910.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a76b0.h"

void sub_1459a7910(uint64_t a1, struct class_1463241b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463241b0 *)(a2))->ctor(); return;
}

struct class_1463241b0 *class_1463241b0::ctor()
{
    this->vt = ((struct class_1463241b0_vtbl *)((void *)&g_1463241b0));
    this->f0x8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
