#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946fd0.h"
#include "americas/src/sub_story/game/system/system_1442f72b0.h"

void sub_145946fd0(uint64_t a1, struct class_1465ca420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca420 *)(a2))->ctor(); return;
}

struct class_1465ca420 *class_1465ca420::ctor()
{
    this->vt = ((struct class_1465ca420_vtbl *)((void *)&g_1465ca420));
    this->f0x8_64 = 0;
    return this;
}
