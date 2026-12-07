#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fda780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"

void sub_141fda780(uint64_t a1, uint16_t a2, void *a3, struct s_141fda780_3 *a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_141fda780_32 *v3;
    uint128_t v4;

    v1 = a5;
    v2 = a4->f0x9c_32;
    v3 = (struct s_141fda780_32 *)sub_144dd1230(v2);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 1) != 0) {
            if ((uint8_t)sub_144dd09f0(v2) != 0) {
                v4 = 0;
                *(uint128_t *)a3 = v4;
                return;
            }
        }
    }
    if ((a2 >> 13) & 1) {
        v4 = u128(0xbe800000be800000, 0xbe800000be800000);
        *(uint128_t *)a3 = v4;
        return;
    }
    if ((uint8_t)sub_140aa9ed0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) != 0) {
        v4 = 0;
        *(uint128_t *)a3 = v4;
        return;
    }
    if ((uint8_t)sub_1451edce0(a4, v1) != 0) {
        v4 = 0;
        *(uint128_t *)a3 = v4;
        return;
    }
    v4 = 0x3f00000000000000;
    *(uint128_t *)a3 = v4;
    return;
}
