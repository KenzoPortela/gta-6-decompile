#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143728dc0.h"
#include "americas/src/sub_story/game/physics/physics_142049a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145993400.h"

struct class_1464ecef0 *sub_143728dc0(void)
{
    struct class_1464ecef0 *v1;

    v1 = (struct class_1464ecef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464ecef0 *)(v1))->ctor();
    }
    return v1;
}
