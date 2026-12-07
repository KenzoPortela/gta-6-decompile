#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376130.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"

int32_t sub_145376130(struct s_145376130_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t local_18;

    if ((int8_t)a1->f0x19d7_8 <= -1) {
        v1 = a1->f0x18_32;
        if (v1 != 0) {
            v2 = sub_144f982f0(v1);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        v3 = (void *)(sub_14526e4b0() + 32);
        local_18 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        a1->f0x18_32 = (uint32_t)sub_14526e410(&local_18, v3);
        return sub_1406bd310(a1);
    }
    return 0;
}
