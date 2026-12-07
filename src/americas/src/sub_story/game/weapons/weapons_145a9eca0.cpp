#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eca0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145a9eca0(uint64_t a1, struct class_1465c4b30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4b30 *)(a2))->ctor(); return;
}

struct class_1465c4b30 *class_1465c4b30::ctor()
{
    sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)this)) + 8)));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x38_8 = 1;
    this->vt = ((struct class_1465c4b30_vtbl *)((void *)&g_1465c4b30));
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    this->f0x68_16 = 0;
    this->f0x6a_8 = 0;
    return this;
}
