#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437361d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ee020 *sub_1437361d0(void)
{
    struct class_1464ee020 *v1;

    v1 = (struct class_1464ee020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ee020;
    }
    return v1;
}

void sub_143736200(uint64_t a1, struct class_1464ee020 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464ee020;
    }
    return;
}
