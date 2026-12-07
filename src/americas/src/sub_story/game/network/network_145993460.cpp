#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993460.h"
#include "americas/src/sub_story/game/task/ai_143729010.h"

void sub_145993460(uint64_t a1, struct class_1464ece90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ece90 *)(a2))->ctor(); return;
}

struct class_1464ece90 *class_1464ece90::ctor()
{
    this->vt = ((struct class_1464ece90_vtbl *)((void *)&g_1464ece90));
    this->f0x8_64 = 0x100000000;
    return this;
}
