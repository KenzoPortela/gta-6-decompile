#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145986ad0(uint64_t a1, struct class_14633e5c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633e5c8 *)(a2))->ctor(); return;
}

struct class_14633e5c8 *class_14633e5c8::ctor()
{
    this->vt = ((struct class_14633e5c8_vtbl *)((void *)&g_14633e5c8));
    this->f0x8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 12) = 0;
    return this;
}
