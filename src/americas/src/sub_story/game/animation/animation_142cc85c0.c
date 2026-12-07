#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc85c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146364a20 *sub_142cc85c0(void)
{
    struct class_146364a20 *v1;

    v1 = (struct class_146364a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_146364a20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)v1 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 108) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 76) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 44) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 12) = v256(0, 0, 0, 0);
    }
    return v1;
}
