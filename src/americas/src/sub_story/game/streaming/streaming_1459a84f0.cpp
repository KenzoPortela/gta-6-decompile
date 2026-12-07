#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a84f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca70d0.h"

void sub_1459a84f0(uint64_t a1, struct class_14671cd88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cd88 *)(a2))->ctor(); return;
}

struct class_14671cd88 *class_14671cd88::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14671cd88_vtbl *)((void *)&g_14671cd88));
    this->f0x18_32 = 0;
    return this;
}
