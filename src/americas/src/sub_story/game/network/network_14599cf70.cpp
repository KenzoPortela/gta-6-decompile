#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cf70.h"
#include "americas/src/sub_story/game/task/ai_1442f8ee0.h"

void sub_14599cf70(uint64_t a1, struct class_1465c9fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9fc0 *)(a2))->ctor(); return;
}

struct class_1465c9fc0 *class_1465c9fc0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9fc0_vtbl *)((void *)&g_1465c9fc0));
    this->f0x10_64 = 0;
    return this;
}
