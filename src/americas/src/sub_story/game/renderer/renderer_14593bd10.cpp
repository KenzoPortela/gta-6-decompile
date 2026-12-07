#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14364e190.h"

void sub_14593bd10(uint64_t a1, struct class_14647c590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c590 *)(a2))->ctor(); return;
}

struct class_14647c590 *class_14647c590::ctor()
{
    this->vt = ((struct class_14647c590_vtbl *)((void *)&g_14647c590));
    this->f0x8_32 = 0;
    return this;
}
