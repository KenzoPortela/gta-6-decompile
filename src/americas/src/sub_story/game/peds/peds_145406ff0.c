#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_145406ff0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    struct s_140066b50_0 *v2;
    uint8_t v4;

    if ((a2 & 1) != 0) {
        v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
            v1 = sub_14044d3a0(v2, 0x17ba2d392);
            if ((uint8_t)v1 != 0) {
                v3 = sub_140066b50(v2, 0x17ba2d392);
                v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
                v4 = 1;
                return (uint8_t)v1 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)v1 & v4;
    }
    return 0;
}
