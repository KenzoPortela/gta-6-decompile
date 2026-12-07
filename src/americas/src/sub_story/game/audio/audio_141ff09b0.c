#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff09b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14181d390.h"
#include "americas/src/sub_story/game/audio/audio_14181d4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_141ff09b0(struct s_141ff09b0_0 *a1, void *a2, struct s_141ff09b0_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141ff09b0_32 *v2;
    uint8_t local_138[258];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    *(uint8_t *)a4 = 0;
    if (a3 == NULL) {
        return v1;
    }
    if (a3->f0x40_64 != 0) {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, a1);
        sub_144ed0120(local_138, 1, a2);
        if ((uint8_t)sub_14519fae0(a3->f0x40_64, local_138) != 0) {
            return v1;
        }
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if ((a3->f0x6c_8 & 4) != 0) {
        if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
            *(uint8_t *)a4 = 1;
            return v1;
        }
    }
    v2 = (struct s_141ff09b0_32 *)a3->f0x50_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14181d4f0(a1, v2->f0x0_64, v2->f0x8_64) != 0) {
            return v1;
        }
    }
    return 0;
}
