#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985b80.h"
#include "americas/src/sub_story/game/network/network_144985c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144985bc0_0 *sub_144985b80(void)
{
    struct s_144985bc0_0 *v1;

    v1 = (struct s_144985bc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(528, 16);
    if (v1 != NULL) {
        sub_144985bc0(v1);
    }
    return v1;
}

void sub_144985bb0(uint64_t a1, struct s_144985bc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144985bc0(a2); return;
}

struct s_144985bc0_0 *sub_144985bc0(struct s_144985bc0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f00000040a00000;
    *(uint64_u *)((void *)a1 + 8) = 0xbcf5c28f3f800000;
    a1->f0x10_64 = 0x3feb851f3f28f5c3;
    a1->f0x18_32 = 0x3f4ccccd;
    *(uint64_u *)((void *)a1 + 32) = 0xbf31ab4bbac49ba6;
    *(uint64_u *)((void *)a1 + 40) = 0xbac49ba600000000;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3dcccccd;
    a1->f0x40_32 = 0x3fc00000;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = 0;
    a1->f0x88_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    sub_144985c50((void *)a1 + 144);
    return a1;
}
