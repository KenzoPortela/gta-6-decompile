#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"

void sub_140739230(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140739230_32 *v2;
    uint32_t v3;

    if (a1 < 1) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2 != NULL && v2->f0x40_32 == a3) break;
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return;
        }
    }
    v3 = v2->f0x60_32;
    if (v3 != 0) {
        v2->f0x60_32 = v3 - 1;
        return;
    }
    return;
}
