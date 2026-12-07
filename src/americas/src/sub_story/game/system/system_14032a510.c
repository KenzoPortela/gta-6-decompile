#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a510.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14032a510(struct s_14032a510_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v9;
    void *v4;
    struct s_1400746e0_0 *v6;
    uint32_t v7, v10;
    struct s_14032a510_32 *v8;
    uint8_t local_54[12];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = a1->f0x18_16;
    v2 = sub_144f97130(((uint64_t)v1 << 1) + 2);
    *(uint64_u *)&local_54[4] = v2;
    *(uint16_u *)v2 = v1;
    if (v1 == 0) {
        return *(uint64_u *)&local_54[4];
    }
    v3 = 0;
    v4 = *(ptr_u *)&local_54[4];
    do {
        *(uint32_u *)local_54 = 0;
        if ((uint8_t)sub_1400746e0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + (v3 << 2)), local_54) == 0) {
            v5 = 0;
        } else {
            v6 = (struct s_1400746e0_0 *)a1->f0x0_64;
            v7 = *(uint32_u *)local_54;
            v8 = (struct s_14032a510_32 *)sub_144da1090(v6, v7, local_48);
            v9 = sub_144da5a50(v6, v7);
            if ((uint32_t)v9 == -1) {
                v5 = v7;
            } else {
                v10 = (uint32_t)0x4000 << (a1->f0x1a_8 & 0x1f);
                v5 = v7;
                while ((v8->f0x40_32 & v10) == 0) {
                    v5 = v9;
                    v8 = (struct s_14032a510_32 *)sub_144da1090(v6, (uint32_t)v9, local_44);
                    v9 = sub_144da5a50(v6, (uint32_t)v9);
                    if ((uint32_t)v9 == -1) break;
                }
            }
        }
        v4 = v4 + 2;
        v3 = v3 + 1;
        *(uint16_u *)v4 = v5;
    } while (v3 < a1->f0x18_16);
    return *(uint64_u *)&local_54[4];
}
