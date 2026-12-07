#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14133db30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_146500d10 *class_146500d10::deleting_dtor(uint32_t a2)
{
    sub_14133db60(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14133db60(struct class_146500d10 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_14374ba90(v1);
    }
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}
