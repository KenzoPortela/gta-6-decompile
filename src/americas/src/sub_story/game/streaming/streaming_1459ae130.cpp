#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae130.h"
#include "americas/src/sub_story/game/script/script_1416a8e10.h"

void sub_1459ae130(uint64_t a1, struct class_146323a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323a40 *)(a2))->ctor(); return;
}

struct class_146323a40 *class_146323a40::ctor()
{
    this->vt = ((struct class_146323a40_vtbl *)((void *)&g_146323a40));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
