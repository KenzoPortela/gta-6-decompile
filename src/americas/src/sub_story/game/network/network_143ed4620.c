#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed4620.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ed4660_0 *sub_143ed4620(void)
{
    struct s_143ed4660_0 *v1;

    v1 = (struct s_143ed4660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_143ed4660(v1);
    }
    return v1;
}

void sub_143ed4650(uint64_t a1, struct s_143ed4660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ed4660(a2); return;
}

struct s_143ed4660_0 *sub_143ed4660(struct s_143ed4660_0 *a1)
{
    a1->f0x10_16 = 0;
    *(uint128_t *)a1 = 0;
    return a1;
}
