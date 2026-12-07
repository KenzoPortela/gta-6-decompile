#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e53d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int32_t class_146412c90::vf29()
{
    uint16_t v1, v2, v4;
    uint32_t v3;

    v1 = this->f0x708_16;
    v2 = v1 & 0x200;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v1 & 0xfdff;
    } else {
        v3 = v1;
    }
    v4 = (uint16_t)v3 & 8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v3 = v3 & 0xfff7;
    }
    if ((v2 | v4) != 0) {
        this->f0x708_16 = v3;
    }
    return 0;
}
