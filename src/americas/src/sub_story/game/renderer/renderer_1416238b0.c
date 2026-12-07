#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416238b0.h"

void sub_1416238b0(struct s_1416238b0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1;
    uint32_t v2;

    v1 = ((uint128_t)a7 << 64) | a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    *(uint128_u *)((void *)a1 + 16) = v1;
    a1->f0x20_32 = a4;
    a1->f0x24_32 = v2;
    return;
}
