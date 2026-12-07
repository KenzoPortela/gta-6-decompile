#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4d50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_146500cd0 *class_146500cd0::deleting_dtor(uint32_t a2)
{
    sub_140be4d80(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void sub_140be4d80(struct class_146500cd0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x690_32;
    if (v1 != -1) {
        sub_140be4de0(v1);
        a1->f0x690_32 = 0xffffffff;
    }
    v2 = a1->f0x68c_32;
    if (v2 != -1) {
        sub_140be4de0(v2);
        a1->f0x68c_32 = 0xffffffff;
    }
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}
