#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d3f130.h"

void *sub_143d3f130(void *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    *(uint32_u *)a1 = ((a5 & 7) << 22) | (((uint32_t)a4 << 14) | (((a3 & 0x7f) << 7) | (a2 & 0x7f))) | (a6 << 25);
    return a1;
}
