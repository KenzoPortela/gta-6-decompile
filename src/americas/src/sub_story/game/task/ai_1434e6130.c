#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

void sub_1434e6130(struct class_146412c90 *a1)
{
    if (a1->f0x68_32 == 0) {
        sub_1405bfb60(a1); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_1405bfb60(a1); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_1405bfb60(a1); return;
    }
    return;
}
