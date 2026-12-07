#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2650.h"

int32_t sub_143ae2650(uint64_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if (((uint8_t)a1 & 0x50) == 0) {
        if (((uint8_t)a1 & 0x20) != 0) {
            v1 = (rax & 0xffffffffffffff00) | 2;
        } else {
            v1 = (a1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 6);
        }
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}
