#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432decf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a11f40(uint64_t a1, struct class_1463e16e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e16e0 *)(a2))->ctor(); return;
}

struct class_1463e16e0 *class_1463e16e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e16e0_vtbl *)((void *)&g_1463e16e0));
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 29) = 0;
    return this;
}
