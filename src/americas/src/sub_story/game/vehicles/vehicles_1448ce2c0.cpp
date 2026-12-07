#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146693988 *sub_1448ce2c0(void)
{
    struct class_146693988 *v1;

    v1 = (struct class_146693988 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_14668eb50 *)((struct class_14668eb50 *)v1))->ctor();
    v1->vt = ((struct class_146693988_vtbl *)((void *)&g_146693988));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1448ce340(uint64_t a1, struct class_146693988 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668eb50 *)((struct class_14668eb50 *)a2))->ctor();
    a2->vt = ((struct class_146693988_vtbl *)((void *)&g_146693988));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}
