#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616930.h"

void sub_14599c4a0(uint64_t a1, struct class_1463255c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463255c0 *)(a2))->ctor(); return;
}

struct class_1463255c0 *class_1463255c0::ctor()
{
    this->vt = ((struct class_1463255c0_vtbl *)((void *)&g_1463255c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
