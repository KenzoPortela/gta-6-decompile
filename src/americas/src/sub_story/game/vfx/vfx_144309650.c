#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144309650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_144309650(struct class_1465c7ce0 *a1, struct s_14096b6e0_0 *a2, struct s_144309650_2 *a3)
{
    struct s_144309650_33 *v1;
    uint16_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[28];

    *(uint128_t *)local_48 = 0;
    v1 = *(ptr_u *)*(uint64_u *)(a3->f0x20_64 + 248);
    v2 = v1->f0x100_16;
    if (v2 != 0xffff) {
        v3 = v2;
    } else {
        v3 = v1->f0xfe_16;
    }
    if ((int16_t)v3 >= 0) {
        sub_1424e2a80(a3, v3, local_48);
    }
    if (a1->f0x44_8 == 1) {
        *(uint32_u *)local_48 = 0;
        class_1462e6510__vf70((struct class_1462e6510 *)a3, local_38);
        *(uint32_u *)&local_48[8] = *(uint32_u *)&local_38[24];
        *(uint128_t *)local_48 = v_fadd32x4(*(uint128_t *)local_48, u128(0x3dcccccd, 0x0));
    }
    sub_14096b6e0(a2, a3, local_48, 1);
    return;
}
