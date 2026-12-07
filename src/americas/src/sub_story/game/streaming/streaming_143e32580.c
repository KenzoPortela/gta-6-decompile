#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e32580.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e325c0_0 *sub_143e32580(void)
{
    struct s_143e325c0_0 *v1;

    v1 = (struct s_143e325c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_143e325c0(v1);
    }
    return v1;
}

void sub_143e325b0(uint64_t a1, struct s_143e325c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e325c0(a2); return;
}

struct s_143e325c0_0 *sub_143e325c0(struct s_143e325c0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x1c_8 = 0;
    return a1;
}
