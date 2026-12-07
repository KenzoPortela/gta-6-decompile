#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2950.h"

struct s_145ed2950_0 *sub_145ed2950(struct s_145ed2950_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    v256_t v3;
    uint8_t v4;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(v256_u *)v2;
    v4 = (a5 << 1) | a4;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)(v2 + 32);
    *(v256_u *)a1 = v3;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v1;
    a1->f0x50_64 = (uint64_t)a2;
    a1->f0x58_64 = (uint64_t)a3;
    a1->f0x60_64 = 0;
    a1->f0x68_8 = v4 | (a1->f0x68_8 & 0xfc);
    return a1;
}
