#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144604740.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145b156d0.h"

struct class_1466459f0 *sub_144604740(void)
{
    struct class_1466459f0 *v1;

    v1 = (struct class_1466459f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1466459f0 *)(v1))->ctor();
    }
    return v1;
}
