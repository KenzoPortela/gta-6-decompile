#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b5000 *sub_1441c5230(void)
{
    struct class_1465b5000 *v1;

    v1 = (struct class_1465b5000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 1;
        v1->vt = (void *)&g_1465b5000;
        v1->f0x10_32 = 0xffffffff;
    }
    return v1;
}

void sub_1441c5270(uint64_t a1, struct class_1465b5000 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_16 = 1;
        a2->vt = (void *)&g_1465b5000;
        a2->f0x10_32 = 0xffffffff;
    }
    return;
}
