#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae260.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1c20.h"

void sub_1459ae260(uint64_t a1, struct class_1463e0880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0880 *)(a2))->ctor(); return;
}

struct class_1463e0880 *class_1463e0880::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0880_vtbl *)((void *)&g_1463e0880));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
