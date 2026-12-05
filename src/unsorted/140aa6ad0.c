#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa6ad0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/141ce9540.h"

void sub_140aa6ad0(struct s_140aa6ad0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    if (a1->f0x1c4_32 == 0) {
        sub_141ce9540((void *)a1 + 448, (uint32_t)*(int16_u *)(a1->f0x1a8_64 + 52));
        a2 = (uint32_t)a2;
    }
    v1 = *(uint32_u *)&g_14abbef44;
    v2 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12;
    v3 = (void *)(v2 + 8);
    v4 = (void *)(v2 + 4);
    if (v1 + 2 >= *(uint8_t *)v3 + *(uint32_u *)v4) {
        *(uint32_u *)v4 = v1;
        *(uint8_t *)v3 = 2;
    }
    return;
}
