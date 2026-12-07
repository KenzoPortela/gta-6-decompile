#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ba30.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"

struct class_146698d80 *class_146698d80::ctor(void *a2, uint8_t a3, uint32_t a4)
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 255;
    this->vt = ((struct class_146698d80_vtbl *)((void *)&g_146698d80));
    this->sub_14014ba60(((uint64_t)(a2)), a3, a4);
    return this;
}

void class_146698d80::sub_14014ba60(uint64_t a2, uint8_t a3, uint32_t a4)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    this->f0x18_32 = a4;
    return;
}
