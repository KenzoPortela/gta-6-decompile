#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140309980.h"

int8_t sub_140309980(uint32_t a1, uint8_t a2)
{
    return ((a2 & 1) == 0) & (uint8_t)(a1 >> 26);
}
