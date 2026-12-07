#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6ce0 *sub_141f6a740(void)
{
    struct class_1461a6ce0 *v1;

    v1 = (struct class_1461a6ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 188) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1461a6ce0;
    }
    return v1;
}
