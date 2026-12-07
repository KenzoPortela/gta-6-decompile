#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e30780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e307c0_0 *sub_143e30780(void)
{
    struct s_143e307c0_0 *v1;

    v1 = (struct s_143e307c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_143e307c0(v1);
    }
    return v1;
}

void sub_143e307b0(uint64_t a1, struct s_143e307c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e307c0(a2); return;
}

struct s_143e307c0_0 *sub_143e307c0(struct s_143e307c0_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bdcccccd;
    a1->f0x10_64 = 0xbf800000bf800000;
    a1->f0x18_8 = 1;
    a1->f0x1c_32 = 0xbf800000;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 0x3f800000;
    return a1;
}
