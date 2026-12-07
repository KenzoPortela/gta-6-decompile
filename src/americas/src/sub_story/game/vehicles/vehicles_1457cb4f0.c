#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"

void sub_1457cb4f0(uint32_t a1, struct s_141420da0_1 *a2, uint64_t a3)
{
    struct s_1457cb530_0 *v1;

    v1 = (struct s_1457cb530_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1457cb530(v1, a2, a3); return;
}

void sub_1457cb530(struct s_1457cb530_0 *a1, struct s_141420da0_1 *a2, uint64_t a3)
{
    if (a1->f0x512_8 == 0) {
        __trap("bp");
    }
    sub_141420da0((void *)a1 + 1400, a2);
    a1->f0x5a0_64 = a3;
    a1->f0x5c8_64 = 0;
    return;
}
