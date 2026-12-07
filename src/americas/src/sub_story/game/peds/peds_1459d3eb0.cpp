#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3eb0.h"
#include "americas/src/sub_story/game/peds/peds_14179ecb0.h"

void sub_1459d3eb0(uint64_t a1, struct class_1465c9240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9240 *)(a2))->ctor(); return;
}

struct class_1465c9240 *class_1465c9240::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9240_vtbl *)((void *)&g_1465c9240));
    this->f0x10_64 = 0x402000003f000000;
    return this;
}
