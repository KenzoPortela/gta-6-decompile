#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429402f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142940330_0 *sub_1429402f0(void)
{
    struct s_142940330_0 *v1;

    v1 = (struct s_142940330_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_142940330(v1);
    }
    return v1;
}

void sub_142940320(uint64_t a1, struct s_142940330_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142940330(a2); return;
}

struct s_142940330_0 *sub_142940330(struct s_142940330_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_64 = 0x3f800000bf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2c_64 = 0;
    }
    *(uint64_u *)((void *)a1 + 52) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 60) = 0xffffffff00000000;
    a1->f0x44_32 = 0xffffffff;
    return a1;
}
