#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12670.h"
#include "americas/src/sub_story/game/text/text_140341d40.h"

void sub_145a12670(uint64_t a1, struct class_1466448a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466448a0 *)(a2))->ctor(); return;
}

struct class_1466448a0 *class_1466448a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466448a0_vtbl *)((void *)&g_1466448a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
