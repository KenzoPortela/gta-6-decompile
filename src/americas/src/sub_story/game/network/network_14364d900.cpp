#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14364d900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a55cf0.h"

struct class_14647ca90 *sub_14364d900(void)
{
    struct class_14647ca90 *v1;

    v1 = (struct class_14647ca90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14647ca90 *)(v1))->ctor();
    }
    return v1;
}
