#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f876c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"

uint64_t sub_141f876c0(struct s_141f876c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5;
    uint8_t v2, v6;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    v2 = 1;
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v2) & 1);
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    v4 = sub_145384c10(a1, 0, 0);
    v5 = sub_140066b50(v3, 0x85f13c30);
    if ((uint8_t)v5 != 0) {
        if (a2 != 0) {
            v1 = v5;
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v2) & 1);
        }
        v1 = sub_140066b50(v3, 0x1ee336fc);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v2) & 1);
        }
    } else {
        v6 = a2 == 0;
        v1 = (v5 & 0xffffffffffffff00) | v6;
        if ((v6 & (uint8_t)v4) == 0) {
            if ((uint8_t)v4 != 0) {
                return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v2) & 1);
            }
            v1 = (v5 & 0xffffffffffffff00) | ((a2 == 1) & a3);
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 0) & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 0) & 1);
}
