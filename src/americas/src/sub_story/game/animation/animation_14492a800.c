#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14492a800.h"
#include "americas/src/sub_story/game/animation/animation_14212eb00.h"

struct s_14492a800_16 *sub_14492a800(void *a1, struct s_14492a800_1 *a2)
{
    struct s_14492a800_16 *v1;

    v1 = (struct s_14492a800_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x69c_32 = (*(uint32_u *)a1 & 3) | (v1->f0x69c_32 & 0xfffffffc);
    }
    return v1;
}
