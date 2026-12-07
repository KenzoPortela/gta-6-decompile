#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a176c0.h"
#include "americas/src/sub_story/game/control/control_141ac68e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a176c0(uint64_t a1, struct class_1463e45a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e45a0 *)(a2))->ctor(); return;
}

struct class_1463e45a0 *class_1463e45a0::ctor()
{
    this->vt = ((struct class_1463e45a0_vtbl *)((void *)&g_1463e45a0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    this->f0x10_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
