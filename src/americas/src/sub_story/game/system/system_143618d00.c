#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143618d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143618d40_0 *sub_143618d00(void)
{
    struct s_143618d40_0 *v1;

    v1 = (struct s_143618d40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_143618d40(v1);
    }
    return v1;
}

void sub_143618d30(uint64_t a1, struct s_143618d40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143618d40(a2); return;
}

struct s_143618d40_0 *sub_143618d40(struct s_143618d40_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_32 = 0x3f800000;
    a1->f0x14_64 = 0xbf800000bf800000;
    return a1;
}
