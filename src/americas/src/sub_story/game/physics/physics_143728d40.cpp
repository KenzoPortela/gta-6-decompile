#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143728d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459933d0.h"

struct class_1464ecf10 *sub_143728d40(void)
{
    struct class_1464ecf10 *v1;

    v1 = (struct class_1464ecf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464ecf10 *)(v1))->ctor();
    }
    return v1;
}
