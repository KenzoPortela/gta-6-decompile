#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b7930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t class_1463ce850__vf37(uint64_t a1, struct s_1408b7930_1 *a2, uint32_t a3)
{
    struct s_1408b7930_32 *v1;
    struct s_1408b7930_33 *v2;
    struct s_1408b7930_34 *v3;

    if (a3 != 0) {
        if (a3 == 1) {
            return a2->f0x155_8 == 13;
        }
    } else {
        v1 = (struct s_1408b7930_32 *)a2->f0x48_64;
        if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            v2 = (struct s_1408b7930_33 *)sub_1450ed6c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_1408b7930_34 *)sub_144f51620(v2->f0x8_64, v2->f0x10_64);
                if (v3->f0x30_8 == 3) {
                    return v2->f0x14c_8 != 0;
                }
            }
        }
    }
    return 0;
}
