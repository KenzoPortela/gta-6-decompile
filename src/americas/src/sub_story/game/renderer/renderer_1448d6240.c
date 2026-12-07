#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693328 *sub_1448d6240(void)
{
    struct class_146693328 *v1;

    v1 = (struct class_146693328 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146693328;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
