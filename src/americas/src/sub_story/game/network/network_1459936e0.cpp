#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459936e0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff20.h"

void sub_1459936e0(uint64_t a1, struct class_1465ca200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca200 *)(a2))->ctor(); return;
}

struct class_1465ca200 *class_1465ca200::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca200_vtbl *)((void *)&g_1465ca200));
    this->f0x10_32 = 0x1010101;
    return this;
}
