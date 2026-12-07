#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f2730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0ff0 *sub_1422f2730(void)
{
    struct class_1461b0ff0 *v1;

    v1 = (struct class_1461b0ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x8_64 = (uint64_t)&g_146317120;
        v1->vt = (void *)&g_1461b0ff0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1422f2770(uint64_t a1, struct class_1461b0ff0 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->f0x8_64 = (uint64_t)&g_146317120;
        a2->vt = (void *)&g_1461b0ff0;
        a2->f0x20_32 = 0;
    }
    return;
}
