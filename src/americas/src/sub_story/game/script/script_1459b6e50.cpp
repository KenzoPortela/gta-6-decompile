#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6e50.h"
#include "americas/src/sub_story/game/script/script_1442b5e00.h"

void sub_1459b6e50(uint64_t a1, struct class_1465cf3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cf3d0 *)(a2))->ctor(); return;
}

struct class_1465cf3d0 *class_1465cf3d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf3d0_vtbl *)((void *)&g_1465cf3d0));
    this->f0x10_32 = 0;
    return this;
}
