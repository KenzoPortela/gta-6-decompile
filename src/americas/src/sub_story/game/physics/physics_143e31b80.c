#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e31bc0_0 *sub_143e31b80(void)
{
    struct s_143e31bc0_0 *v1;

    v1 = (struct s_143e31bc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143e31bc0(v1);
    }
    return v1;
}

void sub_143e31bb0(uint64_t a1, struct s_143e31bc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e31bc0(a2); return;
}

struct s_143e31bc0_0 *sub_143e31bc0(struct s_143e31bc0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146179500;
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return a1;
}
