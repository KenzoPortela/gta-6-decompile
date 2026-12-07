#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75590.h"

void sub_142d75590(struct s_142d75590_0 *a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1, v4;
    int32_t v2;
    uint64_t v3;

    v1 = a5;
    v2 = a1->f0x68_32;
    if (v2 != 26) {
        a1->f0x68_32 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2)) = v1 | ((a4 << 8) | ((a2 << 16) | (a3 << 12)));
        a1->f0x70_64 = a1->f0x70_64 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
        v3 = (uint64_t)a1 + a3 + 120;
        v4 = *(uint8_t *)v3;
        *(uint8_t *)v3 = v4 < (uint8_t)a4 ? (uint32_t)v4 : a4;
    }
    return;
}
