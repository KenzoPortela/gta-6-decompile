#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_141fc0030(struct s_141fc0030_0 *a1)
{
    void *v1;
    struct s_141fc0030_33 *v2;
    uint32_t v3;
    uint128_t v4, v6;
    uint64_t v5;
    uint128_t local_28;

    a1->f0x274_32 = 0xc2c80000;
    v1 = (void *)a1->f0x1c8_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 23))(v1, 3)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 23))(v1, 5)   == 0) {
            return;
        }
    }
    if (*(uint64_u *)&g_147bc86d0 == 0) {
        return;
    }
    v2 = (struct s_141fc0030_33 *)sub_145213ad0(*(uint64_u *)(a1->f0x1a8_64 + 64));
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if (sub_144dd7510(v3) != 0) {
            v4 = 0;
            a1->f0x274_32 = v4;
            return;
        }
        v5 = sub_144e52850(v3);
        if ((~(uint8_t)v5 & (*(uint64_u *)&g_14ab760c8 != 0)) != 0) {
            v4 = 0;
            a1->f0x274_32 = v4;
            return;
        }
        if ((int8_t)a1->f0x2b0_8 <= -1) {
            v4 = 0;
            a1->f0x274_32 = v4;
            return;
        }
    } else if ((int8_t)a1->f0x2b0_8 < 0) {
        v4 = 0;
        a1->f0x274_32 = v4;
        return;
    }
    local_28 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v6);
    v4 = sub_144d9ff70(&g_147bc86b0, insert128(v6, as_u32(f32_sqrt(as_f32((uint32_t)v6))), 0, 32));
    a1->f0x274_32 = v4;
    return;
}
