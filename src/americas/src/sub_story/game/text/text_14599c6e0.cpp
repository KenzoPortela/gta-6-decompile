#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5200.h"

void sub_14599c6e0(uint64_t a1, struct class_1463d71a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d71a0 *)(a2))->ctor(); return;
}

struct class_1463d71a0 *class_1463d71a0::ctor()
{
    this->vt = ((struct class_1463d71a0_vtbl *)((void *)&g_1463d71a0));
    this->f0x8_64 = 2;
    this->f0x10_32 = 0x4019999a;
    return this;
}
