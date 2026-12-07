#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f3070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0e10 *sub_1422f3070(void)
{
    struct class_1461b0e10 *v1;

    v1 = (struct class_1461b0e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461b0e10;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_1422f30a0(uint64_t a1, struct class_1461b0e10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461b0e10;
        a2->f0x8_64 = 0;
    }
    return;
}
