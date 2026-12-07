#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae320.h"
#include "americas/src/sub_story/game/streaming/streaming_143640370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1459ae320(uint64_t a1, struct class_14647e270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e270 *)(a2))->ctor(); return;
}

struct class_14647e270 *class_14647e270::ctor()
{
    this->vt = ((struct class_14647e270_vtbl *)((void *)&g_14647e270));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
