#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f3110.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1420f3110(struct s_1433dd9e0_1 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1420f3110_32 *v1;
    struct s_1420f3110_33 *v2;
    uint128_t v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1420f3110_33 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (a3 != 0) {
            sub_144f92060(v2, a1); return;
        }
        if ((int8_t)v2->f0x5d_8 < 0) {
            sub_1433dd9e0(v2, a1); return;
        }
        v3 = *(uint128_t *)v2;
    }
    *(uint128_t *)a1 = v3;
    return;
}
