#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

uint64_t sub_1454c8ab0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = 5381;
    while (a2 != 0) {
        v2 = *(uint8_t *)(a1 + a2 - 1);
        v1 = ((uint32_t)((uint64_t)v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)((uint64_t)v2 + 32)) ^ (v1 * 33);
        a2 = a2 - 1;
    }
    return v1;
}
