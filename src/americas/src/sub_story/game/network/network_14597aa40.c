#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597aa40.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"

void sub_14597aa40(uint64_t a1, struct s_14597aa50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14597aa50(a2); return;
}

struct s_14597aa50_0 *sub_14597aa50(struct s_14597aa50_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_140e067c0((void *)a1 + 16);
    sub_140e067c0((void *)a1 + 48);
    a1->f0x50_64 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_8 = 0;
    sub_140e067c0((void *)a1 + 200);
    a1->f0xe8_64 = 0;
    return a1;
}
