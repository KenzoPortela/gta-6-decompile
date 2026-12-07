#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644620.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141644620(struct s_141644620_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x248_8;
    if ((v1 & 2) != 0) {
        v2 = (void *)a1 + 712;
        a1->f0x248_8 = v1 & 0xf9;
        a1->f0x2b8_64 = 0;
        a1->f0x2c0_32 = 0xffffffff;
        sub_144d9c190(v2);
        sub_14042fa70(a1->f0x2a0_64, 0xb75fcf11, *(uint32_u *)&g_1492de720);
        sub_1402f0750(a1->f0x2a0_64, 0x3d6442c7);
        sub_1401bd0b0((void *)a1 + 1552);
        sub_1401bd0b0((void *)a1 + 1576); return;
    }
    return;
}
