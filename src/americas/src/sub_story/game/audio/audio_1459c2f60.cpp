#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2f60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27df0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27e30.h"

void sub_1459c2f60(uint64_t a1, struct class_1465599a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465599a0 *)(a2))->ctor(); return;
}

struct class_1465599a0 *class_1465599a0::ctor()
{
    this->vt = ((struct class_1465599a0_vtbl *)((void *)&g_1465599a0));
    this->f0x8_16 = 0;
    this->f0xc_64 = 0x3f8000003f400000;
    return this;
}
