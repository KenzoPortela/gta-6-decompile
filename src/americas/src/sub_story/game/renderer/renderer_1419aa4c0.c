#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_1419aa4c0(struct s_1419aa4c0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8;
    struct s_140066b50_0 *v2;
    uint8_t v3;
    uint32_t v6;

    if (a1->f0x2a8_32 + 1 <= 1) {
        return 0;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        if ((uint8_t)sub_140066b50(v2, 0x57fc245b) != 0) {
            v3 = 1;
        } else {
            v3 = (uint8_t)sub_140066b50(v2, 0x157fc245b);
        }
        v4 = sub_14044d3a0(v2, 0x85f13c30);
        v5 = sub_14044d3a0(v2, 0x50a7be76);
        if ((uint8_t)v4 != 0 || v3 != 0 || (uint8_t)v5 != 0) {
            return 0;
        }
    }
    v6 = a1->f0x2c0_32;
    if (v6 != -1) {
        v7 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x2a8_32, (uint32_t)v7) > v6) {
            return 0;
        }
    }
    v8 = sub_144dc06d0(a1->f0x2e8_32, *(uint32_u *)&g_14abbef40);
    return (uint32_t)v8 > 999;
}
