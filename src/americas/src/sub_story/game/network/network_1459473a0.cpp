#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459473a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe3c0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_1459473a0(uint64_t a1, struct class_14671a460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a460 *)(a2))->ctor(); return;
}

struct class_14671a460 *class_14671a460::ctor()
{
    this->vt = ((struct class_14671a460_vtbl *)((void *)&g_14671a460));
    this->f0x8_64 = 0;
    return this;
}
