#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"

int32_t sub_1406ab770(uint16_t a1, void *a2)
{
    if (a1 <= 127) {
        *(uint8_t *)a2 = a1;
        return 1;
    }
    if (__builtin_expect(!!(a1 > 2047), 0)) {
        *(uint8_t *)a2 = (uint8_t)((uint32_t)a1 >> 12) | 0xe0;
        *(uint8_t *)(a2 + 1) = ((uint8_t)(a1 >> 6) & 0x3f) | 0x80;
        *(uint8_t *)(a2 + 2) = ((uint8_t)a1 & 0x3f) | 0x80;
        return 3;
    }
    *(uint8_t *)a2 = (uint8_t)(a1 >> 6) | 0xc0;
    *(uint8_t *)(a2 + 1) = ((uint8_t)a1 & 0x3f) | 0x80;
    return 2;
}
