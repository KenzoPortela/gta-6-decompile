#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b960.h"

void sub_14296b960(struct s_14296b960_0 *a1)
{
    struct s_14296b960_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_14296b960_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x70_32, 4);
        v3 = (struct s_14296b960_32 *)a1->f0x38_64;
        if ((v3->f0x71_8 & 0x40) == 0) {
            v3->f0x68_64 = 0x1e00000078;
        }
    }
    return;
}
