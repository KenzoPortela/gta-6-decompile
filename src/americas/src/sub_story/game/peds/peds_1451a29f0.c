#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a29f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_1451a29f0(struct s_1451a29f0_0 *a1)
{
    void *v1;
    struct s_1451a29f0_32 *v2;
    int64_t v3;

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = *(ptr_u *)v1;
    v3 = sub_1451a2a20(v2->f0x70_16, v2->f0x73_8, v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return v3;
}

int32_t sub_1451a2a20(uint64_t a1, uint8_t a2, struct s_1451a2a20_2 *a3)
{
    uint16_t v1;
    uint32_t v2;

    v1 = (uint32_t)a1 - a2;
    if (v1 > 4) {
        return sub_144dd1900(a3, v1, 0);
    }
    if (__builtin_expect(!!(v1 == 4), 1)) {
        return a3->f0x0_32;
    }
    if (v1 != 1) {
        if (v1 == 2) {
            return a3->f0x0_16;
        }
        if (v1 == 3) {
            return ((uint32_t)a3->f0x2_8 << 16) | a3->f0x0_16;
        }
        v2 = 0;
    } else {
        v2 = a3->f0x0_8;
    }
    return v2;
}
