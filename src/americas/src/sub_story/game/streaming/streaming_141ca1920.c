#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1920.h"

int32_t sub_141ca1920(uint32_t a1, uint8_t a2)
{
    uint64_t rax;

    if (a1 == 0xc801d6c) {
        return 0;
    }
    if (a1 != 0x74e06fac) {
        return a1 != 0x3a423fe8 ? (uint32_t)a2 : 2;
    }
    return (rax & 0xffffffffffffff00) | 1;
}
