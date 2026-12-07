#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886190.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462faea0 *sub_142886190(void)
{
    struct class_1462faea0 *v1;

    v1 = (struct class_1462faea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462faea0;
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
    }
    return v1;
}
