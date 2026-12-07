#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2650 *sub_143172df0(void)
{
    struct class_1463d2650 *v1;

    v1 = (struct class_1463d2650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2650;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_143172e20(uint64_t a1, struct class_1463d2650 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2650;
        a2->f0x8_32 = 0;
    }
    return;
}
