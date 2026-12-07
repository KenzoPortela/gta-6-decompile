#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"

void sub_1450348a0(struct s_1450348a0_0 *a1)
{
    uint8_t v1, v2, v4;
    uint64_t v3, v5, v6;
    struct s_1450348a0_32 *v7;

    sub_145034960(a1);
    v1 = a1->f0x9c_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        if ((v1 & 0x20) == 0) {
            v3 = a1->f0x88_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
                v2 = a1->f0x9c_8;
            }
        }
        v4 = v2 & 0xde;
        a1->f0x9c_8 = v4;
        v2 = v4;
    }
    a1->f0x88_64 = 0;
    if ((v2 & 8) != 0) {
        a1->f0x9c_8 = v2 & 0xf7;
    } else {
        v5 = a1->f0x70_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = a1->f0x78_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = (struct s_1450348a0_32 *)a1->f0xa0_64;
        if (v7 != NULL) {
            sub_1401086f0(v7->f0x50_64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 112);
        }
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    *(uint128_t *)&a1->f0x70_64 = 0;
    a1->f0x80_64 = 0;
    return;
}
