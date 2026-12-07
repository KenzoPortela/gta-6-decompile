#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c71620.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c71620(struct s_141c71620_0 *a1)
{
    struct s_144d9c190_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_140003970(a1);
    v1 = (struct s_144d9c190_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_144d9c190_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
