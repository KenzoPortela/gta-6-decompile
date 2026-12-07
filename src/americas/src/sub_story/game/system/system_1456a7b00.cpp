#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7b00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_1456a7b00(struct s_1456a7b00_0 *a1)
{
    if (a1->f0x78_32 < a1->f0x70_16 && a1->f0x80_8 == 1) {
        if ((uint8_t)sub_142aa5180(((struct s_142aa5180_0 *)(((char *)((void *)a1)) - 16))) != 0) {
            return;
        }
    }
    ((struct class_146307460 *)((struct class_146307460 *)a1))->vf12(); return;
}
