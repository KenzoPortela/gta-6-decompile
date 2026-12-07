#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6c50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void sub_1434e6c50(struct class_146412c90 *a1)
{
    uint16_t v1;

    v1 = a1->f0x708_16;
    if (((uint8_t)v1 & 0x20) == 0) {
        a1->f0x708_16 = (uint32_t)v1 | 0x20;
    }
    return;
}
