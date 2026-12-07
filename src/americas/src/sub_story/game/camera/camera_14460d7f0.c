#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14460d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664c270 *sub_14460d7f0(void)
{
    struct class_14664c270 *v1;

    v1 = (struct class_14664c270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664c270;
    }
    return v1;
}

void sub_14460d830(uint64_t a1, struct class_14664c270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664c270;
    }
    return;
}
