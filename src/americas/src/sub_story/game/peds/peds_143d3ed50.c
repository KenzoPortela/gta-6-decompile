#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_143d3ed50(struct s_143d3ed50_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff7f) | ((uint32_t)a2 << 7);
    return;
}
