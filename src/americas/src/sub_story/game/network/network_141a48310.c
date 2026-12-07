#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a48310.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_141a48310(struct s_141a48310_0 *a1)
{
    uint32_t v1, v4;
    struct s_141a483d0_0 *v2;
    uint8_t v3;
    struct s_141a48310_33 *v5;
    struct s_141a48310_34 *v6;
    uint64_t v7;

    v1 = a1->f0xc0_32;
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    a1->f0xc0_32 = v1 | 4;
    if (a1->f0x18_64 == 0) {
        return;
    }
    if (a1->f0xaa_8 != 1) {
        return;
    }
    v2 = (struct s_141a483d0_0 *)sub_14504fd10(a1->f0x0_64);
    if (v2 == NULL) {
        if ((a1->f0xac_8 & 1) != 0) {
            return;
        }
    } else {
        v3 = (uint8_t)sub_141a483d0(v2, (void *)a1 + 144);
        a1->f0xac_8 = v3;
        if (v3 != 0) {
            return;
        }
    }
    v4 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        return;
    }
    v5 = (struct s_141a48310_33 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_141a48310_34 *)v5->f0x10c8_64;
        if (v6 != NULL && (v6->f0x16b0_8 & 2) != 0) {
            v7 = sub_14501bbd0(v6->f0xfc0_32, v6->f0x1010_8);
            a1->f0xad_8 = v7;
            return;
        }
    }
    v7 = 0;
    a1->f0xad_8 = v7;
    return;
}
