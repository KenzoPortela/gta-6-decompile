#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f9680.h"
#include "americas/src/sub_story/game/audio/audio_1450f83a0.h"

void sub_1406f9680(void *a1, struct s_1406f9680_1 *a2)
{
    sub_1406f9690(a2->f0x40_64, *(uint8_t *)a1); return;
}

void sub_1406f9690(struct s_1406f9690_0 *a1, uint8_t a2)
{
    a1->f0xaa0_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1450f83a0(a1, 0, 1); return;
    }
    return;
}
