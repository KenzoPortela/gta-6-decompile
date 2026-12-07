#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145371ba0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e2f90.h"

struct s_145371ba0_0 *sub_145371ba0(struct s_145371ba0_0 *a1, uint64_t a2)
{
    struct s_145371ba0_32 *v1, *v5;
    struct s_145371ba0_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_145371ba0_32 *)a1->f0x610_64;
    if (v1 == NULL) {
        a1->f0x602_8 = 0;
        return a1;
    }
    v2 = (struct s_145371ba0_33 *)a1->f0x1f0_64;
    if (v2 != NULL) {
        if ((v2->f0xc7_8 & 1) == 0) {
            v3 = a2;
        } else {
            v4 = a1->f0x70_32;
            v3 = a2;
            if (v4 == 26 || v4 == 23) {
                sub_1452e2f90(v2, 16, 1);
                v1 = (struct s_145371ba0_32 *)a1->f0x610_64;
            }
        }
    } else {
        v3 = a2;
    }
    sub_1406ac220(v1, 0);
    sub_140504890((void *)a1 + 496, *(uint64_u *)a1->f0x610_64);
    if (v3 != 0) {
        v5 = (struct s_145371ba0_32 *)a1->f0x610_64;
        if (v5 != NULL) {
            sub_1406ac220(v5, 0);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        }
        a1->f0x610_64 = 0;
    }
    a1->f0x602_8 = 0;
    return a1;
}
