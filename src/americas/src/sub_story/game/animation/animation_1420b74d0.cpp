#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b74d0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d55e0.h"

void class_1465bbed0::sub_1420b74d0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_1410d5630(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_1410d5690(((struct class_1465bd670 *)(this->f0x38_64)), ((uint64_t)(a2)), 1); return;
}
