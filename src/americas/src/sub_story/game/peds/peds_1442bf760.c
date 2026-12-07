#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bf760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7f90 *sub_1442bf760(void)
{
    struct class_1465d7f90 *v1;

    v1 = (struct class_1465d7f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d7f90;
    }
    return v1;
}

void sub_1442bf790(uint64_t a1, struct class_1465d7f90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d7f90;
    }
    return;
}
