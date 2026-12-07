#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14364fab0_0 *sub_14364fa70(void)
{
    struct s_14364fab0_0 *v1;

    v1 = (struct s_14364fab0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_14364fab0(v1);
    }
    return v1;
}

void sub_14364faa0(uint64_t a1, struct s_14364fab0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14364fab0(a2); return;
}

struct s_14364fab0_0 *sub_14364fab0(struct s_14364fab0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x20_8 = 1;
    return a1;
}
