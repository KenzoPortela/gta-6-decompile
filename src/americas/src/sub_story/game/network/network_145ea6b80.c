#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6b80.h"

void sub_145ea6b80(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_145ea6b80_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x8_64) {
        if (v1->f0x0_32 != a3) continue;
        v2 = v1->f0x4_32;
        if (v2 == -1) break;
        v1->f0x4_32 = v2 + a4;
        break;
    }
    return;
}
