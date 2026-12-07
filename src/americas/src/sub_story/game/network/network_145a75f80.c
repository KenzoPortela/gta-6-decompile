#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a75f80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_143e41c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a75f80(struct s_145a75f80_0 *a1)
{
    if (a1->f0xa0_64 == 0) {
        if ((int32_t)sub_1455dce7c() >= 0) {
            sub_145a75ff0((void *)a1 + 184);
            if ((uint8_t)sub_145a76030(a1) != 0) {
                sub_145a75fd0(a1, 1); return;
            }
        }
    }
    return;
}

int8_t sub_145a75fd0(struct s_145a75fd0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x8c_8 & 0xfe) | a2;
    a1->f0x8c_8 = v1;
    return v1;
}

void sub_145a75ff0(struct s_145a75ff0_0 *a1)
{
    sub_1451c4240(a1);
    a1->f0x0_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x25_8 = 4;
    a1->f0x10_64 = sub_144fc99c0(0, 0);
    a1->f0x20_32 = 256;
    a1->f0x24_8 = 1;
    return;
}

int8_t sub_145a76030(struct s_145a76030_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = (uint64_t)v1 * 656;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 656;
            v4 = v3 - 656;
            if (v3 == 656) break;
            v3 = v4;
        }
    }
    a1->f0x94_32 = 0;
    v5 = (int32_t)((int32_t (*)(FD_ANYARGS))sub_1455dcef0)((void *)a1 + 144, sub_143e41c00)   > -1;
    return v5;
}
