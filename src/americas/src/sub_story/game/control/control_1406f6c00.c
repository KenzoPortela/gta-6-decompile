#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1405427e0.h"
#include "americas/src/sub_story/game/peds/peds_140542820.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f7210.h"

__regs_t sub_1406f6c00(struct s_1406f6c00_0 *a1)
{
    struct s_1406f6c00_32 *v1;
    uint32_t v2, v8;
    uint8_t v3;
    uint64_t v4, v9;
    void *v5, *v6;
    uint128_t v7;

    v1 = (struct s_1406f6c00_32 *)a1->f0x38_64;
    v2 = a1->f0x40_32;
    v3 = a1->f0x52_8;
    v4 = v1->f0x8_64;
    if ((uint8_t)sub_1452f73e0(v1->f0x62be_8) != 0) {
        return __tailcall(sub_1406f6d10(a1));
    }
    v5 = (void *)(v4 & 0xfffffffffffffff0);
    v6 = (void *)v1 + 7536;
    v7 = sub_140542820(v1, v3);
    sub_1405429d0(a1, v7);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v5 + 156)) == 0) {
        sub_140542890(a1);
    }
    sub_140542d20(a1, v6, v7);
    v8 = a1->f0x40_32;
    v9 = sub_1405427e0(v8, a1->f0x52_8, v3, v2);
    if ((uint8_t)v9 != 0) {
        sub_1408819c0(v5, 0x7d80d01c, (void *)a1 + 82, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
        return __tailcall(sub_140a00ca0(a1->f0x38_64 + 8144));
    }
    return __regs(  v9,   v8);
}

void sub_1406f6d10(struct s_1406f6d10_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_11;

    if (a1->f0x52_8 == 1) {
        a1->f0x52_8 = 0;
        v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)((*(uint64_u *)(a1->f0x38_64 + 8) & 0xfffffffffffffff0) + 156)));
        local_11 = 0;
        sub_140264ac0(v1, 0x7d80d01c, &local_11, 0x8000);
    }
    sub_140542b30(a1, 0); return;
}
