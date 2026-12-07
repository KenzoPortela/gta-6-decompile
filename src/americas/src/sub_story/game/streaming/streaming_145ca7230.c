#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7230.h"
#include "americas/src/sub_story/game/task/ai_14237ac00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd9a0 *sub_145ca7230(void)
{
    struct class_1461cd9a0 *v1;

    v1 = (struct class_1461cd9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1461cd9a0;
    }
    return v1;
}
