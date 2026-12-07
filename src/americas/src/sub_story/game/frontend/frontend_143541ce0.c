#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541ce0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_143541ce0(struct s_143541ce0_0 *a1, struct s_143541ce0_1 *a2)
{
    void *v1;
    v256_t v2, v3, v4, v5;

    if (a1->f0x276b_8 != 1 || a2->f0x173_8 == 1) {
        v1 = (void *)a1 + 0x2910;
        a1->f0x2920_32 = a2->f0x10_32;
        sub_140792d60((void *)a1 + 0x2930, (void *)a2 + 32);
        v2 = *(v256_u *)((void *)a2 + 164);
        *(v256_u *)((void *)a1 + 0x29a0) = *(v256_u *)((void *)a2 + 144);
        *(v256_u *)((void *)a1 + 0x29b4) = v2;
        v3 = *(v256_u *)((void *)a2 + 224);
        *(v256_u *)((void *)a1 + 0x29e0) = *(v256_u *)((void *)a2 + 208);
        *(v256_u *)((void *)a1 + 0x29f0) = v3;
        v4 = *(v256_u *)((void *)a2 + 288);
        v5 = *(v256_u *)((void *)a2 + 320);
        *(v256_u *)((void *)a1 + 0x2a10) = *(v256_u *)((void *)a2 + 256);
        *(v256_u *)((void *)a1 + 0x2a30) = v4;
        *(v256_u *)((void *)a1 + 0x2a50) = v5;
        a1->f0x2a70_32 = a2->f0x160_32;
        if (v1 != a2) {
            sub_145302dc0((void *)a1 + 0x2a78, a2->f0x168_64);
        }
        a1->f0x2a88_16 = a2->f0x178_16;
        a1->f0x2a80_64 = a2->f0x170_64;
        a1->f0x2a70_8 = 0;
    }
    return;
}
