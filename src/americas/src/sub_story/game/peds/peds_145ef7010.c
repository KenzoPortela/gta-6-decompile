#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef7010.h"

uint64_t sub_145ef7010(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 4;
    return ((uint64_t)(v1 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 2) & a1);
}
