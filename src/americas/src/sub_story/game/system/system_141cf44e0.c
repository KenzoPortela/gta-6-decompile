#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf44e0.h"

struct s_141cf44e0_0 *sub_141cf44e0(struct s_141cf44e0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 272;
    a1->f0x77010_64 = 272;
    a1->f0x77238_64 = 512;
    v1 = 0xee48;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 3)) = 0xffffffff;
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 0xf048);
    a1->f0x78240_32 = 0;
    a1->f0x78248_64 = 127;
    a1->f0x78250_64 = 127;
    return a1;
}
