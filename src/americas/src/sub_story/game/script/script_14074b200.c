#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"

void *sub_14074b200(uint32_t a1)
{
    uint32_t v1;
    struct s_14074b200_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bdfbf0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdfbe8 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14074b200_32 *)v2->f0x1a0_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}
