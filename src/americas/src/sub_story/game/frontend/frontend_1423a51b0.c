#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a51b0.h"

void *sub_1423a51b0(struct s_1423a51b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)v1;
    if (v2 != *(uint32_u *)(a1->f0x0_64 + 108)) {
        v3 = v2;
    } else {
        *(uint32_u *)a1->f0x10_64 = a2;
        v1 = (void *)a1->f0x8_64;
        v3 = *(uint32_u *)v1;
    }
    *(uint32_u *)v1 = v3 + 1;
    return v1;
}
