#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140448460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_1410f5ca0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

struct s_140448460_1 *sub_140448460(struct s_140448460_0 *a1, struct s_140448460_1 *a2, struct s_1410f5ce0_2 *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_140448460_32 *v2;
    void *v3;
    uint64_t local_30;

    v1 = a1->f0x155_8;
    if ((uint32_t)((uint64_t)v1 - 3) >= 2) {
        v2 = (struct s_140448460_32 *)a1->f0x48_64;
        if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
            if ((v2->f0x37_8 & 1) != 0) {
                a2->f0x0_64 = 0;
                return a2;
            }
            v3 = (void *)sub_1450bb780(v2->f0x9c_32);
            if (v3 == NULL) {
                a2->f0x0_64 = 0;
                return a2;
            }
            local_30 = 0xffffffff00000000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3, a3, &local_30, a4)   == 0) {
                a2->f0x0_64 = 0;
                return a2;
            }
            VCALL(v3, 20)(v3, a2, a1, a3, a4);
            return a2;
        }
    }
    if (((((uint32_t)v1 & 0xfffffffe) != 2) & ((uint32_t)v1 - 11 > 5)) != 0) {
        a2->f0x0_64 = 0;
        return a2;
    }
    sub_1410f5ce0(a2, a1, a3);
    return a2;
}
