#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ef7d90.h"

uint64_t sub_145ef7d90(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 + 1;
    v2 = (uint64_t)0x7fffffffffffffa >> ((uint8_t)v1 & 0x3f);
    return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (v1 > 59)) & 1);
}
