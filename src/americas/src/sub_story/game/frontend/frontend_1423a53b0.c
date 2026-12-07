#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a53b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

void *sub_1423a53b0(struct s_1423a53b0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x18_32 == a2) {
        sub_1423a38e0(a1->f0x0_64 + 108, *(uint32_u *)a1->f0x8_64, a1->f0x10_64, 0xf4e53011);
    }
    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return v1;
}
