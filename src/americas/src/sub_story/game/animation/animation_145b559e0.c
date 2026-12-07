#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b559e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/animation/animation_145b55a90.h"

struct s_145b559e0_0 *sub_145b559e0(struct s_145b559e0_0 *a1, uint32_t a2)
{
    void *v1;

    a1->f0x20_32 = 0;
    sub_145b55a90(a1, a2, 168);
    v1 = (void *)a1 + 56;
    *(v256_u *)&a1->f0x78_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x58_32 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145520620(v1, a2);
    if (a1->f0x4c_32 < a2) {
        if (a1->f0x48_32 < a2) {
            sub_145791040((void *)a1 + 72, a2);
        }
    }
    a1->f0x4c_32 = a2;
    if (a1->f0x5c_32 < a2 && a1->f0x58_32 < a2) {
        sub_145791040((void *)a1 + 88, a2);
    }
    a1->f0x5c_32 = a2;
    if (a1->f0x6c_32 < a2) {
        if (a1->f0x68_32 < a2) {
            sub_145791040((void *)a1 + 104, a2);
        }
    }
    a1->f0x6c_32 = a2;
    if (a1->f0x7c_32 < a2 && a1->f0x78_32 < a2) {
        sub_145791040((void *)a1 + 120, a2);
    }
    a1->f0x7c_32 = a2;
    return a1;
}
