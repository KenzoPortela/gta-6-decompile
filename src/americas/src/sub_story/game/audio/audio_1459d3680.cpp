#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3680.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"

void sub_1459d3680(uint64_t a1, struct class_1463d62d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d62d0 *)(a2))->ctor(); return;
}

struct class_1463d62d0 *class_1463d62d0::ctor()
{
    this->vt = ((struct class_1463d62d0_vtbl *)((void *)&g_1463d62d0));
    this->f0x8_64 = 0x4040000000000000;
    this->f0x10_32 = 0x40c00000;
    return this;
}
