#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e81bc0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141e00160.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"

struct s_142e81c30_0 *sub_142e81bc0(void)
{
    struct s_142e81c30_0 *v1;

    v1 = (struct s_142e81c30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_142e81c30(v1);
    }
    return v1;
}

void sub_142e81bf0(uint64_t a1, struct s_142e81c30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e81c30(a2); return;
}

int32_t sub_142e81c00(uint64_t a1, void *a2)
{
    sub_142ada490(a2 + 32);
    return sub_1412da940(a2 + 8);
}

struct s_142e81c30_0 *sub_142e81c30(struct s_142e81c30_0 *a1)
{
    sub_145767de0(a1);
    a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint128_u *)((void *)a1 + 31) = 0;
    a1->f0x2f_8 = 0;
    return a1;
}
