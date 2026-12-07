#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14314fb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671dc20 *sub_144cab5f0(void)
{
    struct class_14671dc20 *v1;

    v1 = (struct class_14671dc20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
    v1->vt = ((struct class_14671dc20_vtbl *)((void *)&g_14671dc20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144cab670(uint64_t a1, struct class_14671dc20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
    a2->vt = ((struct class_14671dc20_vtbl *)((void *)&g_14671dc20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}
