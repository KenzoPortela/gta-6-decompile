#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6cb10.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"

uint64_t sub_145e6cb10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d761f0(a1);
    v2 = (a2 >> 16) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 != 0));
}
