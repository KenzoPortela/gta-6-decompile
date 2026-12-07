#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439a770.h"
#include "americas/src/sub_story/game/animation/animation_14373fee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465edd60 *sub_14439a770(void)
{
    struct class_1465edd60 *v1;

    v1 = (struct class_1465edd60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465edd60;
    }
    return v1;
}

void sub_14439a7b0(uint64_t a1, struct class_1465edd60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465edd60;
    }
    return;
}
