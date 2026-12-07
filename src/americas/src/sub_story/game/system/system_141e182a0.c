#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/system/system_143645be0.h"

struct s_141e182a0_0 *sub_141e182a0(struct s_141e182a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a8;
    v2 = a5;
    *(uint64_u *)a1 = a6;
    *(uint64_u *)((void *)a1 + 8) = a7;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = a4;
    a1->f0x20_32 = v2;
    a1->f0x24_8 = v1;
    a1->f0x28_32 = 0xffffffff;
    sub_143645be0(a1, a2);
    return a1;
}
