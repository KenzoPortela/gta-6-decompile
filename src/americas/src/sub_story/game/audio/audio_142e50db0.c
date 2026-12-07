#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e50db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

int8_t sub_142e50db0(void *a1, struct s_145224ba0_1 *a2)
{
    struct s_142e50db0_33 *v1;
    uint32_t local_42c;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_142e50db0_33 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef3230(v1->f0x9c_32) != 0) {
        if (a2 != NULL) {
            sub_1452a2590(local_428);
            *(uint32_u *)&local_428[144] = 0x4da6318f;
            sub_145224ba0(local_428, a2, 0);
            local_42c = 0xffffffff;
            sub_140908a10(local_288, 0, 90, (uint32_t)sub_142e1a680(*(uint32_u *)(*(uint64_u *)a1 + 156)), local_428, 1, 1);
            sub_1452a2530(v1, &local_42c, local_288, 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
        sub_140520ed0(a1, 15);
        return 1;
    }
    return 0;
}
