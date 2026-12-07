#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144398d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143741180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eef00 *sub_144398d60(void)
{
    struct class_1465eef00 *v1;

    v1 = (struct class_1465eef00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465eef00;
    }
    return v1;
}

void sub_144398da0(uint64_t a1, struct class_1465eef00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eef00;
    }
    return;
}
