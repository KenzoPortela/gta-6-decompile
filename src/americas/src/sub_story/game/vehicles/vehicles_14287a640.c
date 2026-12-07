#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbc90 *sub_14287a640(void)
{
    struct class_1462fbc90 *v1;

    v1 = (struct class_1462fbc90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbc90;
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
    }
    return v1;
}
