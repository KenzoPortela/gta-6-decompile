#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17740.h"
#include "americas/src/sub_story/game/renderer/renderer_142010530.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a17740(uint64_t a1, struct class_1463e2fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2fd0 *)(a2))->ctor(); return;
}

struct class_1463e2fd0 *class_1463e2fd0::ctor()
{
    this->vt = ((struct class_1463e2fd0_vtbl *)((void *)&g_1463e2fd0));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x2e_64 = 0;
    return this;
}
