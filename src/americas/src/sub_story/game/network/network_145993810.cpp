#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993810.h"
#include "americas/src/sub_story/game/audio/audio_14181d1e0.h"

void sub_145993810(uint64_t a1, struct class_1465c92e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c92e0 *)(a2))->ctor(); return;
}

struct class_1465c92e0 *class_1465c92e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c92e0_vtbl *)((void *)&g_1465c92e0));
    this->f0x10_32 = 1;
    return this;
}
