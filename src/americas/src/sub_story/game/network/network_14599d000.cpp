#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d000.h"
#include "americas/src/sub_story/game/renderer/renderer_144308150.h"

void sub_14599d000(uint64_t a1, struct class_1465c9590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9590 *)(a2))->ctor(); return;
}

struct class_1465c9590 *class_1465c9590::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9590_vtbl *)((void *)&g_1465c9590));
    this->f0x10_64 = 0;
    return this;
}
