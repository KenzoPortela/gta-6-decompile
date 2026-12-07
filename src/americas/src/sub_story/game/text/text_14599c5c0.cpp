#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c5c0.h"
#include "americas/src/sub_story/game/script/script_1416a6fc0.h"

void sub_14599c5c0(uint64_t a1, struct class_146323230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323230 *)(a2))->ctor(); return;
}

struct class_146323230 *class_146323230::ctor()
{
    this->vt = ((struct class_146323230_vtbl *)((void *)&g_146323230));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
