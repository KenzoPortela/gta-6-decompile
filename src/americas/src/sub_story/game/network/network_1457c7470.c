#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c7470.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_1457c7470(struct class_146404350 *a1)
{
    uint64_t v1;

    v1 = a1->f0x5f0_64;
    if ((v1 >> 9) & 1) {
        a1->f0x5f0_64 = v1 & 0xfffffffffffffdff;
    }
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 1720, 0);
    sub_140c3b8c0((void *)a1 + 976); return;
}
