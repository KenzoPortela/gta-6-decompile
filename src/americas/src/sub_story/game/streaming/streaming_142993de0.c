#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142993de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142993e20_0 *sub_142993de0(void)
{
    struct s_142993e20_0 *v1;

    v1 = (struct s_142993e20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142993e20(v1);
    }
    return v1;
}

void sub_142993e10(uint64_t a1, struct s_142993e20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142993e20(a2); return;
}

struct s_142993e20_0 *sub_142993e20(struct s_142993e20_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0xbf800000;
    a1->f0x24_16 = 257;
    a1->f0x26_32 = 0;
    a1->f0x2a_8 = 0;
    return a1;
}
