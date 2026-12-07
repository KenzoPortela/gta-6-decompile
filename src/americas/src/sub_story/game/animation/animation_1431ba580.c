#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d6ed0 *sub_1431ba580(void)
{
    struct class_1463d6ed0 *v1;

    v1 = (struct class_1463d6ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d6ed0;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
