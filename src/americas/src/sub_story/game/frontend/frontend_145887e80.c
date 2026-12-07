#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e80.h"

uint64_t sub_145887e80(uint64_t a1)
{
    uint32_t v1;

    v1 = ((a1 & 0xffffffffffffff00) | ((uint8_t)a1 ^ 1)) << 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 26);
}
