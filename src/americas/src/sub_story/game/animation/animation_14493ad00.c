#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14493ad00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

struct s_14493ad00_16 *sub_14493ad00(void *a1, struct s_14493ad00_1 *a2)
{
    struct s_14493ad00_16 *v1;

    v1 = (struct s_14493ad00_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x100_32 = *(uint32_u *)a1;
    }
    return v1;
}
