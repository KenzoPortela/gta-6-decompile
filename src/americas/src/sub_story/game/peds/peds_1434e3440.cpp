#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e3440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"

void sub_1434e3440(struct class_146412310 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x608_64;
    if (v1 != NULL) {
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)(v1)) + 288)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)(v1)) + 176)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)(v1)) + 64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1968)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1776)));
    if (a1->f0x654_32 != 0) {
        a1->f0x654_32 = 0;
    }
    a1->f0x658_64 = 0;
    a1->f0x650_32 = 10;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1488)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 656)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 632)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 608)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
