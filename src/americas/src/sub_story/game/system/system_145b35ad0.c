#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35ad0.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f9890.h"

struct s_145b35b00_0 *sub_145b35ad0(void)
{
    struct s_145b35b00_0 *v1;

    v1 = (struct s_145b35b00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1888, 16);
    if (v1 != NULL) {
        sub_145b35b00(v1);
    }
    return v1;
}

struct s_145b35b00_0 *sub_145b35b00(struct s_145b35b00_0 *a1)
{
    sub_14170d0e0(a1);
    sub_1457f9890((void *)a1 + 1760);
    sub_1457f9890((void *)a1 + 1792);
    sub_1457f9890((void *)a1 + 1824);
    a1->f0x740_32 = 0;
    *(uint128_t *)((void *)a1 + 1872) = 0;
    return a1;
}
