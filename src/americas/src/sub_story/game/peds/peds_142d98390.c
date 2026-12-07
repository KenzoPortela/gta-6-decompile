#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98390.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

uint64_t sub_142d98390(struct s_142d98390_0 *a1)
{
    struct s_142d98390_33 *v1;
    struct s_14121bcd0_0 *v2;
    struct s_142d98390_34 *v3;
    uint32_t v4, v7;
    uint64_t v5, v6;

    v1 = (struct s_142d98390_33 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14121bcd0_0 *)sub_144ef6110(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142d98390_34 *)sub_14121bcd0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = *(uint32_u *)(v3->f0x8_64 + (v5 << 2));
        if (v7 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, v7, 1);
            v6 = v3->f0x4_32;
        }
        v5 = v5 + 1;
    } while (v5 < (uint32_t)v6);
    return v6;
}
