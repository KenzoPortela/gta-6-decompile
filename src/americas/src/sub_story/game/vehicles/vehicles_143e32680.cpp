#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e32680.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458135f0.h"

struct class_146559480 *sub_143e32680(void)
{
    struct class_146559480 *v1;

    v1 = (struct class_146559480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_146559480 *)(v1))->ctor();
    }
    return v1;
}
