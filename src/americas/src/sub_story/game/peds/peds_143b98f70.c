#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b98f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534ed0 *sub_143b98f70(void)
{
    struct class_146534ed0 *v1;

    v1 = (struct class_146534ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 1;
        v1->vt = (void *)&g_146534ed0;
    }
    return v1;
}

void sub_143b98fa0(uint64_t a1, struct class_146534ed0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 1;
        a2->vt = (void *)&g_146534ed0;
    }
    return;
}
