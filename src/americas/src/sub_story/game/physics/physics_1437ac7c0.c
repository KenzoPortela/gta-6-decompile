#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"

void sub_1437ac7c0(struct s_1437ac7c0_0 *a1, struct class_1463fa7c0 *a2)
{
    struct s_1437ac7c0_32 *v1;
    struct s_1437ac7c0_33 *v2;
    struct s_1437ac7c0_34 *v3;
    struct s_1437ac7c0_35 *v4;
    uint16_t local_1e;
    uint8_t local_1c[4];

    if (a1->f0x0_8 != 0) {
        return;
    }
    v1 = (struct s_1437ac7c0_32 *)sub_1413c4a40(a2);
    if (v1 != NULL) {
        v2 = (struct s_1437ac7c0_33 *)v1->f0x5f0_64;
        if (v2 != NULL) {
            v3 = (struct s_1437ac7c0_34 *)v1->f0x10_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_1413c4ae0(v2->f0x39_8, (uint8_t)v2->f0x678_32, v3->f0x9c_32) != 0) goto L_1437ac81d;
            }
        }
        if ((uint8_t)sub_141a71720(v2) == 0) goto L_1437ac839;
    L_1437ac81d:
        v4 = (struct s_1437ac7c0_35 *)v1->f0x128_64;
        if (v4 != NULL && (v4->f0xb0_32 & 0x420) == 32) {
            return;
        }
    }
L_1437ac839:
    local_1e = 0;
    sub_1419cfa60(local_1c, 0, 0x7b73cede, 2, &local_1e);
    a1->f0x0_8 = *(uint8_t *)local_1c;
    a1->f0x1_8 = *(uint8_t *)&local_1c[1];
    a1->f0x2_16 = *(uint16_u *)&local_1c[2];
    return;
}
