#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e46c10.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_1420dc840.h"
#include "americas/src/sub_story/game/script/script_1443e5850.h"

void sub_145e46c10(uint64_t a1, struct class_1466216d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = ((struct class_1466216d0_vtbl *)((void *)&g_1466216d0));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 32)))->ctor();
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 72)))->ctor(); return;
}
