#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"

void sub_14053f650(struct s_14053f650_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = *(uint32_u *)a2;
        a1->f0xc_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16) = v2;
    }
    return;
}
