#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91c10.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"

void sub_143c91c10(struct s_143c91c10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x6ec8_32;
    v2 = a2 != 0;
    if (((v1 == a2) & v2) == 0) {
        sub_143c91c50(a1, v2 & (v1 != a2));
    }
    a1->f0x6ec8_32 = a2;
    return;
}

void sub_143c91c50(void *a1, uint8_t a2)
{
    *(uint8_t *)(a1 + 0x6ecd) = a2;
    if (a2 != 0) {
        *(uint8_t *)(a1 + 0x6ecc) = 0;
    }
    return;
}
