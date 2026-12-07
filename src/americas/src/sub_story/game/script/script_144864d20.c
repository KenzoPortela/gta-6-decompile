#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144864d20.h"

void sub_144864d20(struct s_144864d20_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x54_32;
    if (v1 != a1->f0x50_32) {
        v2 = (void *)a1->f0x58_64;
        a1->f0x54_32 = v1 + 1;
        *(uint128_t *)(v2 + ((uint64_t)v1 << 4)) = *(uint128_t *)a2;
    }
    a1->f0x34_8 = 1;
    a1->f0x37_8 = 1;
    return;
}
