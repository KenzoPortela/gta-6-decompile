#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"

uint64_t sub_1401c0010(void *a1, uint64_t a2)
{
    uint64_t rax;

    if ((uint16_t)a2 != 0xfffe) {
        return VCALL(a1, 130)(a1, a2);
    }
    return (rax & 0xffffffffffff0000) | 0xfffe;
}
