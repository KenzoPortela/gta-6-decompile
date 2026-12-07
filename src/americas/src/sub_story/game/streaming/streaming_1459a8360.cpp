#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8360.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f0480.h"

void sub_1459a8360(uint64_t a1, struct class_1465ca9a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca9a0 *)(a2))->ctor(); return;
}

struct class_1465ca9a0 *class_1465ca9a0::ctor()
{
    this->vt = ((struct class_1465ca9a0_vtbl *)((void *)&g_1465ca9a0));
    this->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
