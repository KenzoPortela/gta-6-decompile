#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144913170.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"

struct s_144913170_16 *sub_144913170(void *a1, struct s_144913170_1 *a2)
{
    struct s_144913170_16 *v1;

    v1 = (struct s_144913170_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x174_32 = *(uint32_u *)a1;
    }
    return v1;
}
