#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441fdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607370 *sub_14441fdf0(void)
{
    struct class_146607370 *v1;

    v1 = (struct class_146607370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607370;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_14441fe30(uint64_t a1, struct class_146607370 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607370;
        a2->f0x10_32 = 0;
    }
    return;
}
