#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140888bf0.h"

uint64_t sub_140888bf0(uint64_t a1, struct s_140888c00_0 *a2)
{
    return sub_140888c00(a2, a1);
}

uint64_t sub_140888c00(struct s_140888c00_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    v1 = a1->f0x18_64;
    v2 = (int64_t)(a2 - v1) / a1->f0x8_32;
    v3 = a1->f0x20_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
    v4 = a1->f0x8_32;
    return memset(v4 * v2 + v1, 0, v4);
}
