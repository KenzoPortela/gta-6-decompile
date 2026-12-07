#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be9dc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143be9dc0(uint32_t a1)
{
    struct s_143be9dc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140832d70_0 *v4;
    uint8_t local_d8[192];

    v1 = (struct s_143be9dc0_32 *)sub_144f99da0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        if (v1->f0x30_8 != 4) goto continue_b6;
        if ((uint8_t)sub_14501adc0(v1->f0x9c_32) == 0) goto continue_b6;
        if (v2 > 19) {
            sub_1457d1ec0(&g_146ddf668, 1, 1486, 0x8397ddbb);
        } else {
            *(ptr_u *)(local_d8 + ((uint64_t)v2 << 3) + 32) = v1;
            v2 = v2 + 1;
        }
    continue_b6:
        v1 = (struct s_143be9dc0_32 *)sub_144f99dc0(v1->f0x9c_32);
    } while (v1 != NULL);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_d8 + (v3 << 3) + 32);
        if (v4 != NULL) {
            sub_14031ebd0(v4, 0);
            sub_140832d70(v4);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}
