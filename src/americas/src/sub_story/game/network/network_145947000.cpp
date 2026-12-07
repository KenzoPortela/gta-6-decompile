#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947000.h"
#include "americas/src/sub_story/game/system/system_1442f73b0.h"

void sub_145947000(uint64_t a1, struct class_1465ca3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca3d0 *)(a2))->ctor(); return;
}

struct class_1465ca3d0 *class_1465ca3d0::ctor()
{
    this->vt = ((struct class_1465ca3d0_vtbl *)((void *)&g_1465ca3d0));
    this->f0x8_64 = 8;
    return this;
}
