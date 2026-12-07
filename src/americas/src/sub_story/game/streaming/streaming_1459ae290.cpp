#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae290.h"
#include "americas/src/sub_story/game/control/control_141975080.h"

void sub_1459ae290(uint64_t a1, struct class_1463febe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463febe0 *)(a2))->ctor_2(); return;
}

struct class_1463febe0 *class_1463febe0::ctor_2()
{
    this->vt = ((struct class_1463febe0_vtbl *)((void *)&g_1463febe0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
