#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc4d0.h"
#include "americas/src/sub_story/game/network/network_141a971b0.h"
#include "americas/src/sub_story/game/text/text_1458cdfd0.h"

void sub_1459fc4d0(uint64_t a1, struct class_1463fea00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fea00 *)(a2))->ctor_2(); return;
}

struct class_1463fea00 *class_1463fea00::ctor_2()
{
    this->vt = ((struct class_1463fea00_vtbl *)((void *)&g_1463fea00));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0xbf80000000000000;
    return this;
}
