#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"

void *sub_14076a8f0(uint32_t a1)
{
    uint32_t v1;
    struct s_14076a8f0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bdfdc8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdfdc0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14076a8f0_32 *)v2->f0x100_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 16;
}
