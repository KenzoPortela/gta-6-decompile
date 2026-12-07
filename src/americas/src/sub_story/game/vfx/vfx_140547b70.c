#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140547b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140547b70(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140547b70_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = a1;
    do {
        v2 = *(ptr_u *)(a2 + 24);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x4_32;
        }
        if (v3 == a3) {
            return a2;
        }
        a2 = a2 + 288;
        v1 = v1 - 1;
    } while (v1 != 0);
    a2 = NULL;
    return a2;
}
