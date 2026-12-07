#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c1a0.h"
#include "americas/src/sub_story/game/network/network_144ca8530.h"

void sub_14593c1a0(uint64_t a1, struct class_14671cc38 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc38 *)(a2))->ctor(); return;
}

struct class_14671cc38 *class_14671cc38::ctor()
{
    this->vt = ((struct class_14671cc38_vtbl *)((void *)&g_14671cc38));
    this->f0x8_32 = 0;
    return this;
}
