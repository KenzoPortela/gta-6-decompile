#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa4b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bea50.h"

void sub_1457fa4b0(uint64_t a1, struct class_1465ce7a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce7a8 *)(a2))->ctor(); return;
}

struct class_1465ce7a8 *class_1465ce7a8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce7a8_vtbl *)((void *)&g_1465ce7a8));
    this->f0x10_64 = 0;
    return this;
}
