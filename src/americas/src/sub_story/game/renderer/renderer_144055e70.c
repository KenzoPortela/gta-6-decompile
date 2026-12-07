#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e70.h"
#include "americas/src/sub_story/game/control/control_141bbd920.h"

void sub_144055e70(uint64_t a1, struct s_144055e70_1 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x0_64 = 0;
    *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    a2->f0x30_32 = 0x3f800000;
    a2->f0x48_64 = 0;
    a2->f0x50_32 = 0;
    a2->f0x40_8 = 1;
    a2->f0x58_64 = 0;
    a2->f0x60_16 = 1;
    a2->f0x68_32 = 0x3fffff;
    v1 = (void *)a2 + 112;
    sub_141bbd920(v1); return;
}
