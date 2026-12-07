#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"

uint64_t sub_1405767a0(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0xdf80 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 16));
}
