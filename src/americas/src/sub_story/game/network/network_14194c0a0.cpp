#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14194c0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

int8_t class_14654bdc0::vf19(void *a2, uint32_t a3)
{
    struct s_14194c0a0_32 *v1;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_108[71];
    uint8_t local_c1[25];
    uint8_t local_a8[136];

    v1 = (struct s_14194c0a0_32 *)sub_144f507b0();
    v2 = this->vt->vf22__purecall(this, local_a8);
    v3 = v1->f0x10_32;
    *(uint64_u *)&local_108[48] = 0xc8cd94c88891d485;
    *(uint64_u *)&local_108[56] = 0xd2d7e3ded0ddced5;
    *(uint64_u *)&local_108[62] = 0x75e798a1e4d5d2d7;
    *(uint8_t *)&local_108[70] = 1;
    v4 = 0;
    v5 = 160;
    do {
        v6 = (uint64_t)local_108 + v4;
        *(uint8_t *)(v6 + 71) = *(uint8_t *)(v6 + 48) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 22);
    sub_144fcb2d0(a2, a3, local_c1, v1, v3, v2);
    if (*(uint8_t *)&local_108[70] == 1) {
        v7 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_108 + v7 + 93) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    return 1;
}
