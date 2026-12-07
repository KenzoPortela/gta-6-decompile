#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f750.h"

void sub_14593bc50(uint64_t a1, struct class_146477860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477860 *)(a2))->ctor(); return;
}

struct class_146477860 *class_146477860::ctor()
{
    this->vt = ((struct class_146477860_vtbl *)((void *)&g_146477860));
    this->f0x8_32 = 0;
    return this;
}
