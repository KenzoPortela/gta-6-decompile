#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432de170.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459ae1d0(uint64_t a1, struct class_1463e1d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1d40 *)(a2))->ctor(); return;
}

struct class_1463e1d40 *class_1463e1d40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1d40_vtbl *)((void *)&g_1463e1d40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
