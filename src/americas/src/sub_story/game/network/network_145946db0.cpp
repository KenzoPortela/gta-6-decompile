#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946db0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e430.h"

void sub_145946db0(uint64_t a1, struct class_1465596a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465596a0 *)(a2))->ctor(); return;
}

struct class_1465596a0 *class_1465596a0::ctor()
{
    this->vt = ((struct class_1465596a0_vtbl *)((void *)&g_1465596a0));
    this->f0x8_64 = 0x3f800000;
    return this;
}
