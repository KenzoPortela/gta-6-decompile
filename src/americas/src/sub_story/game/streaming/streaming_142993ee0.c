#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142993f60_0 *sub_142993ee0(void)
{
    struct s_142993f60_0 *v1;

    v1 = (struct s_142993f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_142993f60(v1);
    }
    return v1;
}

void sub_142993f10(uint64_t a1, struct s_142993f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142993f60(a2); return;
}

void sub_142993f20(uint64_t a1, struct s_142993f20_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x52_16 != 0) {
        v1 = a2->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x42_16 != 0) {
        v2 = a2->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_142993f60_0 *sub_142993f60(struct s_142993f60_0 *a1)
{
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0;
    return a1;
}
