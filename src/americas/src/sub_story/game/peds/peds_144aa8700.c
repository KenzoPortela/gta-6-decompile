#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_144aa8700(struct s_14096d100_1 *a1, struct s_144aa8700_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    struct s_144aa8700_32 *v4;
    uint32_t v5;
    uint8_t local_38[16];

    v1 = a5;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 == 0) {
        return 0;
    }
    v4 = (struct s_144aa8700_32 *)sub_140d35050(local_38);
    v5 = a3 + 1;
    if (v5 > 15 || a1 == NULL || v4 == NULL) {
        return 0;
    }
    v6 = sub_140566f90(v5, v4, 0, a4, v1);
    if ((uint8_t)sub_14092e5d0(v4, (uint32_t)v6) == 0) {
        return 0;
    }
    if ((uint8_t)(v4->f0xfa_8 - 7) <= 1) {
        if ((uint8_t)sub_1451edeb0(*(uint64_u *)(sub_144eb3780(v4->f0x9c_32) + 8), v5) != 0) {
            if ((uint8_t)sub_14385c390(v4, v5) != 0) {
                return 0;
            }
        }
    }
    return sub_143859770(v4, a1, (uint32_t)v6);
}
