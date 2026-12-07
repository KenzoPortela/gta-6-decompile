#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145b18de0(uint64_t a1, struct class_1466478f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466478f0 *)(a2))->ctor(); return;
}

struct class_1466478f0 *class_1466478f0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466478f0_vtbl *)((void *)&g_1466478f0));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->ctor();
    this->f0xb0_32 = 0;
    this->f0xb4_64 = 0x41f000003f800000;
    this->f0xbc_32 = 0x3e4ccccd;
    this->f0xd0_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc6_64 = 0;
    return this;
}
