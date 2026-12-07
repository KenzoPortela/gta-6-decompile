#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14364fad0.h"
#include "americas/src/sub_story/game/physics/physics_141cc1690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647bed0 *sub_14364fad0(void)
{
    struct class_14647bed0 *v1;

    v1 = (struct class_14647bed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647bed0 *)(v1))->ctor();
    }
    return v1;
}
