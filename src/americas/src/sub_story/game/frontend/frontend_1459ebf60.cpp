#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebf60.h"
#include "americas/src/sub_story/game/frontend/frontend_144303ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_1459ebf60(uint64_t a1, struct class_1465c9880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9880 *)(a2))->ctor(); return;
}

struct class_1465c9880 *class_1465c9880::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9880_vtbl *)((void *)&g_1465c9880));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_16 = 256;
    return this;
}
