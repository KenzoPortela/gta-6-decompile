#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442885b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c3700 *sub_1442885b0(void)
{
    struct class_1465c3700 *v1;

    v1 = (struct class_1465c3700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_1465c3700;
        v1->f0x10_64 = 0;
        v1->f0x18_8 = 0;
    }
    return v1;
}

void sub_1442885f0(uint64_t a1, struct class_1465c3700 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_1465c3700;
        a2->f0x10_64 = 0;
        a2->f0x18_8 = 0;
    }
    return;
}
