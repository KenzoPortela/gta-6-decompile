#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_140c29200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/stats/stats_141fd8640.h"
#include "americas/src/sub_story/game/peds/peds_143c92b90.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_1411fe340(struct s_1411fe340_0 *a1, struct s_1411fe340_1 *a2, struct s_1411fe340_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v6;
    struct s_1411fe340_32 *v2;
    struct s_1411fe340_33 *v4;
    struct s_1411fe340_34 *v5;
    uint64_t v7;
    uint8_t local_58[18];

    if (a3->f0x155_8 != 13) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1411fe340_32 *)sub_1450f21c0(v1);
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v4 = (struct s_1411fe340_33 *)sub_1450f21c0(v3);
    if ((uint8_t)sub_141fd8640(v1, a2->f0xec_32) == 0) {
        return 0;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) goto L_1411fe3e7;
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0) goto L_1411fe3e7;
    }
    if ((uint8_t)sub_144e71070(v3) != 0) {
        return 0;
    }
L_1411fe3e7:
    v5 = (struct s_1411fe340_34 *)a1->f0x860_64;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v5->f0x10_32 == 0) {
        return v6;
    }
    *(ptr_u *)local_58 = v5;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint16_u *)&local_58[16] = 1;
    if ((uint8_t)sub_140441670(a3, a4, local_58) == 0) {
        return v6;
    }
    v7 = a1->f0x8_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((v7 & 0xfffffffffffffff0) + 32) + 612)) != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141ae94a0(v7, a1->f0x928_64, a2) != 0 && (v2->f0x11_8 & 8) == 0) {
        v6 = (uint32_t)sub_143c92b90(a1, a2, a4);
        return v6;
    }
    return 0;
}
