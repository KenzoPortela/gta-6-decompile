#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad400.h"

uint64_t sub_1455ad400(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x7063 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 15));
}
