#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f2a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0f50 *sub_1422f2a50(void)
{
    struct class_1461b0f50 *v1;

    v1 = (struct class_1461b0f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_146317120;
        v1->vt = (void *)&g_1461b0f50;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1422f2a90(uint64_t a1, struct class_1461b0f50 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x8_64 = (uint64_t)&g_146317120;
        a2->vt = (void *)&g_1461b0f50;
        a2->f0x20_32 = 0;
    }
    return;
}
