#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973700.h"
#include "americas/src/sub_story/game/audio/audio_1432dd7f0.h"

void sub_145973700(uint64_t a1, struct class_1463e1f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1f80 *)(a2))->ctor(); return;
}

struct class_1463e1f80 *class_1463e1f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1f80_vtbl *)((void *)&g_1463e1f80));
    this->f0x10_8 = 1;
    return this;
}
