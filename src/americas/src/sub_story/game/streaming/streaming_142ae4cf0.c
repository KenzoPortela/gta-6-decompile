#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4cf0.h"
#include "americas/src/sub_story/game/physics/physics_1416aaa20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae4c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c9e0 *sub_142ae4cf0(void)
{
    struct class_14632c9e0 *v1;

    v1 = (struct class_14632c9e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c9e0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
