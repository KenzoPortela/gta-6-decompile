#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1910.h"

void sub_1459a7eb0(uint64_t a1, struct class_1463e0a60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0a60 *)(a2))->ctor(); return;
}

struct class_1463e0a60 *class_1463e0a60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0a60_vtbl *)((void *)&g_1463e0a60));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
