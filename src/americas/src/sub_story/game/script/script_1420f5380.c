#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5380.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"

int8_t sub_1420f5380(struct s_1420f5380_0 *a1)
{
    void *v1;
    uint128_t v2, v6, v7;
    double v3;
    uint8_t v4;
    int32_t v5;
    struct s_140652670_0 *v8;
    uint64_t v9;

    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 37)(v1);
    v3 = a1->f0x490_f64;
    if (v3 >= 0.0) {
        v4 = 1;
        if (as_f64((uint64_t)v2) >= v3 + a1->f0x468_f64) {
            return v4;
        }
    }
    v5 = a1->f0x498_32;
    if (v5 > -1) {
        v6 = sub_140d2a5d0(a1, (uint32_t)v5);
        v4 = 1;
        if (as_f64((uint64_t)v2) >= as_f64((uint64_t)v6) + a1->f0x468_f64) {
            return v4;
        }
        v7 = __clobbered_xmm2;
    } else {
        v7 = 0;
    }
    v8 = (struct s_140652670_0 *)a1->f0x4a0_64;
    if (v8 != NULL) {
        v9 = sub_140652670(v8, __noarg, v7);
        v4 = 1;
        if ((uint8_t)v9 == 0) {
            return v4;
        }
    }
    return 0;
}
