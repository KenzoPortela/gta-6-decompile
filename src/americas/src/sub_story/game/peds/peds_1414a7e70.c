#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e70.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"

void sub_1414a7e70(struct s_1414a7e70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1414a7e70_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x58_64) {
        if (v2->f0x0_32 == a2) {
            sub_1414a7eb0(a1, (void *)v2 + 8); return;
        }
    }
    return;
}
