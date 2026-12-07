#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625220 *sub_1422f85a0(void)
{
    struct class_146625220 *v1;

    v1 = (struct class_146625220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x8_32 = v256(0, 0, 0, 0);
        v1->f0x8_32 = 1;
        v1->f0x28_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->vt = (void *)&g_146625220;
        v1->f0x30_64 = (uint64_t)&g_146625250;
        v1->f0x38_32 = 0;
    }
    return v1;
}
