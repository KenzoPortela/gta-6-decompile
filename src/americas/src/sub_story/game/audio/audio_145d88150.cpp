#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88150.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_143710620.h"

void sub_145d88150(uint64_t a1, struct class_1464fca10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = ((struct class_1464fca10_vtbl *)((void *)&g_1464fca10));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 24)))->ctor(); return;
}
