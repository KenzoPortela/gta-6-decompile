#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1436831a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/peds/peds_1436537b0.h"
#include "americas/src/sub_story/game/peds/peds_1436538c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436831a0(struct s_1436831a0_0 *a1, struct s_1436831a0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a2 == NULL) {
        if (sub_14107aee0(a1, 8) != 0) {
            sub_1436537b0(a1, 8); return;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0x5b6a4971)   == 0) {
            return;
        }
        if (sub_14107aee0(a1, (void *)a2 + 8) != 0) {
            sub_1436538c0(a1, a2); return;
        }
        v1 = a1->f0xfc_32;
        if (v1 != a1->f0xf8_32) {
            v2 = v1;
            v3 = (void *)a1->f0x100_64;
        } else {
            v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0xfc_32;
            if (v5 != 0) {
                memcpy(v3, a1->f0x100_64, (uint64_t)v5 << 3);
            }
            v6 = a1->f0x100_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x100_64 = (uint64_t)v3;
            a1->f0xf8_32 = v4;
            v2 = a1->f0xfc_32;
        }
        a1->f0xfc_32 = v2 + 1;
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}
