#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4db80.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9080.h"

void sub_145a4db80(uint64_t a1, struct class_1463e0820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0820 *)(a2))->ctor(); return;
}

struct class_1463e0820 *class_1463e0820::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0820_vtbl *)((void *)&g_1463e0820));
    sub_1458d9080(((char *)((void *)this)) + 16);
    this->f0x30_8 = 0;
    this->f0x34_32 = 0;
    return this;
}
