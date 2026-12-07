#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_1450b4630(uint32_t a1)
{
    uint64_t v1, v2, v4;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v4 = sub_140066b50(v3, 0x1a3fd02ca);
        if ((uint8_t)v4 != 0) {
            v2 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v2 = sub_140066b50(v3, 0x1009b7194);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}
