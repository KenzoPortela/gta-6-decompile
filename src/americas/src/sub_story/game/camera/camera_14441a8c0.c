#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146609d70 *sub_14441a8c0(void)
{
    struct class_146609d70 *v1;

    v1 = (struct class_146609d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146609d70;
    }
    return v1;
}

void sub_14441a900(uint64_t a1, struct class_146609d70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146609d70;
    }
    return;
}
