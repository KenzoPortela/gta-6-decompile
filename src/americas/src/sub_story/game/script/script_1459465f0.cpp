#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459465f0.h"
#include "americas/src/sub_story/game/script/script_142ae9980.h"

void sub_1459465f0(uint64_t a1, struct class_146323210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323210 *)(a2))->ctor(); return;
}

struct class_146323210 *class_146323210::ctor()
{
    this->vt = ((struct class_146323210_vtbl *)((void *)&g_146323210));
    this->f0x8_64 = 0;
    return this;
}
