#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143728d00.h"
#include "americas/src/sub_story/game/physics/physics_140c01ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e850.h"

struct class_1464ecf30 *sub_143728d00(void)
{
    struct class_1464ecf30 *v1;

    v1 = (struct class_1464ecf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464ecf30 *)(v1))->ctor();
    }
    return v1;
}
