#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142c1e5f0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a6a00 *sub_142c1e5f0(void)
{
    struct class_1466a6a00 *v1;

    v1 = (struct class_1466a6a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1466a6a00;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
