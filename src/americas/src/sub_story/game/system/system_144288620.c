#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144288620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c36c0 *sub_144288620(void)
{
    struct class_1465c36c0 *v1;

    v1 = (struct class_1465c36c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_1465c36c0;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_144288650(uint64_t a1, struct class_1465c36c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = (void *)&g_1465c36c0;
        a2->f0x10_64 = 0;
    }
    return;
}
