#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14378c740_0 *sub_14378c700(void)
{
    struct s_14378c740_0 *v1;

    v1 = (struct s_14378c740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_14378c740(v1);
    }
    return v1;
}

void sub_14378c730(uint64_t a1, struct s_14378c740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14378c740(a2); return;
}

struct s_14378c740_0 *sub_14378c740(struct s_14378c740_0 *a1)
{
    a1->f0x0_32 = 0x1000101;
    a1->f0x4_8 = 0;
    a1->f0x10_32 = 0x1010101;
    a1->f0x14_8 = 1;
    a1->f0x15_16 = 0;
    a1->f0x8_64 = 0x3dcccccd3e99999a;
    return a1;
}
