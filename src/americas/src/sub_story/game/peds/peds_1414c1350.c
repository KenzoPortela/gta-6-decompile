#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1414c1350(struct s_1414c1350_0 *a1)
{
    struct s_1414c1350_32 *v1;
    uint64_t v2, v5;
    struct s_1455ba040_0 *v3;
    struct s_1414c1350_33 *v4;
    struct s_1414c1350_34 *v6;
    uint32_t v7;
    uint8_t local_19;

    v1 = (struct s_1414c1350_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_1414c1350_33 *)a1->f0x888_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xb8_16 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4->f0xb0_64 + (v5 << 3));
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x30_32;
        if (v7 != 0) {
            local_19 = 255;
            sub_140ac7480(v3, v7, sub_142b47250, a1, &local_19);
            v4 = (struct s_1414c1350_33 *)a1->f0x888_64;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v4->f0xb8_16);
    return;
}
