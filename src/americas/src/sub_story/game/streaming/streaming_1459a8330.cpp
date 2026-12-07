#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8330.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2430.h"

void sub_1459a8330(uint64_t a1, struct class_1465d02c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d02c0 *)(a2))->ctor(); return;
}

struct class_1465d02c0 *class_1465d02c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d02c0_vtbl *)((void *)&g_1465d02c0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
