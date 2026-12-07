#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14270c610.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"

void sub_14270c610(struct class_14625c640 *a1, uint8_t a2)
{
    a1->f0x112_8 = (a1->f0x112_8 & 0xbf) | (a2 << 6);
    return;
}
