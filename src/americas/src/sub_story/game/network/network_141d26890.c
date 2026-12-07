#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d26890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_141d26890(void *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    struct s_141d26890_32 *v2;

    if (a2 < 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)a2 << 4));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}
