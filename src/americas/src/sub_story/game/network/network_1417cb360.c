#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1453478b0.h"

void sub_1417cb360(struct s_1417cb360_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 56;
    sub_140004b40(v1);
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_14110a540(a1->f0x0_64, v2);
        a1->f0x8_64 = 0;
    }
    sub_1453478b0((void *)a1 + 16, 0, 0, 0);
    a1->f0x0_64 = 0;
    sub_144d9dab0(v1); return;
}
