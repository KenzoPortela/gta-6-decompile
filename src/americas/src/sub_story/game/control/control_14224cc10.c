#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224cc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a670 *sub_14224cc10(void)
{
    struct class_14619a670 *v1;

    v1 = (struct class_14619a670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619a670;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_14224cc40(uint64_t a1, struct class_14619a670 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14619a670;
        a2->f0x8_8 = 0;
    }
    return;
}
