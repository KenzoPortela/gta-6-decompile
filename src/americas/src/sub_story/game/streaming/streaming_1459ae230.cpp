#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae230.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e09f0.h"

void sub_1459ae230(uint64_t a1, struct class_1463e0fe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0fe0 *)(a2))->ctor(); return;
}

struct class_1463e0fe0 *class_1463e0fe0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0fe0_vtbl *)((void *)&g_1463e0fe0));
    this->f0x10_64 = 0;
    this->f0x16_64 = 0;
    return this;
}
