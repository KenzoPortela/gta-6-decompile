#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1980.h"

void sub_14599c980(uint64_t a1, struct class_1463e0a00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0a00 *)(a2))->ctor(); return;
}

struct class_1463e0a00 *class_1463e0a00::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0a00_vtbl *)((void *)&g_1463e0a00));
    this->f0x10_64 = 0;
    return this;
}
