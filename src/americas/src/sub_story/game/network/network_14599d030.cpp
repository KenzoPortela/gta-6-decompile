#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1443081e0.h"

void sub_14599d030(uint64_t a1, struct class_1465c9560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9560 *)(a2))->ctor(); return;
}

struct class_1465c9560 *class_1465c9560::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9560_vtbl *)((void *)&g_1465c9560));
    this->f0x10_64 = 0;
    return this;
}
