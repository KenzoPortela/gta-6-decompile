#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdaea0.h"

int32_t sub_143bdaea0(uint8_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1 & 0x20) == 0) {
        if (((a1 & 0x10) | ((uint8_t)a2 & 8)) == 0) {
            return (a2 & 0xffffffffffffff00) | (((uint8_t)a2 & 4) >> 2);
        }
    }
    return v1;
}
