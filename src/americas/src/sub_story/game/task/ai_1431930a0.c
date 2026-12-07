#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431930a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431930a0(struct s_1431930a0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_1431930a0_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_140264ac0_0 *v7;
    uint8_t local_19;

    local_19 = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_140264ac0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_140264ac0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_140264ac0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d2ff0((uint64_t)a2 | 0x400000000, &local_19, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_140264ac0(v7, v9, &local_19, (uint16_t)a4);
    return;
}
