#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d20550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe7810.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae520 *sub_145d20550(void)
{
    struct class_1463ae520 *v1;

    v1 = (struct class_1463ae520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)v1))->ctor();
        v1->vt = ((struct class_1463ae520_vtbl *)((void *)&g_1463ae520));
        v1->f0x28_32 = 0;
    }
    return v1;
}
