#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d060.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4550.h"

struct class_14647cd50 *sub_14364d060(void)
{
    struct class_14647cd50 *v1;

    v1 = (struct class_14647cd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14647cd50 *)(v1))->ctor();
    }
    return v1;
}
