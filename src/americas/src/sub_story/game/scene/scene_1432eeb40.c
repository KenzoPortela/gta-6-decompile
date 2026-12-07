#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432eeb40.h"

void sub_1432eeb40(uint64_t a1, struct s_1432eeb40_1 *a2, void *a3)
{
    if ((uint32_t)a1 == 0) {
        if (a2 == NULL) {
            a1 = 0;
        } else {
            a1 = *(uint32_u *)(a2->f0x10_64 + 48);
        }
    }
    *(uint32_u *)a3 = a1;
    return;
}
