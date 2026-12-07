#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d8ff0.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9080.h"

struct s_1458d9020_0 *sub_1458d8ff0(void)
{
    struct s_1458d9020_0 *v1;

    v1 = (struct s_1458d9020_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1904, 16);
    if (v1 != NULL) {
        sub_1458d9020(v1);
    }
    return v1;
}

struct s_1458d9020_0 *sub_1458d9020(struct s_1458d9020_0 *a1)
{
    sub_14170d0e0(a1);
    sub_1458d9080((void *)a1 + 1760);
    sub_1458d9080((void *)a1 + 1792);
    sub_1458d9080((void *)a1 + 1824);
    a1->f0x740_32 = 0;
    a1->f0x760_8 = 0;
    *(uint128_t *)((void *)a1 + 1872) = 0;
    return a1;
}
