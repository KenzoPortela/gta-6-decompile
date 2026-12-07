#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b500.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"

void *sub_14369b500(struct s_14369b500_0 *a1, void *a2)
{
    struct s_14369b500_32 *v1;
    uint32_t v2;

    v1 = (struct s_14369b500_32 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x138_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
