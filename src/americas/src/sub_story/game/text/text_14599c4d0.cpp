#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c4d0.h"
#include "americas/src/sub_story/game/task/ai_1419057e0.h"

void sub_14599c4d0(uint64_t a1, struct class_1463255a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463255a0 *)(a2))->ctor(); return;
}

struct class_1463255a0 *class_1463255a0::ctor()
{
    this->vt = ((struct class_1463255a0_vtbl *)((void *)&g_1463255a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x2710;
    return this;
}
