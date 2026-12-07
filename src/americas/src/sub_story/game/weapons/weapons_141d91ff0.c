#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"

void sub_141d91ff0(struct s_141d91ff0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint32_t v2, v3, v4, v6;

    v1 = a1->f0x100_32;
    v2 = (uint32_t)(a2 << 3) / 10;
    v3 = (uint32_t)a2 - v1 - v1;
    v4 = v2 < v3 ? v2 : v3;
    v5 = ~(v4 >> 31) & v4;
    v6 = v5 + ((uint64_t)v1 << 1);
    a1->f0xf8_32 = (int32_t)a2 > v6 ? (uint32_t)a2 : (uint32_t)v6;
    a1->f0xfc_32 = v5;
    return;
}
