#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142a46f80.h"
#include "americas/src/sub_story/game/camera/camera_14224aab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a4d0 *sub_142a46f80(void)
{
    struct class_14631a4d0 *v1;

    v1 = (struct class_14631a4d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xbf800000;
        v1->f0x14_16 = 0;
        v1->f0x18_64 = 0xe21d2ebd00000000;
        v1->f0x20_32 = 0x3f000000;
        v1->f0x24_8 = 0;
        v1->vt = (void *)&g_14631a4d0;
    }
    return v1;
}

void sub_142a46fe0(uint64_t a1, struct class_14631a4d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0xbf800000;
        a2->f0x14_16 = 0;
        a2->f0x18_64 = 0xe21d2ebd00000000;
        a2->f0x20_32 = 0x3f000000;
        a2->f0x24_8 = 0;
        a2->vt = (void *)&g_14631a4d0;
    }
    return;
}
