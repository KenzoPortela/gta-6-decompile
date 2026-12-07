#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364ab20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd99d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d1b0 *sub_14364ab20(void)
{
    struct class_14647d1b0 *v1;

    v1 = (struct class_14647d1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14647d1b0 *)(v1))->ctor();
    }
    return v1;
}
