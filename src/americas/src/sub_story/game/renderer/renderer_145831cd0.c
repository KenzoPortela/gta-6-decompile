#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145831cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

void sub_145831cd0(uint64_t a1, struct s_145831ce0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145831ce0(a2); return;
}

struct s_145831ce0_0 *sub_145831ce0(struct s_145831ce0_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3;

    v1 = *(v256_t *)&g_14617a280;
    v2 = *(v256_t *)&g_14617a2a0;
    a1->f0x50_64 = 0;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(v256_u *)((void *)a1 + 40) = v2;
    a1->f0x48_64 = 0x3f800000;
    v3 = *(uint64_u *)&g_149f361d0;
    a1->f0x58_64 = v3;
    a1->f0x60_64 = v3;
    a1->f0x68_64 = v3;
    return a1;
}
