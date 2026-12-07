#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bafeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bafeb0(uint64_t a1, struct s_142bafec0_0 *a2)
{
    sub_142bafec0(a2); return;
}

void sub_142bafec0(struct s_142bafec0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_142bafec0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}
