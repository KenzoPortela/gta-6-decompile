#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946800.h"
#include "americas/src/sub_story/game/audio/audio_1432dd900.h"

void sub_145946800(uint64_t a1, struct class_1463e1ec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1ec0 *)(a2))->ctor(); return;
}

struct class_1463e1ec0 *class_1463e1ec0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1ec0_vtbl *)((void *)&g_1463e1ec0));
    this->f0x10_32 = 0;
    return this;
}
