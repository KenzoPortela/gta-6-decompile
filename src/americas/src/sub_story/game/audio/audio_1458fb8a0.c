#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"

int32_t sub_1458fb8a0(struct s_1458fb8a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v8, v12;
    struct s_1458fb8a0_32 *v2;
    uint8_t v3, v5;
    uint64_t v4, v9, v10, v11;
    struct s_1458fb8a0_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1458fb8a0_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144eb3750(v2->f0x9c_32);
        if (__builtin_expect(!!(((v4 == (uint64_t)a1) | (v4 == 0)) == 0), 0)) {
            v5 = v2->f0xfa_8;
            v3 = 1;
            if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) - 7) >= 2) {
                if (__builtin_expect(!!((uint8_t)sub_144e24560(v2->f0x20_64, v5) == 0), 1)) {
                    return 0xffffffff;
                }
            }
        } else {
            v3 = 0;
        }
    }
    v6 = (struct s_1458fb8a0_33 *)sub_1450a16e0(v1);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = v1;
        v8 = 0xffffffff;
    } else {
        v9 = sub_1401e8110(v6->f0x2d0_32, v6->f0x2d8_64, 0x69336d67);
        v8 = ((uint32_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1402255d0)(v6, 0x8f5a68ff, 103)   | (uint8_t)v9) - 1) | 0x15;
        v7 = a1->f0x9c_32;
    }
    v10 = sub_1458fb9d0(v7);
    v11 = sub_140456e10(a1, 0x119f1244);
    v12 = (uint8_t)sub_1450ea720(a1) != 0 ? 21 : ((uint8_t)v10 != 0 ? 21 : ((uint8_t)v11 != 0 ? 21 : v8));
    return v3 == 0 ? v12 : (a2 == 21 ? 15 : (v12 == 21 ? 15 : v12));
}

int8_t sub_1458fb9d0(uint32_t a1)
{
    struct s_1458fb9d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1458fb9d0_32 *)sub_1450a16e0(a1);
    if (v1 != NULL) {
        v2 = sub_1401e8110(v1->f0x2d0_32, v1->f0x2d8_64, 0xeb8c1013);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
