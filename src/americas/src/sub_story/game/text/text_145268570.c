#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145268570.h"

uint64_t sub_145268570(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint8_t)a1 != 0) {
        v1 = 31;
    } else {
        if ((uint8_t)a2 == 0) {
            return 0;
        }
        a1 = (uint32_t)a2;
        v1 = 39;
    }
    v2 = v1 - clz32((uint32_t)(-(uint8_t)a1 & (uint8_t)a1));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 < 4);
}
