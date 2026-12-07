#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924d20.h"
#include "americas/src/sub_story/game/system/system_141b7d590.h"

void sub_141924d20(uint64_t a1, struct class_14637fec8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637fec8 *)(a2))->ctor(); return;
}

struct class_14637fec8 *class_14637fec8::ctor()
{
    ((struct class_14637feb8 *)((struct class_14637feb8 *)this))->ctor();
    this->vt = ((struct class_14637fec8_vtbl *)((void *)&g_14637fec8));
    this->f0x20_64 = 0;
    return this;
}
