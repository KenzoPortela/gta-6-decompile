#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17a80.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"

void sub_145a17a80(uint64_t a1, struct class_146643df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643df0 *)(a2))->ctor(); return;
}

struct class_146643df0 *class_146643df0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643df0_vtbl *)((void *)&g_146643df0));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
