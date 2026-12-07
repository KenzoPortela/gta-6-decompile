#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1401e84d0(struct s_1401e84d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    struct s_1401e84d0_32 *v2;
    uint64_t v3, v5, v8, v9;
    struct s_14004d4a0_0 *v4;
    uint8_t v7;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1401e84d0_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe45_8 & 4) != 0) {
        return 0;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v3);
    if (a2 != 0) {
        v5 = sub_140c2fea0(a1);
        if ((uint8_t)v5 != 0) {
            v6 = (v5 & 0xffffffffffffff00) | 1;
            v7 = 0;
            return (uint8_t)v6 & v7;
        }
    }
    v8 = sub_140066b50(v4, 0xf2eca174);
    if ((uint8_t)v8 != 0) {
        v6 = (v8 & 0xffffffffffffff00) | 1;
        v7 = 1;
        return (uint8_t)v6 & v7;
    }
    local_19 = 0;
    v9 = sub_14004d4a0(v4, 0x1d35cf1bd, &local_19);
    if ((uint8_t)v9 != 0) {
        if (local_19 != 0) {
            v6 = (v9 & 0xffffffffffffff00) | 1;
            v7 = v6;
            return (uint8_t)v6 & v7;
        }
    }
    v6 = 0;
    v7 = v6;
    return (uint8_t)v6 & v7;
}
