#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aadc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_1456aadc0(struct s_1456aadc0_0 *a1, struct s_1456aadc0_1 *a2)
{
    struct s_1456aadc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1456aadc0_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = 0;
    return;
}
