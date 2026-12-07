#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c5060.h"

void sub_1459ebfa0(uint64_t a1, struct class_1465c6840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6840 *)(a2))->ctor(); return;
}

struct class_1465c6840 *class_1465c6840::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6840_vtbl *)((void *)&g_1465c6840));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
