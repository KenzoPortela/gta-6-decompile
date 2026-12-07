#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d1050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1448d1090_0 *sub_1448d1050(void)
{
    struct s_1448d1090_0 *v1;

    v1 = (struct s_1448d1090_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1448d1090(v1);
    }
    return v1;
}

void sub_1448d1080(uint64_t a1, struct s_1448d1090_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448d1090(a2); return;
}

struct s_1448d1090_0 *sub_1448d1090(struct s_1448d1090_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 4) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 12) = 0xbf800000bf800000;
    a1->f0x14_64 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 32) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 40) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 56) = 0xbf800000bf800000;
    a1->f0x40_64 = 0xbf800000bf800000;
    a1->f0x48_32 = 0xffffffff;
    return a1;
}
