#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6eb0.h"
#include "americas/src/sub_story/game/script/script_1442e9640.h"

void sub_1459b6eb0(uint64_t a1, struct class_1465cb130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cb130 *)(a2))->ctor(); return;
}

struct class_1465cb130 *class_1465cb130::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb130_vtbl *)((void *)&g_1465cb130));
    this->f0x10_32 = 0;
    return this;
}
