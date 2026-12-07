#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c7f0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b5ac0 *sub_14262c7f0(struct class_1465b5ac0 *a1, uint32_t a2)
{
    ((struct class_1465b5ac0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}
