#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993720.h"
#include "americas/src/sub_story/game/task/ai_1442f8b20.h"

void sub_145993720(uint64_t a1, struct class_1465ca080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca080 *)(a2))->ctor(); return;
}

struct class_1465ca080 *class_1465ca080::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca080_vtbl *)((void *)&g_1465ca080));
    this->f0x10_32 = 0x3f800000;
    return this;
}
