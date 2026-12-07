#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c560.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae68f0.h"

void sub_14599c560(uint64_t a1, struct class_146323a10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323a10 *)(a2))->ctor(); return;
}

struct class_146323a10 *class_146323a10::ctor()
{
    this->vt = ((struct class_146323a10_vtbl *)((void *)&g_146323a10));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
