#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431baec0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1439ab230(uint64_t a1, struct s_1439ab230_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_14017c310_0 *v3;
    uint32_t v6;
    uint32_t local_1c;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x35c16_8 & 1) == 0) {
        if ((a2->f0x35c15_8 & 8) != 0) {
            v4 = a2->f0x35bd0_32;
        } else {
            v4 = (uint32_t)sub_1402648b0(v3, 0x648cde51);
        }
        v5 = sub_1431bb400(v4, 2);
        if ((uint8_t)v5 != 0) {
            v6 = 0xc2b40000;
        } else {
            v6 = 0x42b40000;
        }
        local_1c = v6;
        sub_14017c310(v3, 0xc6511142, &local_1c, 0x8000);
        ((void (*)(FD_ANYARGS))sub_1432380f0)((uint32_t)v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    a2->f0x35c15_8 = a2->f0x35c15_8 & 0xf7;
    a2->f0x35bd0_32 = 0;
    a2->f0x35bd8_32 = 0;
    return;
}
