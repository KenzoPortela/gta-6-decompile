#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12380.h"
#include "americas/src/sub_story/game/frontend/frontend_14432d620.h"

void sub_145a12380(uint64_t a1, struct class_1465c4d60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4d60 *)(a2))->ctor(); return;
}

struct class_1465c4d60 *class_1465c4d60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c4d60_vtbl *)((void *)&g_1465c4d60));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
