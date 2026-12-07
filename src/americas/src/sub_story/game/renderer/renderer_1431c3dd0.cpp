#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8400.h"

struct class_1463d7d00 *sub_1431c3dd0(void)
{
    struct class_1463d7d00 *v1;

    v1 = (struct class_1463d7d00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_1463d7d90 *)((struct class_1463d7d90 *)v1))->ctor();
    v1->vt = ((struct class_1463d7d00_vtbl *)((void *)&g_1463d7d00));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1d8_8 = 0;
    }
    return v1;
}
