#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0300.h"

struct s_1437a1fe0_0 *sub_1437a1f90(void)
{
    struct s_1437a1fe0_0 *v1;

    v1 = (struct s_1437a1fe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_1437a1fe0(v1);
    }
    return v1;
}

void sub_1437a1fc0(uint64_t a1, struct s_1437a1fe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1437a1fe0(a2); return;
}

void sub_1437a1fd0(uint64_t a1, struct s_145bf0300_0 *a2)
{
    sub_145bf0300(a2); return;
}

struct s_1437a1fe0_0 *sub_1437a1fe0(struct s_1437a1fe0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    return a1;
}
