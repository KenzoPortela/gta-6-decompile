#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c530.h"
#include "americas/src/sub_story/game/system/system_142ae50a0.h"

void sub_14599c530(uint64_t a1, struct class_146324030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324030 *)(a2))->ctor(); return;
}

struct class_146324030 *class_146324030::ctor()
{
    this->vt = ((struct class_146324030_vtbl *)((void *)&g_146324030));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
