#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"

void sub_1413db550(uint64_t a1, struct class_14671a010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a010 *)(a2))->ctor(); return;
}

struct class_14671a010 *class_14671a010::ctor()
{
    this->vt = ((struct class_14671a010_vtbl *)((void *)&g_14671a010));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
