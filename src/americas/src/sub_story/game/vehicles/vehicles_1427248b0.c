#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427248b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142724900_0 *sub_1427248b0(void)
{
    struct s_142724900_0 *v1;

    v1 = (struct s_142724900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        sub_142724900(v1);
    }
    return v1;
}

void sub_1427248e0(uint64_t a1, struct s_142724900_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142724900(a2); return;
}

uint64_t sub_1427248f0(uint64_t a1, void *a2)
{
    return sub_1403c9020(a2 + 128);
}

struct s_142724900_0 *sub_142724900(struct s_142724900_0 *a1)
{
    sub_1401bd1f0((void *)a1 + 128, 0, 0);
    a1->f0x90_64 = 0xffffffff000002aa;
    a1->f0x98_64 = 0;
    a1->f0x9d_64 = 0;
    a1->f0xa5_32 = 1;
    a1->f0xa9_8 = 1;
    a1->f0xac_64 = 0;
    a1->f0xb8_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    return a1;
}
