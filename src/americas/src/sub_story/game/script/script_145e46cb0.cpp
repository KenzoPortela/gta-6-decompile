#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e46cb0.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_1420dcb10.h"
#include "americas/src/sub_story/game/peds/peds_1457a1ad0.h"

void sub_145e46cb0(uint64_t a1, struct class_146621670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = ((struct class_146621670_vtbl *)((void *)&g_146621670));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 24)))->ctor(); return;
}
