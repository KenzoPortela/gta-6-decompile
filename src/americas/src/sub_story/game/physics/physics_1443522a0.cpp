#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443522a0.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1443522a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)v1 + 32)))->ctor();
    }
    return v1;
}
