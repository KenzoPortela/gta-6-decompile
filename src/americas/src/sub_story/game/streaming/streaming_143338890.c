#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143338890.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433388d0_0 *sub_143338890(void)
{
    struct s_1433388d0_0 *v1;

    v1 = (struct s_1433388d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1433388d0(v1);
    }
    return v1;
}

void sub_1433388c0(uint64_t a1, struct s_1433388d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433388d0(a2); return;
}

struct s_1433388d0_0 *sub_1433388d0(struct s_1433388d0_0 *a1)
{
    a1->f0x0_64 = 0x100000000;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
