#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408aa3e0.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_1408aa3e0(struct s_1408aa3e0_0 *a1, uint32_t a2, struct s_1408aa3e0_2 *a3)
{
    bool v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = a3 == NULL;
    if (!v1) {
        v2 = a3->f0x1d0_32;
        if (v2 != 0) {
            v3 = v2;
            goto L_b13;
        }
    }
    if (__builtin_expect(!!((int8_t)a2 < 0), 0)) {
        v3 = 8;
    } else if ((a2 >> 8) & 1) {
        v3 = 4;
    } else if (((uint8_t)a2 & 0x20) != 0) {
        v3 = 3;
    } else if ((a2 & 0x65c) != 0) {
        v3 = 2;
    } else if ((int16_t)a2 < 0) {
        v3 = 6;
    } else if ((a2 >> 14) & 1) {
        v3 = 7;
    } else if ((a2 & 0x3000) != 0) {
        v3 = 5;
    } else if ((a2 >> 19) & 1) {
        v3 = 9;
    } else if ((a2 >> 17) & 1) {
        v3 = 11;
    } else {
        v3 = (uint64_t)((a2 & 0x50000) != 0) * 9 + 1;
    }
    if (v1) {
        v4 = 0;
    } else {
    L_b13:
        v4 = a3->f0x1d4_32;
    }
    a1->f0x218_32 = v4;
    a1->f0x210_32 = v3;
    return sub_1408aa4a0(a1, v3);
}

uint64_t sub_1408aa4a0(struct s_1408aa4a0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 != (uint32_t)a2), 0)) {
        sub_1408aa4e0(a1->f0x8_64, v1, 0);
        a2 = (uint32_t)a2;
    }
    return sub_1408aa4e0(a1->f0x8_64, a2, 1);
}

uint64_t sub_1408aa4e0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6;
    struct s_140264ac0_0 *v2;
    int32_t v3;
    uint8_t local_19;

    local_19 = a3;
    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140264ac0_0 *)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
    v3 = a2 - 2;
    if (v3 > 7) {
        return (uint64_t)v2;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = 0x1dae2d5b;
        v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
        return (uint64_t)v2;
    case 1:
        sub_140264ac0(v2, 0xdf6e73f5, &local_19, 0x8000);
        v4 = 0x1dae2d5b;
        v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
        return (uint64_t)v2;
    case 2:
        return (uint64_t)v2;
    case 3:
        v4 = 0x7c21626d;
        v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
        return (uint64_t)v2;
    case 4:
        v5 = 0xeb5432e0;
        break;
    case 5:
        v6 = 0xdb7bf214;
        sub_140264ac0(v2, v6, &local_19, 0x8000);
        v4 = 0x7c21626d;
        v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
        return (uint64_t)v2;
    case 6:
        v5 = 0xfd3fedca;
        break;
    case 7:
        v4 = 0x6ee3cc69;
        v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
        return (uint64_t)v2;
    default:
        __unreachable();
    }
    sub_140264ac0(v2, v5, &local_19, 0x8000);
    v4 = 0x7c21626d;
    v2 = (struct s_140264ac0_0 *)sub_140264ac0(v2, v4, &local_19, 0x8000);
    return (uint64_t)v2;
}
