#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"

void sub_145986bf0(uint64_t a1, struct class_1463f81f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463f81f0 *)(a2))->ctor(); return;
}

struct class_1463f81f0 *class_1463f81f0::ctor()
{
    this->vt = ((struct class_1463f81f0_vtbl *)((void *)&g_1463f81f0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x100000001;
    return this;
}
