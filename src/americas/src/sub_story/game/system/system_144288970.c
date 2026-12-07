#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144288970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c3670 *sub_144288970(void)
{
    struct class_1465c3670 *v1;

    v1 = (struct class_1465c3670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465c3670;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_1442889a0(uint64_t a1, struct class_1465c3670 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465c3670;
        a2->f0x8_8 = 0;
    }
    return;
}
