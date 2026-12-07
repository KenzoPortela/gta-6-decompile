#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_145907240(struct s_145907240_0 *a1, uint128_t a2, float a3, struct s_145907240_3 *a4, uint64_t a5)
{
    struct s_145907240_34 *v1;
    struct s_145907240_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    struct s_145907240_33 *v6;
    float v7;

    v1 = (struct s_145907240_34 *)a5;
    v2 = (struct s_145907240_32 *)a1->f0x828_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x1d60_32;
    if (((uint8_t)v3 & 2) != 0) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    v5 = sub_144da28f0(v4);
    if (!((v3 >> 24) & 1) && (uint8_t)v5 == 0) {
        return 0;
    }
    v6 = (struct s_145907240_33 *)sub_144e63d10(v4);
    if (v6 != NULL && (v6->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    if (a4 != NULL) {
        v7 = a4->f0x94_f32;
        if (v7 > 0.0f && a3 > v7) {
            return 0;
        }
    }
    if (!(as_f32((uint32_t)sub_143a2e650(a1, a4, a2)) >= a3)) {
        v1->f0x380_16 = (v1->f0x380_32 & 0xffffffee) | 0x10;
        return 1;
    }
    return 0;
}
