#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb6b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_1414b4a70.h"

void class_1465bb960::sub_1420bb6b0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1414b4ac0(this, ((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_1414b4b20(((struct class_1465bd630 *)(this->f0x38_64)), ((uint64_t)(a2)), 1); return;
}
