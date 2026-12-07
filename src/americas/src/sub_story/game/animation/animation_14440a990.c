#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440a990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146610af0 *sub_14440a990(void)
{
    struct class_146610af0 *v1;

    v1 = (struct class_146610af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610af0;
    }
    return v1;
}

void sub_14440a9d0(uint64_t a1, struct class_146610af0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146610af0;
    }
    return;
}
