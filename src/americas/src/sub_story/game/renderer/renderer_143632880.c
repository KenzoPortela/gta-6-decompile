#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143632880.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc40.h"

struct class_146480630 *sub_143632880(void)
{
    struct class_146480630 *v1;

    v1 = (struct class_146480630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_146480630;
        sub_14578fc40((void *)v1 + 8);
        *(uint128_u *)((void *)v1 + 24) = 0;
        *(uint128_u *)((void *)v1 + 36) = 0;
    }
    return v1;
}
