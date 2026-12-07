#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/script/script_1414a0460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_141ff3470(struct s_141ff3470_0 *a1, struct s_141ff3470_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8aa30(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1414a0460)(v1, 0)   == 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v3), 0x1b078a820) != 0) {
            return 0;
        }
        v4 = a2->f0x9c_32;
    }
    v5 = sub_144da10f0((uint32_t)v4);
    if (v5 != 0) {
        v6 = (void *)(v5 + 288);
        if ((uint32_t)sub_144e92640(v6, 132) != -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v6, 133) != -1) {
            return 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
