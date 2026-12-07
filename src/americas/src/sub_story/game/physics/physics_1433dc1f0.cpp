#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433dc1f0.h"
#include "americas/src/sub_story/game/network/network_141a971b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1459fc4d0.h"

struct class_1463fea00 *sub_1433dc1f0(void)
{
    struct class_1463fea00 *v1;

    v1 = (struct class_1463fea00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463fea00 *)(v1))->ctor_2();
    }
    return v1;
}
