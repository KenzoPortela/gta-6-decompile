#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4700.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a11ec0(uint64_t a1, struct class_1463e4750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4750 *)(a2))->ctor(); return;
}

struct class_1463e4750 *class_1463e4750::ctor()
{
    this->vt = ((struct class_1463e4750_vtbl *)((void *)&g_1463e4750));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0x41c80000;
    return this;
}
