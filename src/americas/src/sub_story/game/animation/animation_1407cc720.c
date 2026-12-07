#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cc720.h"

int32_t sub_1407cc720(uint64_t a1, uint32_t a2)
{
    if ((a2 >> 22) & 1) {
        return 0;
    }
    return sub_1407cc730(a1);
}

int8_t sub_1407cc730(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    return *(uint8_t *)(v1 + 48) == 2;
}
