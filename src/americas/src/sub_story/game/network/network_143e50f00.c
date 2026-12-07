#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede6d0.h"

struct s_143e50f50_0 *sub_143e50f00(void)
{
    struct s_143e50f50_0 *v1;

    v1 = (struct s_143e50f50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_143e50f50(v1);
    }
    return v1;
}

void sub_143e50f30(uint64_t a1, struct s_143e50f50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50f50(a2); return;
}

void sub_143e50f40(uint64_t a1, struct s_145ede6d0_0 *a2)
{
    sub_145ede6d0(a2); return;
}

struct s_143e50f50_0 *sub_143e50f50(struct s_143e50f50_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    return a1;
}
