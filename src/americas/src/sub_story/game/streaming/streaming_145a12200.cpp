#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12200.h"
#include "americas/src/sub_story/game/streaming/streaming_143651260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c020.h"

void sub_145a12200(uint64_t a1, struct class_14647b9d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b9d0 *)(a2))->ctor(); return;
}

struct class_14647b9d0 *class_14647b9d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647b9d0_vtbl *)((void *)&g_14647b9d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
